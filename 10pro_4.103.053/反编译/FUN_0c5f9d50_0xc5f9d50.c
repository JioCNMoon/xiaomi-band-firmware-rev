// FUN_0c5f9d50 @ 0xc5f9d50  (thumb)

void FUN_0c5f9d50(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    return;
  }
  func_0x0c596b38(*(undefined4 *)(param_1 + 0x60));
  uVar2 = func_0x0c595f48(param_2);
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  iVar3 = func_0x0c5970b8(*(undefined4 *)(param_1 + 0x34));
  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar5 < iVar3) {
    uVar2 = *(undefined4 *)(param_1 + 100);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x60);
  }
  iVar3 = *(int *)(param_1 + 0x38);
  func_0x0c5963e8(iVar3,uVar2);
  bVar6 = *(byte *)(iVar3 + 0x74) & 4;
  if ((*(byte *)(iVar3 + 0x74) & 4) == 0) {
    func_0x0c596798(iVar3,bVar6,bVar6,iVar5);
    iVar5 = uStack_20;
    bVar1 = *(byte *)(iVar3 + 0x73);
    uStack_20._3_1_ = SUB41(iVar5,3);
    uStack_20._0_3_ =
         CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(iVar3 + 0x72) *
                                 (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                  CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(iVar3 + 0x71) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                           (char)((uint)(((int)(short)(ushort)*(byte *)(iVar3 + 0x70) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)));
    func_0x0c5964d0(iVar3,uStack_20,bVar6);
    func_0x0c596f60(iVar3,0xff,bVar6);
    iVar5 = *(int *)(iVar3 + 0x34);
  }
  else {
    func_0x0c596798(iVar3,*(undefined4 *)(iVar3 + 100),0,iVar5);
    func_0x0c596f60(iVar3,0);
    iVar5 = *(int *)(iVar3 + 0x34);
  }
  if (iVar5 == 0) {
    func_0x0c596248(iVar3,*(undefined4 *)(iVar3 + 0x68),*(undefined4 *)(iVar3 + 0x6c));
  }
  else {
    uStack_20 = *(int *)(iVar3 + 0x44);
    iStack_1c = *(int *)(iVar3 + 0x48);
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x0c596a48(iVar3,0x32,&uStack_20);
    }
    iVar5 = *(int *)(iVar3 + 0x68);
    if ((((iVar5 < uStack_20) || (iVar4 = *(int *)(iVar3 + 0x6c), iVar4 < iStack_1c)) ||
        (iVar5 == 0x200007d1)) || (iVar4 == 0x200007d1)) {
      func_0x0c596248(iVar3,0x200007d1);
      func_0x0c5975c0(iVar3,0);
      func_0x0c595bc8(iVar3,0);
      func_0x0c596568(iVar3,0);
      func_0x0c595d88(iVar3,0);
    }
    else {
      iVar4 = iVar4 - iStack_1c >> 1;
      iVar5 = iVar5 - uStack_20;
      func_0x0c596248(iVar3,0x200007d1);
      func_0x0c596568(iVar3,iVar4,0);
      iVar5 = iVar5 >> 1;
      func_0x0c595d88(iVar3,iVar4,0);
      func_0x0c5975c0(iVar3,iVar5,0);
      func_0x0c595bc8(iVar3,iVar5,0);
    }
  }
  (*(code *)0x1c02b969)(iVar3);
  return;
}


