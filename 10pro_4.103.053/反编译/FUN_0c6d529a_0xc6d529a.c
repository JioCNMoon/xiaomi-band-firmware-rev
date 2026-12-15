// FUN_0c6d529a @ 0xc6d529a  (thumb)

void FUN_0c6d529a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar6 = *(int *)(param_4 + 0xc);
  iVar2 = func_0x0c596428(param_2);
  iVar3 = FUN_0c5f9d08(*(undefined4 *)(iVar6 + 4));
  if (iVar3 == iVar2) {
    return;
  }
  iVar3 = *(int *)(iVar6 + 4);
  func_0x0c596680(*(undefined4 *)(iVar3 + 0x34),iVar2,0);
  if ((*(char *)(iVar3 + 0x48) != '\x02') && (*(code **)(iVar3 + 0x44) != (code *)0x0)) {
    (**(code **)(iVar3 + 0x44))(iVar2);
  }
  iVar2 = *(int *)(iVar3 + 0x50);
  if (0 < *(int *)(iVar3 + 0x5c)) {
    iVar2 = iVar2 + *(int *)(iVar3 + 0x5c);
  }
  iVar6 = func_0x0c5970b8(*(undefined4 *)(iVar3 + 0x34));
  if (iVar6 < *(int *)(iVar3 + 0x4c)) {
    iVar6 = func_0x0c5970b8(*(undefined4 *)(iVar3 + 0x34));
    if (iVar2 < iVar6) {
      func_0x0c596708(*(undefined4 *)(iVar3 + 0x3c),0xff,0);
      func_0x0c596708(*(undefined4 *)(iVar3 + 0x40),0xff,0);
      func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x3c),2);
      func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x40),2);
    }
    else {
      func_0x0c596708(*(undefined4 *)(iVar3 + 0x3c),0xff,0);
      func_0x0c596708(*(undefined4 *)(iVar3 + 0x40),0x66,0);
      func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x3c),2);
      func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x40),2);
    }
  }
  else {
    func_0x0c596708(*(undefined4 *)(iVar3 + 0x3c),0x66,0);
    func_0x0c596708(*(undefined4 *)(iVar3 + 0x40),0xff,0);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x3c),2);
    func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x40),2);
  }
  iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar3 + 0x34));
  iVar6 = *(int *)(iVar3 + 0x50);
  if (iVar6 < iVar2) {
    uVar4 = *(undefined4 *)(iVar3 + 100);
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x60);
  }
  iVar2 = *(int *)(iVar3 + 0x38);
  func_0x0c5963e8(iVar2,uVar4);
  bVar5 = *(byte *)(iVar2 + 0x74) & 4;
  if ((*(byte *)(iVar2 + 0x74) & 4) == 0) {
    func_0x0c596798(iVar2,bVar5,bVar5,iVar6);
    iVar3 = uStack_20;
    bVar1 = *(byte *)(iVar2 + 0x73);
    uStack_20._3_1_ = SUB41(iVar3,3);
    uStack_20._0_3_ =
         CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(iVar2 + 0x72) *
                                 (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                  CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(iVar2 + 0x71) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                           (char)((uint)(((int)(short)(ushort)*(byte *)(iVar2 + 0x70) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)));
    func_0x0c5964d0(iVar2,uStack_20,bVar5);
    func_0x0c596f60(iVar2,0xff,bVar5);
    iVar3 = *(int *)(iVar2 + 0x34);
  }
  else {
    func_0x0c596798(iVar2,*(undefined4 *)(iVar2 + 100),0,iVar6);
    func_0x0c596f60(iVar2,0);
    iVar3 = *(int *)(iVar2 + 0x34);
  }
  if (iVar3 == 0) {
    func_0x0c596248(iVar2,*(undefined4 *)(iVar2 + 0x68),*(undefined4 *)(iVar2 + 0x6c));
  }
  else {
    uStack_20 = *(int *)(iVar2 + 0x44);
    iStack_1c = *(int *)(iVar2 + 0x48);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c596a48(iVar2,0x32,&uStack_20);
    }
    iVar3 = *(int *)(iVar2 + 0x68);
    if ((((iVar3 < uStack_20) || (iVar6 = *(int *)(iVar2 + 0x6c), iVar6 < iStack_1c)) ||
        (iVar3 == 0x200007d1)) || (iVar6 == 0x200007d1)) {
      func_0x0c596248(iVar2,0x200007d1);
      func_0x0c5975c0(iVar2,0);
      func_0x0c595bc8(iVar2,0);
      func_0x0c596568(iVar2,0);
      func_0x0c595d88(iVar2,0);
    }
    else {
      iVar6 = iVar6 - iStack_1c >> 1;
      iVar3 = iVar3 - uStack_20;
      func_0x0c596248(iVar2,0x200007d1);
      func_0x0c596568(iVar2,iVar6,0);
      iVar3 = iVar3 >> 1;
      func_0x0c595d88(iVar2,iVar6,0);
      func_0x0c5975c0(iVar2,iVar3,0);
      func_0x0c595bc8(iVar2,iVar3,0);
    }
  }
  (*(code *)0x1c02b969)(iVar2);
  return;
}


