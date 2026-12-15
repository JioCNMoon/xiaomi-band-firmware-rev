// system_media_onUnregister @ 0xc5f99ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_media_onUnregister(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar3 = func_0x0c5976f0();
  iVar5 = *(int *)(iVar3 + 4);
  iVar3 = func_0x0c5970b8(*(undefined4 *)(iVar5 + 0x34));
  iVar3 = iVar3 - *(int *)(iVar5 + 0x54);
  if (iVar3 < *(int *)(iVar5 + 0x50)) {
    iVar3 = *(int *)(iVar5 + 0x50);
  }
  if (*(char *)(iVar5 + 0x48) != '\x02') {
    func_0x0c596680(*(undefined4 *)(iVar5 + 0x34),iVar3,1);
  }
  if (*(code **)(iVar5 + 0x44) != (code *)0x0) {
    (**(code **)(iVar5 + 0x44))(iVar3);
  }
  iVar3 = *(int *)(iVar5 + 0x50);
  if (0 < *(int *)(iVar5 + 0x5c)) {
    iVar3 = iVar3 + *(int *)(iVar5 + 0x5c);
  }
  iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar5 + 0x34));
  if (iVar2 < *(int *)(iVar5 + 0x4c)) {
    iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar5 + 0x34));
    if (iVar3 < iVar2) {
      func_0x0c596708(*(undefined4 *)(iVar5 + 0x3c),0xff,0);
      func_0x0c596708(*(undefined4 *)(iVar5 + 0x40),0xff,0);
      func_0x0c596cf0(*(undefined4 *)(iVar5 + 0x3c),2);
      func_0x0c596cf0(*(undefined4 *)(iVar5 + 0x40),2);
    }
    else {
      func_0x0c596708(*(undefined4 *)(iVar5 + 0x3c),0xff,0);
      func_0x0c596708(*(undefined4 *)(iVar5 + 0x40),0x66,0);
      func_0x0c596cf0(*(undefined4 *)(iVar5 + 0x3c),2);
      func_0x0c5964b8(*(undefined4 *)(iVar5 + 0x40),2);
    }
  }
  else {
    func_0x0c596708(*(undefined4 *)(iVar5 + 0x3c),0x66,0);
    func_0x0c596708(*(undefined4 *)(iVar5 + 0x40),0xff,0);
    func_0x0c5964b8(*(undefined4 *)(iVar5 + 0x3c),2);
    func_0x0c596cf0(*(undefined4 *)(iVar5 + 0x40),2);
  }
  iVar3 = func_0x0c5970b8(*(undefined4 *)(iVar5 + 0x34));
  iVar2 = *(int *)(iVar5 + 0x50);
  if (iVar2 < iVar3) {
    uVar4 = *(undefined4 *)(iVar5 + 100);
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0x60);
  }
  iVar3 = *(int *)(iVar5 + 0x38);
  func_0x0c5963e8(iVar3,uVar4);
  bVar6 = *(byte *)(iVar3 + 0x74) & 4;
  if ((*(byte *)(iVar3 + 0x74) & 4) == 0) {
    func_0x0c596798(iVar3,bVar6,bVar6,iVar2);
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
    func_0x0c596798(iVar3,*(undefined4 *)(iVar3 + 100),0,iVar2);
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
    if ((((iVar5 < uStack_20) || (iVar2 = *(int *)(iVar3 + 0x6c), iVar2 < iStack_1c)) ||
        (iVar5 == _DAT_0c87f10c)) || (iVar2 == _DAT_0c87f10c)) {
      func_0x0c596248(iVar3,_DAT_0c87f10c);
      func_0x0c5975c0(iVar3,0);
      func_0x0c595bc8(iVar3,0);
      func_0x0c596568(iVar3,0);
      func_0x0c595d88(iVar3,0);
    }
    else {
      iVar2 = iVar2 - iStack_1c >> 1;
      iVar5 = iVar5 - uStack_20;
      func_0x0c596248(iVar3,_DAT_0c87f10c);
      func_0x0c596568(iVar3,iVar2,0);
      iVar5 = iVar5 >> 1;
      func_0x0c595d88(iVar3,iVar2,0);
      func_0x0c5975c0(iVar3,iVar5,0);
      func_0x0c595bc8(iVar3,iVar5,0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)(iVar3);
  return;
}


