// FUN_0c8a2928 @ 0xc8a2928  (thumb)

void FUN_0c8a2928(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  iVar1 = FUN_0ca1d280(0x2ccc2fa8,0x441);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccc3168,0x2ccc2e70,0x2cdfb298);
    return;
  }
  aiStack_1c[0] = 0;
  iVar2 = FUN_0ca65968(iVar1,aiStack_1c);
  if (-1 < iVar2) {
    FUN_0ca1d30c(iVar1);
    if (aiStack_1c[0] != 0) {
      FUN_0c8a2768();
      FUN_0c8a2068(aiStack_1c[0]);
      func_0x0c596b38(aiStack_1c[0]);
    }
    return;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  uVar4 = FUN_0ca4e8c0(*puVar3);
  FUN_0ca4ef40(3,0,0x2ccc3180,0x2ccc2e70,0x2cdfb298,uVar4);
  FUN_0ca1d30c(iVar1);
  return;
}


