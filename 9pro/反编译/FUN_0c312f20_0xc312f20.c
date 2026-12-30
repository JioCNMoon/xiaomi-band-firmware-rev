// FUN_0c312f20 @ 0xc312f20  (thumb)

void FUN_0c312f20(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (((param_1 != 0) && (iVar4 = *(int *)*puRam200d4e84, iVar4 != 0)) &&
     (iVar1 = FUN_0c31058c(iVar4,*(undefined2 *)(param_3 + 4)), iVar1 != 0)) {
    if ((int)((uint)*(byte *)(iVar1 + 0x2a) << 0x1a) < 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_0c312ed0(iVar4,iVar1);
    }
    if (*(char *)(iVar1 + 0xc) == -0x3d) {
      uVar3 = 3;
    }
    else if (*(char *)(iVar1 + 0xc) == -0x3e) {
      uVar3 = ((*(uint *)(iVar4 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
    }
    else {
      uVar3 = *(uint *)(iVar4 + 0x8c) & 2;
    }
    if (uVar2 != 0) {
      uVar2 = FUN_0c30e4e4(iVar4,iVar1,param_3,uVar3);
    }
    FUN_0c30ff70(iVar4,param_3,uVar2 & 0xff | 2,uVar3);
    param_3 = 0;
  }
  FUN_0c070790(param_3);
  return;
}


