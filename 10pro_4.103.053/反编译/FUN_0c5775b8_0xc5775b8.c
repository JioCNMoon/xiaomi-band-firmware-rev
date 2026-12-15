// FUN_0c5775b8 @ 0xc5775b8  (thumb)

void FUN_0c5775b8(int param_1,short *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uStack_60;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_4;
  int *piVar4;
  
  puVar6 = (undefined8 *)(uint)*(byte *)((int)param_2 + 1);
  FUN_0ca4ef40(6,0,0x2cc319dc,0x2cc331a8,(char)*param_2,puVar6);
  if (*param_2 != 0x2908) {
    return;
  }
  uVar10 = (uint)(ushort)param_2[8];
  iVar7 = *(int *)(param_2 + 10);
  if ((char)param_2[0xc] != '\0') {
    uStack_60 = 0;
    piStack_58 = (int *)0x0;
    uStack_54 = 0;
    uVar1 = *(undefined1 *)((int)param_2 + 0x19);
    FUN_0ca61a5c(1,&uStack_60);
    uVar8 = (int)uStack_60;
    func_0x0c596e18(&uStack_60,0,0x40);
    FUN_0ca46938(&uStack_60,0x40,0x2cc33370,uVar8,uVar1);
    iVar5 = FUN_0c54c4dc(0x2cc33378,&uStack_60);
    if (iVar5 < 0) {
      puVar6 = &uStack_60;
      FUN_0ca4ef40(3,0,0x2cc33394,0x2cc331a8,uVar1,&uStack_60);
    }
  }
  if (uVar10 == 0) {
    FUN_0ca4ef40(3,0,0x2cc333b8,0x2cc331a8,0,puVar6);
    return;
  }
  uStack_60 = 0;
  piStack_58 = (int *)0x0;
  piVar2 = (int *)FUN_0c9c1e5c(uVar10 * 4);
  piStack_58 = piVar2 + uVar10;
  piVar3 = piVar2;
  if (piVar2 == (int *)0x0) {
    if (piStack_58 == (int *)0x4) goto LAB_0c577624;
    piVar3 = (int *)0x4;
  }
  do {
    piVar4 = piVar3 + 1;
    *piVar3 = 0;
    piVar3 = piVar4;
  } while (piStack_58 != piVar4);
LAB_0c577624:
  uStack_60 = CONCAT44(piStack_58,piVar2);
  *piVar2 = iVar7;
  if (uVar10 != 1) {
    iVar5 = 4;
    do {
      iVar7 = iVar7 + 0x50;
      *(int *)((int)piVar2 + iVar5) = iVar7;
      iVar5 = iVar5 + 4;
    } while (iVar5 != uVar10 * 4);
  }
  FUN_0ca4ef40(6,0,0x2cc333cc,0x2cc331a8,(int)piStack_58 - (int)piVar2 >> 2,puVar6);
  iVar7 = FUN_0c5799fc(param_1 + 0x18,&uStack_60);
  uVar8 = 0x2cce1184;
  if (iVar7 == 0) {
    uVar8 = 0x2cbd0914;
  }
  FUN_0ca4ef40(6,0,0x2cc333e0,0x2cc331a8,uVar8);
  if ((int)uStack_60 != 0) {
    uStack_60 = CONCAT44((int)uStack_60,(int)uStack_60);
    FUN_0c9c1eac((int)uStack_60,(int)piStack_58 - (int)uStack_60);
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    puStack_24 = (undefined4 *)0x0;
    puStack_20 = (undefined4 *)0x0;
    uStack_28 = 0x15;
    FUN_0ca61a5c(1,&puStack_20);
    uVar9 = (uint)uRam2ce0a79c;
    puStack_24 = puStack_20;
    uVar10 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_28,uVar9);
    puStack_30 = puStack_24;
    if (uVar10 == uVar9) {
      FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8);
    puStack_30 = (undefined4 *)0xffffffff;
    FUN_0ca4ef40(3,0,0x2cc331d0,0x2cc331a8);
    return;
  }
  uStack_4 = 0x2cc331a8;
  iVar7 = FUN_0ca4efc4();
  if (iVar7 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc331b0,&puStack_24);
  }
  return;
}


