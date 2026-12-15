// FUN_0c8a518c @ 0xc8a518c  (thumb)

void FUN_0c8a518c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2ccc37c0,0x2ccc3704,0x2cdfb644);
  uVar1 = FUN_0c8fc9a4();
  FUN_0ca4ef40(6,0,0x2ccc37f0,0x2ccc3704,0x2cdfb644,uVar1);
  FUN_0c8fd0d4();
  FUN_0ca4ef40(6,0,0x2ccc3814,0x2ccc3704,0x2cdfb644);
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x40) != '\0') {
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar2 + 0x44);
    uVar1 = FUN_0c8a5120(0x2ccc3840);
    *(undefined4 *)(iVar2 + 0x4c) = uVar1;
    uVar1 = FUN_0c8a5120(0x2ccc3854);
    *(undefined4 *)(iVar2 + 0x50) = uVar1;
    uVar1 = FUN_0c8a5120(0x2ccc3868);
    *(undefined4 *)(iVar2 + 0x54) = uVar1;
    uVar1 = FUN_0c8a5120(0x2ccc3880);
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    *(undefined4 *)(iVar2 + 0x5c) = 2;
  }
  return;
}


