// FUN_0c81f014 @ 0xc81f014  (thumb)

void FUN_0c81f014(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = 0x2cc9d6e0;
  uVar4 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x10));
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0c7d57f0(auStack_50,*(undefined4 *)(param_1 + 0x10),(int)uVar4,uVar3,uVar6);
  while (uVar5 = FUN_0c7d5854(auStack_50), uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20),
        (int)uVar5 != 0) {
    while( true ) {
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer
                              (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      iVar1 = iStack_34;
      iVar2 = func_0x0c4c9518(0x2cc9d828,iStack_34);
      if ((((((iVar2 == 0) || (iVar2 = func_0x0c4c9518(0x2cc9d830,iVar1), iVar2 == 0)) ||
            (iVar2 = func_0x0c4c9518(0x2cc9b1ac,iVar1), iVar2 == 0)) ||
           ((iVar2 = func_0x0c4c9518(0x2cc9d838,iVar1), iVar2 == 0 ||
            (iVar2 = func_0x0c4c9518(0x2cc9b1b4,iVar1), iVar2 == 0)))) ||
          ((iVar2 = func_0x0c4c9518(0x2cc8fb1c,iVar1), iVar2 == 0 ||
           ((iVar2 = func_0x0c4c9518(0x2cc9d844,iVar1), iVar2 == 0 ||
            (uVar5 = func_0x0c4c9518(iVar1,0x2cc1ed0c), (int)uVar5 == 0)))))) ||
         (iVar2 = FUN_0c7d63b8(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),uStack_30,
                      uStack_2c), iVar2 == 0)) break;
      FUN_0c85475c(1,0x2cc9d860,0x2cc9d850,0xeb,iVar1);
      uVar6 = param_4;
      uVar5 = FUN_0c7d7a30(*(undefined4 *)(param_1 + 0x10),param_4,uStack_30,uStack_2c,param_3,
                           param_4);
      FUN_0c7d6a4c(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),param_3,param_4,
                   iVar1,uVar6,uVar5,7);
      uVar5 = FUN_0c7d5854(auStack_50);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) goto LAB_0c81f10e;
    }
  }
LAB_0c81f10e:
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar6,(int)uVar4,uVar3);
  FUN_0c7d58c8(auStack_50);
  return;
}


