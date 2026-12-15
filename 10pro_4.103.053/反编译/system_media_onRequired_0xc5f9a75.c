// system_media_onRequired @ 0xc5f9a75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_media_onRequired(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  undefined4 uStack_20;
  int iStack_1c;
  
  uVar3 = func_0x0c596998();
  iVar4 = func_0x0c5976f0(param_1);
  iVar4 = *(int *)(iVar4 + 4);
  if (uVar3 != 8) {
    if (8 < uVar3) {
      if (uVar3 != 0x21) {
        return;
      }
      if (*(char *)(iVar4 + 0x48) != '\0') {
        return;
      }
      goto LAB_0c5f9ab4;
    }
    if (uVar3 == 1) {
      *(undefined1 *)(iVar4 + 0x58) = 1;
      return;
    }
    if (uVar3 != 3) {
      return;
    }
  }
  if ((*(char *)(iVar4 + 0x58) == '\0') ||
     (*(undefined1 *)(iVar4 + 0x58) = 0, *(char *)(iVar4 + 0x48) != '\x01')) {
    return;
  }
LAB_0c5f9ab4:
  func_0x0c5970b8(*(undefined4 *)(iVar4 + 0x34));
  if (*(code **)(iVar4 + 0x44) != (code *)0x0) {
    (**(code **)(iVar4 + 0x44))();
  }
  iVar7 = *(int *)(iVar4 + 0x50);
  if (0 < *(int *)(iVar4 + 0x5c)) {
    iVar7 = iVar7 + *(int *)(iVar4 + 0x5c);
  }
  iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar4 + 0x34));
  if (iVar2 < *(int *)(iVar4 + 0x4c)) {
    iVar2 = func_0x0c5970b8(*(undefined4 *)(iVar4 + 0x34));
    if (iVar7 < iVar2) {
      func_0x0c596708(*(undefined4 *)(iVar4 + 0x3c),0xff,0);
      func_0x0c596708(*(undefined4 *)(iVar4 + 0x40),0xff,0);
      func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x3c),2);
      func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x40),2);
    }
    else {
      func_0x0c596708(*(undefined4 *)(iVar4 + 0x3c),0xff,0);
      func_0x0c596708(*(undefined4 *)(iVar4 + 0x40),0x66,0);
      func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x3c),2);
      func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x40),2);
    }
  }
  else {
    func_0x0c596708(*(undefined4 *)(iVar4 + 0x3c),0x66,0);
    func_0x0c596708(*(undefined4 *)(iVar4 + 0x40),0xff,0);
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x3c),2);
    func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x40),2);
  }
  iVar7 = func_0x0c5970b8(*(undefined4 *)(iVar4 + 0x34));
  iVar2 = *(int *)(iVar4 + 0x50);
  if (iVar2 < iVar7) {
    uVar5 = *(undefined4 *)(iVar4 + 100);
  }
  else {
    uVar5 = *(undefined4 *)(iVar4 + 0x60);
  }
  iVar4 = *(int *)(iVar4 + 0x38);
  func_0x0c5963e8(iVar4,uVar5);
  bVar6 = *(byte *)(iVar4 + 0x74) & 4;
  if ((*(byte *)(iVar4 + 0x74) & 4) == 0) {
    func_0x0c596798(iVar4,bVar6,bVar6,iVar2);
    iVar7 = uStack_20;
    bVar1 = *(byte *)(iVar4 + 0x73);
    uStack_20._3_1_ = SUB41(iVar7,3);
    uStack_20._0_3_ =
         CONCAT12((char)((uint)(((int)(short)(ushort)*(byte *)(iVar4 + 0x72) *
                                 (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                  CONCAT11((char)((uint)(((int)(short)(ushort)*(byte *)(iVar4 + 0x71) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x10102) >> 0x18),
                           (char)((uint)(((int)(short)(ushort)*(byte *)(iVar4 + 0x70) *
                                          (int)(short)(ushort)bVar1 + 0x80) * 0x8081) >> 0x17)));
    func_0x0c5964d0(iVar4,uStack_20,bVar6);
    func_0x0c596f60(iVar4,0xff,bVar6);
    iVar7 = *(int *)(iVar4 + 0x34);
  }
  else {
    func_0x0c596798(iVar4,*(undefined4 *)(iVar4 + 100),0,iVar2);
    func_0x0c596f60(iVar4,0);
    iVar7 = *(int *)(iVar4 + 0x34);
  }
  if (iVar7 == 0) {
    func_0x0c596248(iVar4,*(undefined4 *)(iVar4 + 0x68),*(undefined4 *)(iVar4 + 0x6c));
  }
  else {
    uStack_20 = *(int *)(iVar4 + 0x44);
    iStack_1c = *(int *)(iVar4 + 0x48);
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x0c596a48(iVar4,0x32,&uStack_20);
    }
    iVar7 = *(int *)(iVar4 + 0x68);
    if ((((iVar7 < uStack_20) || (iVar2 = *(int *)(iVar4 + 0x6c), iVar2 < iStack_1c)) ||
        (iVar7 == _DAT_0c87f10c)) || (iVar2 == _DAT_0c87f10c)) {
      func_0x0c596248(iVar4,_DAT_0c87f10c);
      func_0x0c5975c0(iVar4,0);
      func_0x0c595bc8(iVar4,0);
      func_0x0c596568(iVar4,0);
      func_0x0c595d88(iVar4,0);
    }
    else {
      iVar2 = iVar2 - iStack_1c >> 1;
      iVar7 = iVar7 - uStack_20;
      func_0x0c596248(iVar4,_DAT_0c87f10c);
      func_0x0c596568(iVar4,iVar2,0);
      iVar7 = iVar7 >> 1;
      func_0x0c595d88(iVar4,iVar2,0);
      func_0x0c5975c0(iVar4,iVar7,0);
      func_0x0c595bc8(iVar4,iVar7,0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)(iVar4);
  return;
}


