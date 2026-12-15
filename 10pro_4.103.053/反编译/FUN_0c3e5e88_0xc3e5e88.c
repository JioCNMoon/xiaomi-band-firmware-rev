// FUN_0c3e5e88 @ 0xc3e5e88  (thumb)

int FUN_0c3e5e88(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar3 = *(int *)(iVar1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar3) = 0x2cda9dcc;
  iVar3 = iVar3 + (int)param_1;
  iVar2 = (uint)*(byte *)(iVar3 + 0x2c) << 0x1f;
  *(undefined4 *)(iVar3 + 8) = 0x2cda9de0;
  *(undefined4 *)(iVar3 + 0xc) = 0x2cda430c;
  *(undefined4 *)(iVar3 + 0x40) = 0x2cda9df4;
  if (iVar2 < 0) {
    FUN_0c9c1eac(*(undefined4 *)(iVar3 + 0x34),*(uint *)(iVar3 + 0x2c) & 0xfffffffe,iVar1,iVar2,
                 param_4);
  }
  FUN_0c9b240c(iVar3 + 0xc);
  FUN_0c9b30c8(iVar3,0x2cda9d9c);
  FUN_0c9b2284(iVar3 + 0x40);
  FUN_0c9c1eac(iVar3,0x90);
  return iVar3;
}


