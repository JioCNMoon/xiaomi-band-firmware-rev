// FUN_0c377f7c @ 0xc377f7c  (thumb)

undefined4 FUN_0c377f7c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c379090();
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x1810;
    FUN_0c279a58(iVar1);
    iVar2 = FUN_0c378b64(param_1);
    if (iVar2 == 0) {
      FUN_0c279a74(iVar1);
      uVar3 = 0x36b6;
    }
    else {
      uVar3 = FUN_0c378740(iVar2,0x36c3);
      FUN_0c279a74(iVar1);
      FUN_0c279a90(iVar1);
      FUN_0c378bc0(param_1);
      FUN_0c279aac(iVar1);
    }
    return uVar3;
  }
  return 0x36b3;
}


