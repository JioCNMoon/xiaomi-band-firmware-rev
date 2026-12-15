// system_media_onDetached_3 @ 0xc5f9adc  (thumb)

void system_media_onDetached_3(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar3 = func_0x0c5976f0();
  iVar3 = *(int *)(iVar3 + 4);
  iVar6 = *(int *)(iVar3 + 0x50);
  if (0 < *(int *)(iVar3 + 0x5c)) {
    iVar6 = iVar6 + *(int *)(iVar3 + 0x5c);
  }
  iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar3 + 0x34));
  if (iVar2 < *(int *)(iVar3 + 0x4c)) {
    iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar3 + 0x34));
    if (iVar6 < iVar2) {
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
  iVar6 = func_0x0c5970b8(*(undefined4 *)(iVar3 + 0x34));
  iVar2 = *(int *)(iVar3 + 0x50);
  if (iVar2 < iVar6) {
    uVar4 = *(undefined4 *)(iVar3 + 100);
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x60);
  }
  iVar3 = *(int *)(iVar3 + 0x38);
  func_0x0c5963e8(iVar3,uVar4);
  bVar5 = *(byte *)(iVar3 + 0x74) & 4;
  if ((*(byte *)(iVar3 + 0x74) & 4) == 0) {
    func_0x0c596798(iVar3,bVar5,bVar5,iVar2);
    iVar6 = uStack_20;
    bVar1 = *(byte *)(iVar3 + 0x73);
    uStack_20._3_1_ = SUB41(iVar6,3);
    uStack_20._0_3_ =
         CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(iVar3 + 0x72) *
                                 (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                  CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(iVar3 + 0x71) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                           (char)((uint)(((int)(short)(ushort)*(byte *)(iVar3 + 0x70) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)));
    func_0x0c5964d0(iVar3,uStack_20,bVar5);
    func_0x0c596f60(iVar3,0xff,bVar5);
    iVar6 = *(int *)(iVar3 + 0x34);
  }
  else {
    func_0x0c596798(iVar3,*(undefined4 *)(iVar3 + 100),0,iVar2);
    func_0x0c596f60(iVar3,0);
    iVar6 = *(int *)(iVar3 + 0x34);
  }
  if (iVar6 == 0) {
    func_0x0c596248(iVar3,*(undefined4 *)(iVar3 + 0x68),*(undefined4 *)(iVar3 + 0x6c));
  }
  else {
    uStack_20 = *(int *)(iVar3 + 0x44);
    iStack_1c = *(int *)(iVar3 + 0x48);
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x0c596a48(iVar3,0x32,&uStack_20);
    }
    iVar6 = *(int *)(iVar3 + 0x68);
    if ((((iVar6 < uStack_20) || (iVar2 = *(int *)(iVar3 + 0x6c), iVar2 < iStack_1c)) ||
        (iVar6 == 0x200007d1)) || (iVar2 == 0x200007d1)) {
      func_0x0c596248(iVar3,0x200007d1);
      func_0x0c5975c0(iVar3,0);
      func_0x0c595bc8(iVar3,0);
      func_0x0c596568(iVar3,0);
      func_0x0c595d88(iVar3,0);
    }
    else {
      iVar2 = iVar2 - iStack_1c >> 1;
      iVar6 = iVar6 - uStack_20;
      func_0x0c596248(iVar3,0x200007d1);
      func_0x0c596568(iVar3,iVar2,0);
      iVar6 = iVar6 >> 1;
      func_0x0c595d88(iVar3,iVar2,0);
      func_0x0c5975c0(iVar3,iVar6,0);
      func_0x0c595bc8(iVar3,iVar6,0);
    }
  }
  (*(code *)0x1c02b969)(iVar3);
  return;
}


