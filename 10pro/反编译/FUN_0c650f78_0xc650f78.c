// FUN_0c650f78 @ 0xc650f78  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c650f78(ushort *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_3c;
  undefined1 auStack_38 [32];
  
  if (param_1[1] == 2) {
    iVar2 = FUN_0c6469e8();
    if (-1 < iVar2 << 0x14) {
      FUN_0c130d20(3,0x2cc15de4,0x2cb9da58,0x2cd4b628);
      return;
    }
    uVar5 = (uint)*param_1;
    if (uVar5 == 0xffff) {
      uVar5 = FUN_0c6469d0();
    }
    uVar1 = **(undefined2 **)(param_1 + 2);
    iStack_3c = FUN_0c719cf8(uVar5,*(undefined2 **)(param_1 + 2) + 1,uVar1,0xc710ea1,uVar1);
    if (iStack_3c != 0) {
      uStack_40 = (undefined2)uVar5;
      uStack_3e = 3;
      iVar2 = FUN_0c9fdf38(0x13,0x15,&uStack_40,8,auStack_38,0x20);
      if (iVar2 != 0) {
        piVar3 = (int *)report_screen_on_count_power_event(4);
        if (piVar3 == (int *)0x0) {
          FUN_0c124180(0x2cc15d4c,0x3c,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *piVar3 = iVar2;
        iVar4 = FUN_0c648a44(0xb,auStack_38,iVar2,0xc710e7d,piVar3);
        if (iVar4 == 0) {
          iRam20126c84 = iRam20126c84 + iVar2;
        }
        else {
          FUN_0c130d20(3,0x2cc15d80,0x2cb9da58,0x2cd4b614);
          aod_alarm_cb(piVar3);
        }
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cc15db0,0x2cb9da58,0x2cd4b628,2,param_1[1]);
  }
  return;
}


