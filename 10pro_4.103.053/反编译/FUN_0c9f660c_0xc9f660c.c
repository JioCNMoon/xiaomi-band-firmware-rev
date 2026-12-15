// FUN_0c9f660c @ 0xc9f660c  (thumb)

undefined4 FUN_0c9f660c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0ca42be8(0x100);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    FUN_0ca46938(iVar1,0x100,0x2ccf7a3c,*(undefined4 *)(*param_1 * 8 + 0x2ce2599c),param_2);
    uVar2 = FUN_0c9f65a4(param_1,iVar1);
    FUN_0ca42c48(iVar1);
  }
  return uVar2;
}


