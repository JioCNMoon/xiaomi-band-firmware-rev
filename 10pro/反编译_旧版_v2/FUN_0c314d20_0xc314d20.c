// FUN_0c314d20 @ 0xc314d20  (FUN_0c3a2658)

int FUN_0c314d20(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return -0x16;
  }
  setMonth();
  uVar1 = func_0x0c12a8bc(param_1,0x100,0x2cb5c644,*(undefined4 *)(param_1 + 0x164),param_2);
  if (0xff < uVar1) {
    func_0x0c130d20(3,0x2cb5c2f4,0x2cd00e84,0xcf,*(undefined4 *)(param_1 + 0x164),param_2);
    return -0x24;
  }
  func_0x0c4c8db0(param_1 + 0x178,param_2,0x80);
  if (*(int *)(param_2 + 0x78) == 0 && *(int *)(param_2 + 0x7c) == 0) {
    iVar2 = func_0x0c313d84(param_1);
    *(int *)(param_1 + 0x1f0) = iVar2;
    *(int *)(param_1 + 500) = iVar2 >> 0x1f;
    if (*(int *)(param_2 + 0x70) != 0 || *(int *)(param_2 + 0x74) != 0) goto LAB_0c314d64;
  }
  else if (*(int *)(param_2 + 0x70) != 0 || *(int *)(param_2 + 0x74) != 0) goto LAB_0c314d64;
  iVar2 = func_0x0c314bb0(param_1);
  *(int *)(param_1 + 0x1e8) = iVar2;
  *(int *)(param_1 + 0x1ec) = iVar2 >> 0x1f;
LAB_0c314d64:
  uVar3 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x204) = uVar3;
  iVar2 = func_0x0c13083c(param_2,0x2cc1e758);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x1fc) = (char)iVar2;
  iVar2 = func_0x0c31410c(param_1,0x401);
  if (-1 < iVar2) {
    return iVar2;
  }
  func_0x0c130d20(3,0x2cb5c324,0x2cd00e84,0xe6,param_1,iVar2);
  return iVar2;
}


