// alipay_index_3_key @ 0xc6c86ac  (thumb)

int alipay_index_3_key(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam20108eb4;
  if (iRam20108eb4 == 0) {
    return 0;
  }
  iVar3 = iRam20108eb4 + 0x70;
  iVar4 = iRam20108eb4 + 0x8c;
  if (param_1 == 0) {
    return iVar4;
  }
  for (iVar2 = func_0x0c597308(iVar4); iVar2 != 0; iVar2 = func_0x0c597628(iVar4,iVar2)) {
    while (*(int *)(iVar2 + 4) == 0) {
      iVar2 = func_0x0c597628(iVar4,iVar2);
      if (iVar2 == 0) goto LAB_0c6c6b9c;
    }
    func_0x0c596b38();
    *(undefined4 *)(iVar2 + 4) = 0;
  }
LAB_0c6c6b9c:
  func_0x0c596ba8(iVar4,0);
  FUN_0c6c6730(iVar3,iVar1 + 0x74,0);
  FUN_0c6c6730(iVar3,iVar1 + 0x74,1);
  return iVar4;
}


