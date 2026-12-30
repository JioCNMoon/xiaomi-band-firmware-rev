// toLocaleLowerCase @ 0xc4076fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void toLocaleLowerCase(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r7;
  
  if (0xb8 < unaff_r4) {
    func_0x0c4c8db0(param_1 + 0xb8);
    iVar1 = PcCmd(unaff_r7 + 0xb0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,_FUN_0c40770c,0x2cb8b454,0x2cd1a9f0);
    }
    FUN_0c130d20(6,_oneoldstyle,0x2cb8b454,0x2cd1a9f0);
    return;
  }
  iVar1 = FUN_0c31ae94(0x2cb71cd4,0,param_3,param_4,param_4,*(undefined1 *)(unaff_r7 + 0xf));
  if (iVar1 == 0) {
    FUN_0c130d20(3,_fontcolor,0x2cb8b454,0x2cd1aa08);
    iVar1 = FUN_0c3fe54c();
    if (iVar1 == 1) {
      iVar1 = FUN_0c31ae94(0x2cb81a74,0);
      if ((iVar1 != 0) && (iVar1 = FUN_0c31ae94(0x2cb71ca0,0), iVar1 != 0)) {
        toLowerCase();
        return;
      }
    }
    else {
      FUN_0c130d20(3,_FUN_0c40778c,0x2cb8b454,0x2cd1a9f0);
    }
    return;
  }
  FUN_0c130d20(6,_beacon_key,0x2cb8b454,0x2cd1aa08);
  FUN_0c2239dc(0x2010d8e0);
  return;
}


