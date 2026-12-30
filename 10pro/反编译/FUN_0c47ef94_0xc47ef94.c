// FUN_0c47ef94 @ 0xc47ef94  (thumb)

void FUN_0c47ef94(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c4c8cb8(param_1,0x222222,0);
  func_0x0c4c83f8(param_1,0xff,0);
  uVar1 = FUN_0c408514(param_1);
  func_0x0c4c8500(uVar1,0x18,0);
  if (*(int *)(param_3 + 0x14) <= param_2) {
    return;
  }
  iVar3 = param_3 + param_2 * 0x1c;
  FUN_0c408560(uVar1,0,*(undefined4 *)(iVar3 + 0x18),0,0,*(undefined1 *)(iVar3 + 0x20),
               *(undefined1 *)(iVar3 + 0x28));
  iVar2 = FUN_0c408c60(uVar1);
  FUN_0c408ca0(uVar1,0);
  if (param_2 < 5) {
    if (iVar2 == 0) goto LAB_0c47f01c;
    if (*(int *)(iVar3 + 0x30) != 0) {
      func_0x0c4c9570(uVar1);
      func_0x0c4c9570(iVar2,*(undefined4 *)(iVar3 + 0x30));
      func_0x0c4c83f0(uVar1,*(undefined4 *)(iVar3 + 0x30),7,param_3);
      func_0x0c4c83f0(iVar2,*(undefined4 *)(iVar3 + 0x30),7,param_3);
    }
  }
  else if (iVar2 == 0) goto LAB_0c47f01c;
  func_0x0c4c91b0(iVar2,4);
  if (*(int *)(param_3 + param_2 * 0x1c + 0x28) == 6) {
    FUN_0c99f4cc(*(undefined4 *)(param_3 + 0x10),iVar2);
  }
LAB_0c47f01c:
  func_0x0c4c8cb8(uVar1,0x222222,0);
  iVar2 = FUN_0c408ae0(uVar1);
  if (iVar2 != 0) {
    FwErrCode(iVar2,0);
  }
  iVar2 = FUN_0c408b30(uVar1);
  if (iVar2 != 0) {
    VendorErrors(iVar2,0);
  }
  return;
}


