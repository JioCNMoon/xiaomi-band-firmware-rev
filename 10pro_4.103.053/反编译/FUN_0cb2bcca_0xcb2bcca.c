// FUN_0cb2bcca @ 0xcb2bcca  (thumb)

undefined4 FUN_0cb2bcca(int param_1,undefined1 *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iStack_b8;
  undefined1 auStack_b4 [36];
  uint uStack_90;
  undefined1 auStack_8c [36];
  undefined1 auStack_68 [72];
  
  func_0x0cbbb510(auStack_68,0,0x48);
  func_0x0cbbb510(auStack_8c,0,0x21);
  uStack_90 = 0x21;
  FUN_0cb2bc54(param_1,0x20,auStack_8c,&uStack_90);
  auStack_68[0] = 2;
  uVar1 = uStack_90 & 0xff;
  auStack_68[1] = (undefined1)uStack_90;
  func_0x0cbbb388(auStack_68 + 2,auStack_8c,uStack_90);
  func_0x0cbbb510(auStack_b4,0,0x21);
  iStack_b8 = 0x21;
  FUN_0cb2bc54(param_1 + 0x20,0x20,auStack_b4,&iStack_b8);
  auStack_68[uVar1 + 2 & 0xff] = 2;
  uVar2 = uVar1 + 4 & 0xff;
  auStack_68[uVar1 + 3 & 0xff] = (char)iStack_b8;
  func_0x0cbbb388(auStack_68 + uVar2,auStack_b4);
  uVar2 = uVar2 + iStack_b8;
  uVar1 = uVar2 & 0xff;
  *param_2 = 0x30;
  param_2[1] = (char)uVar2;
  func_0x0cbbb388(param_2 + 2,auStack_68,uVar1);
  *param_3 = uVar1 + 2;
  return 0;
}


