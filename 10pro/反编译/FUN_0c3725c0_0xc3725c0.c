// FUN_0c3725c0 @ 0xc3725c0  (thumb)

bool FUN_0c3725c0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  FUN_0c36f560();
  uVar3 = FUN_0c36f580();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  bVar2 = param_3 < (uint)uVar3;
  if ((int)((param_4 - iVar1) - (uint)bVar2) < 0 ==
      (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)bVar2))) {
    FUN_0c36f560();
    uVar3 = FUN_0c36f5d4();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    bVar2 = param_3 < (uint)uVar3;
    return (int)((param_4 - iVar1) - (uint)bVar2) < 0 !=
           (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)bVar2));
  }
  return false;
}


