// FUN_0c040458 @ 0xc040458  (thumb)

undefined8 FUN_0c040458(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r9;
  bool bVar4;
  
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (unaff_r9 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c), unaff_r9 == 0)) {
    FUN_0c064b8a(0x2c5d9c4e,0xe2,0);
  }
  iVar3 = unaff_r9 + 0x10;
  uVar1 = ftp_entry_path(iVar3);
  iVar2 = (int)uVar1 >> 0x1f;
  if (-1 < iVar2) {
    if (param_5 == 1) {
      bVar4 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar4;
    }
    else if (param_5 == 2) {
      uVar1 = *(int *)(unaff_r9 + 8) * *(int *)(unaff_r9 + 4);
      bVar4 = CARRY4(uVar1,param_3);
      param_3 = uVar1 + param_3;
      param_4 = param_4 + (uint)bVar4;
    }
    else if (param_5 != 0) {
      FUN_0c069e8c(iVar3);
      uVar1 = 0xffffffea;
      iVar2 = -1;
      goto LAB_0c0404ea;
    }
    if (param_4 < 0) {
      uVar1 = 0xffffffea;
      iVar2 = -1;
    }
    else {
      *(uint *)(param_1 + 8) = param_3;
      *(int *)(param_1 + 0xc) = param_4;
      uVar1 = param_3;
      iVar2 = param_4;
    }
    FUN_0c069e8c(iVar3);
  }
LAB_0c0404ea:
  return CONCAT44(iVar2,uVar1);
}


