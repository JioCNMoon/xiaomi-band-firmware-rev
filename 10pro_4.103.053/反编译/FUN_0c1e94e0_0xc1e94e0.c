// FUN_0c1e94e0 @ 0xc1e94e0  (thumb)

undefined4 FUN_0c1e94e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  iVar8 = *param_1;
  if ((uint)*(byte *)(iVar8 + 0xc) < (uint)*(byte *)(*(int *)(iVar8 + 0x30) + 0x41)) {
    iVar6 = *(byte *)(iVar8 + 0xc) + 1;
    *(char *)(iVar8 + 0xc) = (char)iVar6;
    FUN_0c1e93c0(iVar8 + 0x10,8,iVar6,iVar8,param_4);
    iVar6 = 5;
  }
  else {
    iVar6 = 7;
  }
  puVar2 = (undefined4 *)(iVar8 + 0x10);
  if (cRam200fe4e9 == '\0') {
    puVar10 = *(undefined4 **)(iVar8 + 0x1c);
    cRam200fe4e9 = 1;
    iVar4 = iVar6;
    FUN_0ca4ef40(6,0,0x2cbd0838,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,*puVar10,iVar6);
    if (0 < (int)puVar10[1]) {
      iVar7 = 0;
      iVar9 = puVar10[2];
      do {
        iVar1 = iVar7 * 4;
        iVar7 = iVar7 + 3;
        if (*(int *)(puVar10[2] + iVar1) == iVar6) {
          if (iVar9 != 0) {
            if (*(code **)(iVar9 + 4) != (code *)0x0) {
              (**(code **)(iVar9 + 4))(*puVar2);
            }
            iVar6 = *(int *)(iVar9 + 8);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar8 + 0x1c);
              *(int *)(iVar8 + 0x18) = iVar4;
              *(int *)(iVar8 + 0x1c) = iVar6;
              pcVar5 = *(code **)(iVar4 + 0x10);
              if (pcVar5 != (code *)0x0) {
                (*pcVar5)(*puVar2);
                iVar6 = *(int *)(iVar8 + 0x1c);
              }
              if ((*(code **)(iVar6 + 0xc) != (code *)0x0) &&
                 (iVar6 = (**(code **)(iVar6 + 0xc))(*puVar2,iVar6), iVar6 != 0)) {
                *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x14);
                (**(code **)(*(int *)(iVar8 + 0x14) + 0xc))(*puVar2);
              }
            }
            uVar3 = 0;
            goto LAB_0c1e945a;
          }
          break;
        }
        iVar9 = iVar9 + 0xc;
      } while (iVar7 != puVar10[1] * 3);
    }
    FUN_0ca4ef40(6,0,0x2cbd085c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,iVar6,iVar4);
    uVar3 = 0xffffffff;
LAB_0c1e945a:
    cRam200fe4e9 = '\0';
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbd0808,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,1,iVar6);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


