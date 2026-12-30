// FUN_0c650e9c @ 0xc650e9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c650e9c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  undefined4 uStack_18;
  
  uStack_18 = *(undefined4 *)(param_1 + 0x48);
  if (param_2 != 0) {
    param_3 = 0xffffffff;
  }
  uStack_40 = 0x12;
  uStack_3e = 3;
  uStack_3c = param_3;
  iVar1 = FUN_0c9fdf38(0x13,0x15,&uStack_40,8,auStack_38,0x20);
  if (iVar1 != 0) {
    piVar2 = (int *)report_screen_on_count_power_event(4);
    if (piVar2 == (int *)0x0) {
      FUN_0c124180(0x2cc15d4c,0x3c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *piVar2 = iVar1;
    iVar3 = FUN_0c648a44(0xb,auStack_38,iVar1,0xc710e7d,piVar2);
    if (iVar3 == 0) {
      iRam20126c84 = iRam20126c84 + iVar1;
      return;
    }
    FUN_0c130d20(3,0x2cc15d80,0x2cb9da58,0x2cd4b614);
    aod_alarm_cb(piVar2);
  }
  return;
}


