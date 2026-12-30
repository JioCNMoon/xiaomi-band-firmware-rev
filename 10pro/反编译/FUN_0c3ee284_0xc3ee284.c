// FUN_0c3ee284 @ 0xc3ee284  (thumb)

undefined4 FUN_0c3ee284(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  
  if (*param_2 == '\0') {
    FUN_0c130d20(4,0x2cb81d6c,0x2cb81674,0x2cb81d60);
  }
  else {
    pbStack_48 = (byte *)((int)&uStack_3c + 2);
    puStack_28 = &uStack_3c;
    puStack_40 = &uStack_2c;
    uStack_24 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_30 = 0;
    uStack_20 = 6;
    uStack_2c = 0x10000;
    uStack_44 = 1;
    pcStack_1c = param_2;
    iVar1 = FUN_0c3ed0f4(param_2,&pbStack_48);
    if (iVar1 != -1) {
      uStack_3c = CONCAT22(uStack_3c._2_2_,(short)iVar1);
    }
    if (pbStack_48 != (byte *)0x0) {
      *pbStack_48 = *pbStack_48 & 0xf | 0x10;
    }
    FUN_0c3eb380(&pbStack_48,0);
    uVar2 = FUN_0c689664(0x100);
    iVar1 = FUN_0c9fdf38(4,6,&uStack_44,8,uVar2,0x100);
    if (iVar1 - 1U < 0xff) {
      FUN_0c130d20(6,0x2cb81dd0,0x2cb81674,0x2cb81d60,param_2);
      uVar2 = FUN_0c3ee058(param_1,uVar2,iVar1);
      return uVar2;
    }
    FUN_0c130d20(4,0x2cb81d9c,0x2cb81674,0x2cb81d60,iVar1);
  }
  return 0xffffffff;
}


