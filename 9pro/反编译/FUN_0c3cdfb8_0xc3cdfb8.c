// FUN_0c3cdfb8 @ 0xc3cdfb8  (thumb)

undefined4 FUN_0c3cdfb8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  if (param_1 != 0) {
    bVar1 = func_0x0c434888();
    iVar3 = -(bVar1 + 8 & 0x1f8);
    FUN_0c0669b4((int)auStack_1c + iVar3 + -4,param_1);
    auStack_1c[0] = 0;
    uVar2 = FUN_0c066952((int)auStack_1c + iVar3 + -4,0x2c65f041,auStack_1c);
    iVar3 = FUN_0c066952(0,0x2c742470,auStack_1c);
    iVar4 = FUN_0c3c7674(uVar2);
    if (iVar4 != 0) {
      psVar5 = *(short **)(iVar4 + 0x2c);
      if (*psVar5 != 0) {
        if ((*psVar5 != 1) && (iVar3 != 0)) {
          uStack_20 = 0;
          healthExerciseTarget(*(undefined4 *)(psVar5 + 2),iVar3,&uStack_20);
          return uStack_20;
        }
        return *(undefined4 *)(psVar5 + 4);
      }
    }
  }
  return 0;
}


