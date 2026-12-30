// FUN_0c64ed96 @ 0xc64ed96  (thumb)

undefined4 FUN_0c64ed96(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  short sStack_7e;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined3 uStack_48;
  undefined1 uStack_45;
  undefined3 uStack_44;
  byte abStack_40 [32];
  
  uStack_60 = 0x80102;
  uStack_48 = (undefined3)param_2;
  uStack_45 = (undefined1)param_2;
  uStack_44 = (undefined3)((uint)param_2 >> 8);
  uStack_5c = param_2;
  uStack_58 = param_2;
  uStack_54 = param_2;
  uStack_50 = param_2;
  uStack_4c = param_2;
  func_0x0c4c8980(abStack_40,param_2,0x1f);
  sStack_7e = 0x1c;
  iVar2 = FUN_0c64b194();
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (cRam20126828 == '\0') {
      uVar3 = FUN_0c641480();
      FUN_0c223994(uVar3,0x20126aa0);
      cRam20126828 = '\x01';
    }
    FUN_0c713eb4((int)&uStack_60 + 3,&sStack_7e,(param_1 << 0x1e) >> 0x1f,(param_1 << 0x1c) >> 0x1f)
    ;
    if (cRam2012684b == '\0') {
      FUN_0c64e6f4();
    }
    cVar1 = func_0x0c4c85b0(0x2012682c);
    abStack_40[1] = 9;
    abStack_40[0] = cVar1 + 1;
    func_0x0c4c8db0(abStack_40 + 2,0x2012682c);
    uStack_7c = 0;
    uStack_74 = 0;
    uStack_64 = 0;
    iStack_6c = 0;
    uStack_68 = 0;
    if ((param_1 & 1) == 0) {
      bVar4 = 7;
    }
    else {
      bVar4 = 5;
    }
    iStack_78 = (uint)bVar4 << 0x10;
    if ((param_1 & 4) != 0) {
      uStack_64 = 0x300;
    }
    uStack_70 = 0xf6000000;
    iVar2 = FUN_0c646a88();
    if (iVar2 == 0) {
      iStack_6c = 0x20;
    }
    else if ((int)(param_1 << 0x1b) < 0) {
      iStack_6c = 0xa0;
      FUN_0c223b84(0x20126aa0,&UNK_0c70f091,60000,0,0,0);
    }
    else if ((int)(param_1 << 0x1a) < 0) {
      iStack_6c = 0x1e0;
      FUN_0c223b84(0x20126aa0,&UNK_0c70f091,300000,0,0,0);
    }
    else {
      iStack_6c = 0x640;
    }
    uVar3 = FUN_0c64b180();
    iRam20126b2c = FUN_0c2f118c(uVar3,&uStack_7c,&uStack_60,sStack_7e + 3,abStack_40,
                                abStack_40[0] + 1,0x200df554);
    if (iRam20126b2c == 0) {
      FUN_0c648a98(0x2cc15500,0);
    }
    FUN_0c130d20(6,0x2cc15518,0x2cc10980,0x2cd4af54,iRam20126b2c,(uint)(iStack_6c * 0x271) / 1000,
                 param_1 & 1,param_1 & 2,param_1 & 4,param_1 & 8);
    uVar3 = 0;
    uRam20126b28 = (undefined1)param_1;
  }
  return uVar3;
}


