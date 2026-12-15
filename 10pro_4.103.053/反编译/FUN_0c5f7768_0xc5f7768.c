// FUN_0c5f7768 @ 0xc5f7768  (thumb)

void FUN_0c5f7768(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    uStack_18 = 0x2cdc4494;
    FUN_0ca4ef40(3,0,0x2cc44eac,0x2cc44e9c);
    return;
  }
  if (param_2 == 0) {
    return;
  }
  func_0x0c5963e8();
  bVar5 = *(byte *)(iVar2 + 0x74) & 4;
  if ((*(byte *)(iVar2 + 0x74) & 4) == 0) {
    func_0x0c596798(iVar2,bVar5,bVar5,param_4);
    iVar4 = uStack_20;
    bVar1 = *(byte *)(iVar2 + 0x73);
    uStack_20._3_1_ = SUB41(iVar4,3);
    uStack_20._0_3_ =
         CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(iVar2 + 0x72) *
                                 (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                  CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(iVar2 + 0x71) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                           (char)((uint)(((int)(short)(ushort)*(byte *)(iVar2 + 0x70) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)));
    func_0x0c5964d0(iVar2,uStack_20,bVar5);
    func_0x0c596f60(iVar2,0xff,bVar5);
    iVar4 = *(int *)(iVar2 + 0x34);
  }
  else {
    func_0x0c596798(iVar2,*(undefined4 *)(iVar2 + 100),0,param_4);
    func_0x0c596f60(iVar2,0);
    iVar4 = *(int *)(iVar2 + 0x34);
  }
  if (iVar4 == 0) {
    func_0x0c596248(iVar2,*(undefined4 *)(iVar2 + 0x68),*(undefined4 *)(iVar2 + 0x6c));
  }
  else {
    uStack_20 = *(int *)(iVar2 + 0x44);
    iStack_1c = *(int *)(iVar2 + 0x48);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c596a48(iVar2,0x32,&uStack_20);
    }
    iVar4 = *(int *)(iVar2 + 0x68);
    if ((((iVar4 < uStack_20) || (iVar3 = *(int *)(iVar2 + 0x6c), iVar3 < iStack_1c)) ||
        (iVar4 == 0x200007d1)) || (iVar3 == 0x200007d1)) {
      func_0x0c596248(iVar2,0x200007d1);
      func_0x0c5975c0(iVar2,0);
      func_0x0c595bc8(iVar2,0);
      func_0x0c596568(iVar2,0);
      func_0x0c595d88(iVar2,0);
    }
    else {
      iVar3 = iVar3 - iStack_1c >> 1;
      iVar4 = iVar4 - uStack_20;
      func_0x0c596248(iVar2,0x200007d1);
      func_0x0c596568(iVar2,iVar3,0);
      iVar4 = iVar4 >> 1;
      func_0x0c595d88(iVar2,iVar3,0);
      func_0x0c5975c0(iVar2,iVar4,0);
      func_0x0c595bc8(iVar2,iVar4,0);
    }
  }
  (*(code *)0x1c02b969)(iVar2);
  return;
}


