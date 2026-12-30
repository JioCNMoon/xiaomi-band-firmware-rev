// FUN_0c300dc0 @ 0xc300dc0  (thumb)

undefined4 FUN_0c300dc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((((iVar2 == 0) || (*(int *)(param_1 + 0x10) == 0)) || (*(int *)(param_2 + 0x14) != 0)) ||
     (*(int *)(param_2 + 0x10) == 0)) {
    FUN_0c064b8a(0x2c6f0d92,0x6c1,0);
  }
  iVar1 = FUN_0c069e40(iVar2);
  if (-1 < iVar1) {
    *(char *)(iVar2 + 0x19) = *(char *)(iVar2 + 0x19) + '\x01';
    FUN_0c069ed4(iVar2);
    *(int *)(param_2 + 0x14) = iVar2;
  }
  return 0;
}


