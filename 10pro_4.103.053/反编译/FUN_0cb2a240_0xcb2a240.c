// FUN_0cb2a240 @ 0xcb2a240  (thumb)

int FUN_0cb2a240(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [52];
  
  func_0x0cbbb510(auStack_44,0,0x32);
  uStack_48 = 0x32;
  iVar1 = FUN_0c61aca4(auStack_44,&uStack_48);
  if (iVar1 == 0) {
    uVar2 = func_0x0cbbb1f8(auStack_44);
    if ((uVar2 < 6) || (0x20 < uVar2)) {
      FUN_0cb2a138(0x2cd172d8,0x2cd11cc8,0x2cd171e8,0x2ce936fc,0xbe,auStack_44);
      iVar1 = 99;
    }
    else {
      *param_2 = uVar2;
      func_0x0cbbb388(param_1,auStack_44,uVar2);
      *(undefined1 *)(param_1 + *param_2) = 0;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd171e8,0x2ce936fc,0xbc,0x2cd17298);
  }
  return iVar1;
}


