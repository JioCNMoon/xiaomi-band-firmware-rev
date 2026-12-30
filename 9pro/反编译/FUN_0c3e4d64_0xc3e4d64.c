// FUN_0c3e4d64 @ 0xc3e4d64  (thumb)

undefined4 FUN_0c3e4d64(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = uRam200bf32c;
  FUN_0c108804(param_1,uRam200bf32c);
  create_compass_view(param_1,0xfff0b9d8);
  iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar2 < 1) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c3e4b58(param_1,uVar1);
    iVar2 = FUN_0c3e4d40(param_1,0xffffffff);
    *(undefined1 *)(iVar2 + 4) = 0;
  }
  return 1;
}


