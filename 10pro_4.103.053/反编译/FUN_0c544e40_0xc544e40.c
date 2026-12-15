// FUN_0c544e40 @ 0xc544e40  (thumb)

int FUN_0c544e40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_60 [19];
  
  if (param_1 == 0) {
    return -0x16;
  }
  FUN_0c543a2c();
  uVar1 = FUN_0ca46938(param_1,0x100,0x2cc2c19c,*(undefined4 *)(param_1 + 0x164),param_2);
  if (0xff < uVar1) {
    FUN_0ca4ef40(3,0,0x2cc2bc78,0x2cdbb91c,0x19a,*(undefined4 *)(param_1 + 0x164),param_2);
    return -0x24;
  }
  func_0x0c595e30(param_1 + 0x178,param_2,0x80);
  if (*(int *)(param_2 + 0x78) == 0 && *(int *)(param_2 + 0x7c) == 0) {
    iVar2 = FUN_0c5433a8(param_1);
    *(int *)(param_1 + 0x1f0) = iVar2;
    *(int *)(param_1 + 500) = iVar2 >> 0x1f;
    if (*(int *)(param_2 + 0x70) != 0 || *(int *)(param_2 + 0x74) != 0) goto LAB_0c544e84;
  }
  else if (*(int *)(param_2 + 0x70) != 0 || *(int *)(param_2 + 0x74) != 0) goto LAB_0c544e84;
  iVar2 = FUN_0c544cc8(param_1);
  *(int *)(param_1 + 0x1e8) = iVar2;
  *(int *)(param_1 + 0x1ec) = iVar2 >> 0x1f;
LAB_0c544e84:
  uVar3 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x204) = uVar3;
  iVar2 = FUN_0ca4ea60(param_2,0x2cbd6458);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x1fc) = (char)iVar2;
  iVar2 = FUN_0c54377c(param_1,0x401);
  if (-1 < iVar2) {
    iVar2 = FUN_0c543930(param_1,aiStack_60,0x48);
    if ((iVar2 == 0x48) && (aiStack_60[0] == 0x4c46544e)) {
      return 0;
    }
    FUN_0c543a2c(param_1);
    return -0x87;
  }
  FUN_0ca4ef40(3,0,0x2cc2bca8,0x2cdbb91c,0x1b1,param_1,iVar2);
  return iVar2;
}


