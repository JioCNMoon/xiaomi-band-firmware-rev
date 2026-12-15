// FUN_0c48c308 @ 0xc48c308  (thumb)

void FUN_0c48c308(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c5971f8(param_1);
  iVar3 = func_0x0c597408(param_1);
  if ((iVar2 != *(int *)(iVar3 + 8)) || (iVar1 != 0x2f)) {
    return;
  }
  iVar1 = func_0x0c596100(iVar2,0,1);
  iVar4 = func_0x0c596100(iVar2,0,2);
  iVar2 = func_0x0c596100(iVar2,0,0x30);
  if (iVar1 < iVar4) {
    iVar1 = FUN_0c453d10(iVar3 + 0x80);
    iVar5 = FUN_0c453d40(iVar3 + 0x80);
    func_0x0c596248(*(undefined4 *)(iVar3 + 0xc0),*(undefined4 *)(iVar3 + 0xbc),
                    ((iVar4 - iVar1) - iVar5) + iVar2 * -2);
  }
  else {
    iVar4 = FUN_0c453cf8(iVar3 + 0x80);
    iVar5 = FUN_0c453d28(iVar3 + 0x80);
    func_0x0c596248(*(undefined4 *)(iVar3 + 0xc0),((iVar1 - iVar4) - iVar5) + iVar2 * -2,
                    *(undefined4 *)(iVar3 + 0xbc));
  }
  uVar6 = *(undefined4 *)(iVar3 + 0xc0);
  iVar1 = func_0x0c596100(uVar6,0,1);
  iVar2 = func_0x0c596100(uVar6,0,2);
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  func_0x0c5975c0(uVar6,iVar1,0x30000);
  func_0x0c595bc8(uVar6,iVar1,0x30000);
  func_0x0c596568(uVar6,iVar1,0x30000);
  func_0x0c595d88(uVar6,iVar1,0x30000);
  func_0x0c5974b0(uVar6,iVar1);
  iVar2 = func_0x0c596de8(*(undefined4 *)(iVar3 + 8));
  iVar4 = func_0x0c596fa0(*(undefined4 *)(iVar3 + 8));
  if (iVar2 < iVar4) {
    iVar2 = func_0x0c596de8();
    *(int *)(iVar3 + 0xc4) = iVar1 * 3 - iVar2;
    return;
  }
  iVar2 = func_0x0c596fa0(*(undefined4 *)(iVar3 + 8));
  *(int *)(iVar3 + 0xc4) = iVar1 * 3 - iVar2;
  return;
}


