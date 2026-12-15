// FUN_0c993fc2 @ 0xc993fc2  (thumb)

undefined4 FUN_0c993fc2(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_10;
  uint uStack_c;
  
  uStack_10 = param_4;
  uStack_c = param_4;
  iVar1 = FUN_0c995648(param_1,&uStack_10,&uStack_c);
  if ((iVar1 == 1) && (0 < (int)uStack_c)) {
    uVar2 = FUN_0c993e54(uStack_c & 0xffff,uStack_10);
    return uVar2;
  }
  return 0x17;
}


