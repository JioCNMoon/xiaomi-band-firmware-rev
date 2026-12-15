// FUN_0c1dd3d0 @ 0xc1dd3d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1dd3d0(undefined4 param_1,char param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined1 auStack_28 [6];
  char cStack_22;
  char cStack_21;
  
  uVar3 = FUN_0c1dd2d4();
  uVar4 = FUN_0c347c5c(param_1);
  iVar7 = 0;
  for (piVar8 = piRam200cec68; piVar8 != (int *)0x200cec68; piVar8 = (int *)*piVar8) {
    iVar7 = iVar7 + 1;
  }
  uVar10 = param_3;
  FUN_0ca4ef40(4,0,0x2cbcd1e0,0x2cbcb8a4,0x2cbe98d4,0x2cd78634,uVar3,uVar4,param_3,iVar7);
  cStack_21 = '\x01';
  cStack_22 = param_2;
  FUN_0c347d28(auStack_28,param_1);
  piVar8 = piRam200cec68;
  while( true ) {
    if (piVar8 == (int *)0x200cec68) {
      FUN_0ca4ef40(3,0,0x2cbcd21c,0x2cbcb8a4,0x2cbe98d4,0x2cd78634,uVar3,uVar4,uVar10,iVar7);
      return 0;
    }
    iVar5 = FUN_0c347bf4(piVar8 + 2,auStack_28);
    if (((iVar5 == 0) && (*(char *)((int)piVar8 + 0x52) == cStack_22)) &&
       (*(char *)((int)piVar8 + 0x53) == cStack_21)) break;
    piVar8 = (int *)*piVar8;
  }
  piVar6 = (int *)piVar8[0x1d];
  if (param_3 != 1) {
    piVar9 = (int *)*piVar6;
    while( true ) {
      piVar2 = piVar9;
      if (piVar8 + 0x1d == piVar6) {
        FUN_0ca4ef40(3,0,0x2cbcd240,0x2cbcb8a4,0x2cbe98d4,0x2cd78634,uVar3,uVar4,uVar10,iVar7);
        return 0;
      }
      if (*(byte *)(piVar6 + 2) == param_3) break;
      piVar9 = (int *)*piVar2;
      piVar6 = piVar2;
    }
    piVar8 = (int *)piVar6[1];
    piVar2[1] = (int)piVar8;
    *piVar8 = *piVar6;
    FUN_0ca57f88();
    FUN_0c1dce68();
    return 1;
  }
  piVar9 = (int *)*piVar6;
  while (piVar2 = piVar9, piVar8 + 0x1d != piVar6) {
    piVar9 = (int *)piVar6[1];
    piVar2[1] = (int)piVar9;
    *piVar9 = *piVar6;
    FUN_0ca57f88();
    piVar9 = (int *)*piVar2;
    piVar6 = piVar2;
  }
  piVar6 = (int *)piVar8[1];
  *(int **)(*piVar8 + 4) = piVar6;
  *piVar6 = *piVar8;
  *piVar8 = 0;
  piVar8[1] = 0;
  if (piVar8[0x16] != 0) {
    FUN_0c280a18();
    FUN_0c278508(piVar8[0x16],0xc1dce51);
  }
  FUN_0ca57f88(piVar8);
  FUN_0c1dce68();
  if (piRam200cec68 != (int *)0x200cec68) {
    bVar1 = true;
    piVar8 = piRam200cec68;
    do {
      if ((*(char *)((int)piVar8 + 0x71) == '\0') && (*(char *)((int)piVar8 + 0x72) != '\0')) {
        bVar1 = false;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x200cec68);
    if (!bVar1) {
      return 1;
    }
  }
  FUN_0c1db0c0(0,0x2cbcd238);
  return 1;
}


