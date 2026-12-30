// FUN_0c32f43a @ 0xc32f43a  (thumb)

void FUN_0c32f43a(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c3272b0(*param_1);
  iVar2 = FUN_0c3271c0(0,*(undefined2 *)(iVar1 + 0x28));
  while (iVar3 = iVar2, iVar3 != 0) {
    iVar2 = FUN_0c3271c0(iVar3,*(undefined2 *)(iVar1 + 0x28));
    if ((*(byte *)(iVar3 + 9) >> 4 == 6) && ((int)((uint)*(byte *)(iVar3 + 0x12) << 0x1f) < 0)) {
      FUN_0c32f200(iVar3,iVar1,param_1);
    }
  }
  return;
}


