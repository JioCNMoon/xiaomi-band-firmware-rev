// FUN_0c80271c @ 0xc80271c  (thumb)

void FUN_0c80271c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_5c;
  int iStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = func_0x0c4c9518(param_3,0x2cc0df30);
  if (iVar3 != 0) {
    return;
  }
  FUN_0c7d57f0(auStack_50,param_1,param_5,param_6);
LAB_0c802750:
  do {
    uVar5 = FUN_0c7d5854(auStack_50);
    while( true ) {
      uVar6 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iStack_34);
      if ((int)uVar5 == 0) {
        FUN_0c7d58c8(auStack_50);
        return;
      }
      if (iStack_34 == 0) {
        uVar6 = app_mijia_start_timer(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      uVar2 = uStack_2c;
      uVar1 = uStack_30;
      iStack_34 = (int)uVar6;
      iVar3 = iStack_34;
      iVar4 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_30,uStack_2c);
      if (iVar4 == 0) break;
      FUN_0c8598f8(&uStack_5c,iVar3);
      iVar3 = (int)&uStack_5c + 1;
      if ((int)(uStack_5c << 0x1f) < 0) {
        iVar3 = iStack_54;
      }
      FUN_0c81f6d4(param_2,iVar3,uVar1,uVar2);
      if (-1 < (int)(uStack_5c << 0x1f)) goto LAB_0c802750;
      FUN_0c688864(iStack_54,uStack_5c & 0xfffffffe);
      uVar5 = FUN_0c7d5854(auStack_50);
    }
    FUN_0c85475c(2,0x2cc9a6b0,0x2cc9a694,0x3ce,iVar3);
  } while( true );
}


