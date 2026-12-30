// FUN_0c312bec @ 0xc312bec  (thumb)

void FUN_0c312bec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c30e8ce(iVar2 + 0x1c);
  *(ushort *)(iVar2 + 0x24) = *(ushort *)(iVar2 + 0x24) & 0xf7ff;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 8))(iVar1,param_2);
  }
  FUN_0c312b18(param_1);
  return;
}


