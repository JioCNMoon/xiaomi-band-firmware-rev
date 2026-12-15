// FUN_0c0c4e00 @ 0xc0c4e00  (thumb)

undefined4 FUN_0c0c4e00(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_3) {
  case 1:
    uVar3 = 0x20;
    break;
  case 2:
    uVar3 = 0x52;
    break;
  case 3:
    uVar3 = 0xd8;
    break;
  case 4:
    uVar3 = 0x60;
    break;
  default:
    return 0xf;
  }
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) + 0x14) << 0xc < 0)
  {
    uVar1 = *(uint *)(param_1 * 4 + 0x200b8ef8);
    if ((uVar1 & 0x20) == 0) {
      if (-1 < (int)(uVar1 << 0x1b)) goto code_r0x0c0c4e50;
      FUN_0c0c428c(param_1);
      FUN_0c0c3d60(param_1,3);
    }
    else {
      FUN_0c0c428c(param_1,0,param_3 + -1,uVar1,param_4);
      FUN_0c0c3c44(param_1,0);
    }
    FUN_0c0c3a68(param_1);
  }
code_r0x0c0c4e50:
  FUN_0c0c3ad4(param_1,6,0);
  FUN_0c0c3c84(param_1,param_2);
  FUN_0c0c3ad4(param_1,uVar3,param_2);
  FUN_0c0c3a68(param_1);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) == -0x7b) {
    FUN_0c0ee874(400);
  }
  uVar3 = FUN_0c0c4700(param_1,param_4);
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) + 0x14) << 0xc < 0)
  {
    iVar2 = *(int *)(param_1 * 4 + 0x200b8ef8);
    if (iVar2 << 0x1a < 0) {
      FUN_0c0c428c(param_1,1);
      FUN_0c0c3c44(param_1,1);
    }
    else {
      if (-1 < iVar2 << 0x1b) goto code_r0x0c0c4ec0;
      FUN_0c0c428c(param_1,1);
      FUN_0c0c3d60(param_1,0x6b);
    }
    FUN_0c0c3a68(param_1);
  }
code_r0x0c0c4ec0:
  FUN_0c0c3b50(param_1);
  return uVar3;
}


