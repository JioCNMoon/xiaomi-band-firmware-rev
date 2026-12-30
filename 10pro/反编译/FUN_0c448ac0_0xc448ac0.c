// FUN_0c448ac0 @ 0xc448ac0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c448ac0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_r5;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  *(undefined2 *)(param_4 + 0x1a) = unaff_r5;
  *(short *)(param_2 + 0x1a) = (short)param_2;
  iVar2 = func_0x0c4c8210(param_3 >> 0x11);
  uVar1 = uRam20110024;
  if (iVar2 != 4) {
    return;
  }
  if (cRam2010ffb9 != '\0') {
    if (iRam20110034 != 0) {
      FUN_0c9b39e0(0x2cb97ca0);
      FUN_0c9b2acc(iRam20110034);
      iRam20110034 = 0;
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3e = 0x1a;
    (*(code *)*_FUN_0c448b5c)(auStack_44);
    return;
  }
  func_0x0c4c8930(0x2010ffc8);
  uRam2010fff8 = 1000;
  uRam2010ffec = 0xb2;
  uRam2010fff0 = 0x80000000;
  uRam2010fff4 = 0xff;
  puRam2010ffcc = &UNK_0c50835d;
  uRam2010ffc8 = uVar1;
  puRam2010ffd8 = &UNK_0c508349;
  func_0x0c4c7ce0(0x2010ffc8);
  return;
}


