// FUN_0c993fc0 @ 0xc993fc0  (thumb)

undefined4 FUN_0c993fc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  uint uStack_c;
  
  uStack_10 = 0;
  uStack_c = 0;
  iVar1 = FUN_0c995648(param_1,&uStack_10,&uStack_c);
  if ((iVar1 == 1) && (0 < (int)uStack_c)) {
    uVar2 = FUN_0c993e54(uStack_c & 0xffff,uStack_10);
    return uVar2;
  }
  return 0x17;
}


