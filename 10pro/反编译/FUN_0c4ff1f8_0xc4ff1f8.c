// FUN_0c4ff1f8 @ 0xc4ff1f8  (thumb)

undefined4 FUN_0c4ff1f8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_3;
  iVar1 = FUN_0c5025d0(uVar2);
  if (iVar1 != 0) {
    uVar2 = FUN_0c502618(param_2,param_3);
    return uVar2;
  }
  iVar1 = FUN_0c500a50(uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4fe938(uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c4fb7ec(uVar2);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = FUN_0c4fb804(param_1,param_2,param_3);
      }
      return uVar2;
    }
    uVar2 = FUN_0c4fe950(param_1,param_2,param_3);
    return uVar2;
  }
  uVar2 = Inquiry_Scan_Interval(param_1,param_2,param_3);
  return uVar2;
}


