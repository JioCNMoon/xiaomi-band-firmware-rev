// alipay_index_3_key @ 0xc6c86ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alipay_index_3_key(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *_LAB_0c6c86d0;
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = iVar2 + 0x8c;
  if (param_1 == 0) {
    return iVar3;
  }
  for (iVar1 = func_0x0c597308(iVar3); iVar1 != 0; iVar1 = func_0x0c597628(iVar3,iVar1)) {
    while (*(int *)(iVar1 + 4) == 0) {
      iVar1 = func_0x0c597628(iVar3,iVar1);
      if (iVar1 == 0) goto LAB_0c6c6b9c;
    }
    func_0x0c596b38();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
LAB_0c6c6b9c:
  func_0x0c596ba8(iVar3,0);
  func_0x0c6c6730(iVar2 + 0x70,iVar2 + 0x74,0);
  func_0x0c6c6730(iVar2 + 0x70,iVar2 + 0x74,1);
  return iVar3;
}


