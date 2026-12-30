// FUN_0c47710a @ 0xc47710a  (thumb)

void FUN_0c47710a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  if ((int)(*(uint *)(param_1 + 0x2c) << 0x13) < 0) {
    uVar2 = *(uint *)(param_1 + 0x2c) & 0xffffefff;
    *(uint *)(param_1 + 0x2c) = uVar2;
    FUN_0c092b88(*(undefined4 *)(param_1 + 4),param_1 + 0x44,1,uVar2,param_4);
    uVar2 = *(uint *)(param_1 + 0x2c);
    if ((int)(uVar2 << 0x1d) < 0) {
      uVar1 = uVar2 & 0xfffffffb;
      iVar3 = uVar2 << 0x1c;
      bVar4 = iVar3 < 0;
      *(uint *)(param_1 + 0x2c) = uVar1;
      if (bVar4) {
        uVar1 = *(uint *)(param_1 + 4);
        iVar3 = *(int *)(uVar1 + 4) + -1;
      }
      if (bVar4) {
        *(int *)(uVar1 + 4) = iVar3;
      }
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


