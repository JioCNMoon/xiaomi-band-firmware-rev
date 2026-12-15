// FUN_0c7a91b8 @ 0xc7a91b8  (thumb)

void FUN_0c7a91b8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  
  puVar2 = (undefined4 *)FUN_0c7a8c7c();
  iVar1 = iRam20111f40;
  if ((puVar2 != (undefined4 *)0x0) && (iRam20111f40 != 0)) {
    *(undefined4 *)(iRam20111f40 + 100) = param_1;
    iVar3 = FUN_0c8fff2c();
    if ((iVar3 == 2) || (iVar3 = FUN_0c7786f4(param_1), iVar3 != 0)) {
      FUN_0c77c5c0(0x52);
      uVar4 = 0;
    }
    else {
      (*(code *)*puVar2)(param_1);
      uVar4 = 1;
    }
    *(undefined1 *)(iVar1 + 0x68) = uVar4;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a304,0x2cc9a24c,0x2cde3d30);
  return;
}


