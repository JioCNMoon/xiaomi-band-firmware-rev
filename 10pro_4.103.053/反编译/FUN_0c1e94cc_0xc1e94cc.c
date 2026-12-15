// FUN_0c1e94cc @ 0xc1e94cc  (thumb)

undefined4 FUN_0c1e94cc(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  iVar2 = *param_1;
  puVar3 = (undefined4 *)(iVar2 + 0x10);
  if (cRam200fe4e9 == '\0') {
    puVar7 = *(undefined4 **)(iVar2 + 0x1c);
    uVar8 = 4;
    cRam200fe4e9 = 1;
    FUN_0ca4ef40(6,0,0x2cbd0838,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,*puVar7,4);
    if (0 < (int)puVar7[1]) {
      iVar6 = 0;
      iVar4 = puVar7[2];
      do {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + 3;
        if (*(int *)(puVar7[2] + iVar1) == 4) {
          if (iVar4 != 0) {
            if (*(code **)(iVar4 + 4) != (code *)0x0) {
              (**(code **)(iVar4 + 4))(*puVar3);
            }
            iVar6 = *(int *)(iVar4 + 8);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar2 + 0x1c);
              *(int *)(iVar2 + 0x18) = iVar4;
              *(int *)(iVar2 + 0x1c) = iVar6;
              pcVar5 = *(code **)(iVar4 + 0x10);
              if (pcVar5 != (code *)0x0) {
                (*pcVar5)(*puVar3);
                iVar6 = *(int *)(iVar2 + 0x1c);
              }
              if ((*(code **)(iVar6 + 0xc) != (code *)0x0) &&
                 (iVar6 = (**(code **)(iVar6 + 0xc))(*puVar3,iVar6), iVar6 != 0)) {
                *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x14);
                (**(code **)(*(int *)(iVar2 + 0x14) + 0xc))(*puVar3);
              }
            }
            uVar8 = 0;
            goto LAB_0c1e945a;
          }
          break;
        }
        iVar4 = iVar4 + 0xc;
      } while (iVar6 != puVar7[1] * 3);
    }
    FUN_0ca4ef40(6,0,0x2cbd085c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,4,uVar8);
    uVar8 = 0xffffffff;
LAB_0c1e945a:
    cRam200fe4e9 = '\0';
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbd0808,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,1,4);
    uVar8 = 0xffffffff;
  }
  return uVar8;
}


