// FUN_0c4a393c @ 0xc4a393c  (thumb)

undefined4 FUN_0c4a393c(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  byte abStack_18 [12];
  
  uVar1 = *(uint *)(*param_4 + (int)*(char *)(param_3 + param_2));
  uVar3 = (ulonglong)uVar1;
  FUN_0c130d20(6,0x2cbacb4c,0x2cba5818,0x2cd25620,uVar1);
  if (iRam20112d60 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uRam20112d56 = 1;
    readjust_scroll(abStack_18,0xe);
    uVar1 = (uint)abStack_18[0];
    if (uVar1 == 1) {
      bRam20112d55 = abStack_18[0];
      uRam200d33b4 = uVar1;
      if (iRam20112d74 == 0) {
        iRam20112d74 = report_screen_on_count_power_event(0x88);
        if (iRam20112d74 == 0) {
          FUN_0c130d20(3,0x2cb988bc,0x2cba5818,0x2cd25600,uVar3);
        }
        else {
          uVar2 = FUN_0c3ff34c();
          FUN_0c223994(uVar2,iRam20112d74);
          FUN_0c223b84(iRam20112d74,&UNK_0c561e2d,1000,0,0);
        }
      }
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_0c2ef524(iRam20112d60,0x14);
    }
  }
  return uVar2;
}


