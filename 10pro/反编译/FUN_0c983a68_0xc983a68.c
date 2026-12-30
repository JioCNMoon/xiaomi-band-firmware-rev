// FUN_0c983a68 @ 0xc983a68  (thumb)

void FUN_0c983a68(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x400000010;
  uRam2013e914 = 1;
  uRam2013e918 = 2;
  uStack_1c = 0;
  uRam2013e91c = 4;
  uStack_20 = 0;
  iRam200eb47c = FUN_0c107084(0x2ccaa0a8,0x447,0,&uStack_28);
  if (iRam200eb47c < 0) {
    FUN_0c130d20(3,0x2ccaa1fc,0x2cb2f858,0x2cdb97e0,iRam200eb47c);
    return;
  }
  uRam2013e924 = param_1;
  FUN_0c223994(param_1,0x2013e380);
  FUN_0c223994(param_1,0x2013e420);
  FUN_0c223994(param_1,0x2013e4c0);
  FUN_0c223994(param_1,0x2013e560);
  iVar1 = FUN_0c21c750(param_1,0x2013e2e4,iRam200eb47c);
  if (iVar1 == 0) {
    FUN_0c21c8b8(0x2013e2e4,1,&UNK_0ca4304d);
    FUN_0c129854(auStack_34);
    uStack_2c = 0x1000;
    uStack_38 = 0x68;
    FUN_0c1298c8(auStack_34,&uStack_38);
    FUN_0c129a10(0x2013e2e0,auStack_34,&UNK_0ca43415,0);
    return;
  }
  FUN_0c130d20(3,0x2ccaa21c,0x2cb2f858,0x2cdb97e0);
  return;
}


