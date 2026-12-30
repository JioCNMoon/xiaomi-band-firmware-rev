// FUN_0c331c72 @ 0xc331c72  (thumb)

void FUN_0c331c72(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_4 >> 8 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  iVar1 = FUN_0c331bb0(param_1,param_2,uVar2);
  iVar3 = iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2);
  *(byte *)(iVar3 + 5) = (byte)(param_3 << 2) | 3;
  *(char *)(iVar3 + 6) = (char)param_4;
  if (param_4 >> 8 != 0) {
    *(char *)(iVar3 + 7) = (char)(param_4 >> 8);
  }
  FUN_0c31a1a8(iVar1,*(undefined2 *)(param_1 + 0x10));
  return;
}


