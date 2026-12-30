// FUN_0c46ead4 @ 0xc46ead4  (thumb)

undefined4 FUN_0c46ead4(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iStack_70;
  undefined2 auStack_6c [26];
  int iStack_38;
  char acStack_34 [16];
  
  iVar6 = 0;
  func_0x0c4349c0(auStack_6c,0,0x44);
  iStack_70 = 0;
  uVar9 = param_2;
  FUN_0c06b0e8(6,0x2c799e31,0x2c6526b4,0x2c79b434,param_1,param_2);
  iVar2 = FUN_0c2c8b1c(param_1,auStack_6c);
  if (iVar2 < 0) {
    param_1 = 0x2c799e6e;
  }
  else {
    if (iStack_38 < (int)param_2) {
      uVar4 = 0x2c799e9c;
      goto LAB_0c46eb2a;
    }
    if (iRam200c8d90 == 0) {
      param_1 = 0x2c68ae61;
      uVar4 = 0x2c63b1de;
      goto LAB_0c46eb2a;
    }
    iVar2 = healthExerciseTarget(iRam200c8d90,param_1,&iStack_70);
    if (iVar2 < 0) {
      uVar4 = 0x2c6df96a;
      goto LAB_0c46eb2a;
    }
    for (; iVar6 < (int)param_2; iVar6 = iVar6 + 1) {
      iVar2 = 0;
      puVar5 = auStack_6c;
      while( true ) {
        uVar3 = uVar9;
        if (iStack_38 <= iVar2) goto LAB_0c46ebee;
        if ((*(char *)(puVar5 + 0x1c) == *(char *)(param_3 + iVar6 * 8)) &&
           (uVar3 = (uint)*(byte *)((int)puVar5 + 0x39), uVar3 == *(byte *)(param_3 + 1 + iVar6 * 8)
           )) break;
        iVar2 = iVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_0c06b0e8(6,0x2c799ed0,0x2c6526b4,0x2c79b434,*(char *)(puVar5 + 0x1c),uVar3);
      iVar1 = iStack_70;
      puVar7 = (undefined8 *)(iStack_70 + iVar2 * 8);
      dateYearDigit1(*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4),&UNK_0c34c7c9);
      puVar5 = auStack_6c + iVar2;
      while( true ) {
        if (iStack_38 + -1 <= iVar2) break;
        *puVar7 = puVar7[1];
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + 1;
        puVar5[0x1c] = puVar5[0x1d];
        puVar5 = puVar5 + 1;
      }
      puVar8 = (undefined4 *)(iVar1 + (iStack_38 + -1) * 8);
      *puVar8 = 0;
      puVar8[1] = 0;
      auStack_6c[iStack_38 + 0x1b] = 0;
      iStack_38 = iStack_38 + -1;
LAB_0c46ebee:
      uVar9 = uVar3;
    }
    iVar2 = FUN_0c2c8ac0(param_1,auStack_6c);
    if (-1 < iVar2) {
      return 0;
    }
    param_1 = 0x2c799f07;
  }
  uVar4 = 0x2c68ae73;
LAB_0c46eb2a:
  FUN_0c06b0e8(3,uVar4,0x2c6526b4,0x2c79b434,param_1,uVar9);
  return 0xffffffff;
}


