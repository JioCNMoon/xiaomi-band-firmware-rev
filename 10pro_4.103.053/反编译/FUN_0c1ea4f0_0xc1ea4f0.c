// FUN_0c1ea4f0 @ 0xc1ea4f0  (thumb)

int FUN_0c1ea4f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  iVar2 = param_1;
  piVar6 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar2 = FUN_0c347bf4(piVar6[0xc],param_1);
      if (iVar2 == 0) {
        piVar3 = piVar6 + 4;
        if (cRam200fe4e9 != '\0') {
          FUN_0ca4ef40(3,0,0x2cbd0808,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,1,3);
          return -1;
        }
        puVar7 = (undefined4 *)piVar6[7];
        uVar8 = 3;
        cRam200fe4e9 = 1;
        FUN_0ca4ef40(6,0,0x2cbd0838,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,*puVar7,3);
        if ((int)puVar7[1] < 1) goto LAB_0c1e9474;
        iVar2 = 0;
        iVar4 = puVar7[2];
        goto LAB_0c1e9424;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x200cef20);
  }
  return iVar2;
  while (iVar4 = iVar4 + 0xc, iVar2 != puVar7[1] * 3) {
LAB_0c1e9424:
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 3;
    if (*(int *)(puVar7[2] + iVar1) == 3) {
      if (iVar4 != 0) {
        if (*(code **)(iVar4 + 4) != (code *)0x0) {
          (**(code **)(iVar4 + 4))(*piVar3);
        }
        iVar2 = *(int *)(iVar4 + 8);
        if (iVar2 != 0) {
          iVar4 = piVar6[7];
          piVar6[6] = iVar4;
          piVar6[7] = iVar2;
          pcVar5 = *(code **)(iVar4 + 0x10);
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(*piVar3);
            iVar2 = piVar6[7];
          }
          if ((*(code **)(iVar2 + 0xc) != (code *)0x0) &&
             (iVar2 = (**(code **)(iVar2 + 0xc))(*piVar3,iVar2), iVar2 != 0)) {
            piVar6[7] = piVar6[5];
            (**(code **)(piVar6[5] + 0xc))(*piVar3);
          }
        }
        cRam200fe4e9 = 0;
        return 0;
      }
      break;
    }
  }
LAB_0c1e9474:
  FUN_0ca4ef40(6,0,0x2cbd085c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,3,uVar8);
  cRam200fe4e9 = 0;
  return -1;
}


