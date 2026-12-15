// FUN_0c9f6534 @ 0xc9f6534  (thumb)

undefined4 FUN_0c9f6534(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf79b0,0x5cc,0);
  }
  else {
    iVar1 = FUN_0ca42be8(0x100);
    if (iVar1 != 0) {
      FUN_0ca46938(iVar1,0x100,0x2ccf7a3c,*(undefined4 *)(*param_1 * 8 + 0x2ce2599c),param_2);
      uVar2 = FUN_0c9f63f4(param_1,iVar1,*(undefined4 *)(*param_1 * 8 + 0x2ce25998));
      FUN_0ca42c48(iVar1);
      return uVar2;
    }
  }
  return 0xfffffff4;
}


