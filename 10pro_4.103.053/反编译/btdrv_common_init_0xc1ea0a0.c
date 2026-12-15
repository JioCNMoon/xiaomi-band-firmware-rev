// btdrv_common_init @ 0xc1ea0a0  (thumb)

uint btdrv_common_init(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  
  iVar6 = param_2;
  uVar3 = param_3;
  iVar4 = param_4;
  FUN_0ca4ef40(6,0,0x2cbd0b94,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a89c,param_2,param_3,param_4);
  piVar10 = (int *)iRam200cef20;
  while( true ) {
    if (piVar10 == (int *)0x200cef20) {
      FUN_0ca4ef40(3,0,0x2cbd0a1c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8d8,param_1,uVar3,iVar4);
      uVar3 = FUN_0ca4ef40(3,0,0x2cbd0a40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a89c,param_1);
      return uVar3;
    }
    uVar1 = piVar10[0xc];
    if (param_1 == *(int *)(uVar1 + 0xc)) break;
    piVar10 = (int *)*piVar10;
  }
  uVar13 = (uint)*(byte *)(uVar1 + 0x58);
  if (uVar13 == 0) {
LAB_0c1ea148:
    uVar3 = FUN_0ca4ef40(3,0,0x2cbd0bc4,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a89c,param_3,uVar3,iVar4);
    return uVar3;
  }
  iVar5 = *(int *)(uVar1 + 0x5c);
  uVar12 = 0;
  while (*(byte *)(iVar5 + 0x14) == 0) {
LAB_0c1ea13c:
    uVar12 = uVar12 + 1;
    iVar5 = iVar5 + 0x1c;
    if (uVar12 == uVar13) goto LAB_0c1ea148;
  }
  uVar7 = 0;
  iVar9 = *(int *)(iVar5 + 0x18);
  while (uVar7 = uVar7 + 1, *(ushort *)(iVar9 + 0x1a) != param_3) {
    iVar9 = iVar9 + 0x48;
    if (uVar7 == *(byte *)(iVar5 + 0x14)) goto LAB_0c1ea13c;
  }
  if (param_4 == 0) {
    if (param_2 == 0) {
      *(undefined1 *)(iVar9 + 0x35) = 0;
    }
    if (*(code **)(iVar9 + 0x44) == (code *)0x0) {
      return uVar1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c1ea13a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(iVar9 + 0x44))(piVar10[0xc],param_3,param_2);
    return uVar3;
  }
  if (param_2 == 0) {
    *(undefined1 *)(iVar9 + 0x35) = 1;
    pcVar8 = *(code **)(iVar9 + 0x40);
    uVar1 = piVar10[0xc];
    if (pcVar8 != (code *)0x0) {
LAB_0c1ea176:
      (*pcVar8)(uVar1,param_3,param_2);
      uVar1 = piVar10[0xc];
    }
    uVar13 = (uint)*(byte *)(uVar1 + 0x58);
    if (uVar13 == 0) goto FUN_0c1e93c0;
  }
  else {
    pcVar8 = *(code **)(iVar9 + 0x40);
    if (pcVar8 != (code *)0x0) goto LAB_0c1ea176;
  }
  uVar12 = 0;
  iVar5 = *(int *)(uVar1 + 0x5c);
  do {
    uVar1 = (uint)*(byte *)(iVar5 + 0x14);
    if (uVar1 != 0) {
      uVar7 = 0;
      iVar9 = *(int *)(iVar5 + 0x18);
      do {
        uVar7 = uVar7 + 1;
        if ((*(char *)(iVar9 + 0x34) != '\0') && (*(char *)(iVar9 + 0x35) == '\0')) {
          return uVar1;
        }
        iVar9 = iVar9 + 0x48;
      } while (uVar7 != uVar1);
    }
    uVar12 = uVar12 + 1;
    iVar5 = iVar5 + 0x1c;
  } while (uVar12 != uVar13);
FUN_0c1e93c0:
  FUN_0ca4ef40(6,0,0x2cbd0bec,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a89c,iVar6,uVar3,iVar4);
  puVar2 = piVar10 + 4;
  if (cRam200fe4e9 != '\0') {
    FUN_0ca4ef40(3,0,0x2cbd0808,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,1,6);
    return 0xffffffff;
  }
  puVar11 = (undefined4 *)piVar10[7];
  uVar14 = 6;
  cRam200fe4e9 = 1;
  FUN_0ca4ef40(6,0,0x2cbd0838,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,*puVar11,6);
  if (0 < (int)puVar11[1]) {
    iVar6 = 0;
    iVar4 = puVar11[2];
    do {
      iVar5 = iVar6 * 4;
      iVar6 = iVar6 + 3;
      if (*(int *)(puVar11[2] + iVar5) == 6) {
        if (iVar4 != 0) {
          if (*(code **)(iVar4 + 4) != (code *)0x0) {
            (**(code **)(iVar4 + 4))(*puVar2);
          }
          iVar6 = *(int *)(iVar4 + 8);
          if (iVar6 != 0) {
            iVar4 = piVar10[7];
            piVar10[6] = iVar4;
            piVar10[7] = iVar6;
            pcVar8 = *(code **)(iVar4 + 0x10);
            if (pcVar8 != (code *)0x0) {
              (*pcVar8)(*puVar2);
              iVar6 = piVar10[7];
            }
            if ((*(code **)(iVar6 + 0xc) != (code *)0x0) &&
               (iVar6 = (**(code **)(iVar6 + 0xc))(*puVar2,iVar6), iVar6 != 0)) {
              piVar10[7] = piVar10[5];
              (**(code **)(piVar10[5] + 0xc))(*puVar2);
            }
          }
          cRam200fe4e9 = 0;
          return 0;
        }
        break;
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar6 != puVar11[1] * 3);
  }
  FUN_0ca4ef40(6,0,0x2cbd085c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a760,6,uVar14);
  cRam200fe4e9 = 0;
  return 0xffffffff;
}


