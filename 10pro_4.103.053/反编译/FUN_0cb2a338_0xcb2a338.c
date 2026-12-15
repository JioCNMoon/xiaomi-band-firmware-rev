// FUN_0cb2a338 @ 0xcb2a338  (thumb)

undefined4 FUN_0cb2a338(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [52];
  
  func_0x0cbbb510(auStack_44,0,0x32);
  uStack_48 = 0x32;
  FUN_0c61aeac(auStack_44,&uStack_48);
  uVar1 = func_0x0cbbb1f8(auStack_44);
  if (uVar1 < 0x18) {
    *param_2 = uVar1;
    func_0x0cbbb388(param_1,auStack_44,uVar1);
    uVar2 = 0;
    *(undefined1 *)(param_1 + *param_2) = 0;
  }
  else {
    FUN_0cb2a138(0x2cd17348,0x2cd11cc8,0x2cd171e8,0x2ce936c4,0xeb,auStack_44);
    uVar2 = 99;
  }
  return uVar2;
}


