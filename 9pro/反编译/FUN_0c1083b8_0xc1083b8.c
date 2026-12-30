// FUN_0c1083b8 @ 0xc1083b8  (thumb)

undefined4 FUN_0c1083b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [36];
  
  FUN_0c068350(auStack_30,0x20,0x2c64be29,0x2c75a14a);
  iVar1 = FUN_0c06a374(auStack_30);
  if (iVar1 == 0) {
    uVar2 = FUN_0c100968(param_1,0x2c64be33);
  }
  else {
    update_bar_color(param_1,auStack_30);
    uVar2 = 1;
  }
  return uVar2;
}


