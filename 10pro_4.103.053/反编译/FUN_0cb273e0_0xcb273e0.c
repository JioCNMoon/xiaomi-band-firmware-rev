// FUN_0cb273e0 @ 0xcb273e0  (thumb)

void FUN_0cb273e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  iVar1 = param_1;
  if ((uVar2 & 5) == 5) goto LAB_0cb273f6;
  do {
    iVar1 = FUN_0cb26bec(param_1);
LAB_0cb273f6:
    uVar2 = uVar2 | 0x18;
    *(uint *)(iVar1 + 0x14) = uVar2;
    FUN_0cb271c4(iVar1,param_3);
  } while (param_3 != 0);
  return;
}


