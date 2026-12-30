// FUN_0c42cc8c @ 0xc42cc8c  (thumb)

void FUN_0c42cc8c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined8 uStack_68;
  char acStack_5c [8];
  short asStack_54 [2];
  uint uStack_50;
  uint uStack_4c;
  
  uVar1 = FUN_0c0645e0(0x2c76c171);
  uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,0,0,0);
  iVar2 = FUN_0c1c073c(uVar1,0xffffffff);
  FUN_0c1c2f4a(uVar1,0);
  if (iVar2 != 0) {
    FUN_0c1c303a(iVar2,0xffffffff,0);
  }
  iRam200cec44 = FUN_0c1deba0(param_1);
  if (iRam200cec44 == 0) {
    return;
  }
  ingore_call_or_msg(iRam200cec44,0x2c76c185);
  FUN_0c1bafe2(iRam200cec44,2,0,0x95);
  iRam200cec48 = FUN_0c1deba0(param_1);
  if (iRam200cec48 == 0) {
    return;
  }
  ingore_call_or_msg(iRam200cec48,0x2c76c1a7);
  FUN_0c1bafe2(iRam200cec48,7,0);
  FUN_0c2ea340(acStack_5c,9);
  iRam200cec50 = FUN_0c1deba0(param_1);
  if (iRam200cec50 == 0) {
    return;
  }
  ingore_call_or_msg(iRam200cec50,0x2c76c1c7);
  iRam200cec54 = FUN_0c1debbc(param_1);
  if (iRam200cec54 == 0) {
    return;
  }
  FUN_0c433b20();
  if (iRam200cec8c == 0) {
    FUN_0c06b0e8(4,0x2c6cc50e,0x2c6cd062,0x2c76da61);
    uVar8 = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined1 *)(iRam200cec8c + 0xd6);
    uVar8 = *(undefined1 *)(iRam200cec8c + 0xd7);
  }
  iVar2 = iRam200cec54;
  sRam200cec68 = CONCAT11(uVar8,uVar10);
  if (acStack_5c[0] == '\x01') {
    uVar1 = FUN_0c0645e0(0x2c692ecb);
    check_support_language(iVar2,uVar1,uVar10,uVar8);
    uVar1 = 0x50;
  }
  else {
    check_support_language(iRam200cec54,0x2c6bc2c8,uVar10,uVar8);
    uVar1 = 0x66;
  }
  FUN_0c1bafe2(iRam200cec50,1,uVar1,0x13f);
  watch_sport_swim_outdoor(iRam200cec54,iRam200cec50,0x14,4,0);
  iRam200cec5c = FUN_0c1deba0(param_1);
  if (iRam200cec5c == 0) {
    return;
  }
  ingore_call_or_msg(iRam200cec5c,0x2c76c1e8);
  iRam200cec60 = FUN_0c1debbc(param_1);
  if (iRam200cec60 == 0) {
    return;
  }
  FUN_0c433b20();
  if (iRam200cec8c == 0) {
    FUN_0c06b0e8(4,0x2c6cc50e,0x2c6cd062,0x2c76da1e);
    uVar10 = 0;
    bVar9 = 0;
  }
  else {
    bVar9 = *(byte *)(iRam200cec8c + 0xd8);
    uVar10 = *(undefined1 *)(iRam200cec8c + 0xd9);
  }
  iVar2 = iRam200cec60;
  sRam200cec6a = CONCAT11(uVar10,bVar9);
  if (acStack_5c[0] == '\x01') {
    if (0xc < bVar9) {
      bVar9 = bVar9 - 0xc;
    }
    uVar1 = FUN_0c0645e0(0x2c692eba);
    check_support_language(iVar2,uVar1,bVar9,uVar10);
    uVar1 = 0x50;
  }
  else {
    check_support_language(iRam200cec60,0x2c6bc2c8,bVar9,uVar10);
    uVar1 = 0x66;
  }
  FUN_0c1bafe2(iRam200cec5c,1,uVar1,0x171);
  watch_sport_swim_outdoor(iRam200cec60,iRam200cec5c,0x14,4,0);
  uRam200cec6c = 0;
  uStack_68 = num_connects();
  FUN_0c0712d4(&uStack_68,asStack_54);
  uRam200cec6c._0_1_ = (byte)uStack_4c;
  uRam200cec6c._1_1_ = (byte)uStack_50;
  FUN_0c06b0e8(6,0x2c76c208,0x2c6cd062,0x2c76db7e,uStack_4c & 0xff,uStack_50 & 0xff);
  if (sRam200cec68 == sRam200cec6a) {
    ingore_call_or_msg(iRam200cec48,0x2c76c223);
    uVar1 = 9;
    uVar11 = 0x28;
    uVar6 = 0xffffff7a;
    iVar2 = iRam200cec48;
    iVar4 = iRam200cec44;
    goto LAB_0c42ce7e;
  }
  uVar5 = (uint)(byte)uRam200cec6c;
  uVar3 = (uint)(byte)sRam200cec68;
  if ((uVar5 < uVar3) || ((uVar5 == uVar3 && (uRam200cec6c._1_1_ < sRam200cec68._1_1_)))) {
LAB_0c42cef6:
    ingore_call_or_msg(iRam200cec48,0x2c76c223);
    if ((byte)sRam200cec68 < (byte)uRam200cec6c) {
      uVar1 = 0x86;
    }
    else {
      uVar1 = 0xffffff7a;
    }
    watch_sport_swim_outdoor(iRam200cec48,iRam200cec44,9,uVar1,0x28);
  }
  else {
    uVar7 = (uint)(byte)sRam200cec6a;
    if ((uVar7 < uVar5) || ((uVar5 == uVar7 && (sRam200cec6a._1_1_ < uRam200cec6c._1_1_))))
    goto LAB_0c42cef6;
    iRam200a9f40 = (uVar5 - uVar3) * (1000 / ((uVar7 - uVar3) + 1));
    ingore_call_or_msg(iRam200cec48,0x2c76c1a7);
    FUN_0c2940f8((byte)sRam200cec68,(byte)sRam200cec68,(byte)sRam200cec6a,&uStack_68,asStack_54);
    iVar2 = (int)(short)uStack_68;
    watch_sport_swim_outdoor(iRam200cec48,iRam200cec44,9,iVar2,(int)asStack_54[0]);
    FUN_0c06b0e8(6,0x2c76c244,0x2c6cd062,0x2c76db7e,iVar2,(int)asStack_54[0]);
  }
  FUN_0c1c30aa(iRam200cec54,0);
  FUN_0c1c30aa(iRam200cec60,0);
  iVar2 = FUN_0c2e6c74();
  if (iVar2 == 0) {
    return;
  }
  if (acStack_5c[0] == '\x01') {
    FUN_0c1bafe2(iRam200cec50,3,0xffffffb0,0x13f);
    watch_sport_swim_outdoor(iRam200cec54,iRam200cec50,0x11,0xfffffffc,0);
    uVar1 = 0xffffffb0;
  }
  else {
    FUN_0c1bafe2(iRam200cec50,3,0xffffff9a,0x13f);
    watch_sport_swim_outdoor(iRam200cec54,iRam200cec50,0x11,0xfffffffc,0);
    uVar1 = 0xffffff9a;
  }
  FUN_0c1bafe2(iRam200cec5c,3,uVar1,0x171);
  uVar11 = 0;
  uVar6 = 0xfffffffc;
  uVar1 = 0x11;
  iVar2 = iRam200cec60;
  iVar4 = iRam200cec5c;
LAB_0c42ce7e:
  watch_sport_swim_outdoor(iVar2,iVar4,uVar1,uVar6,uVar11);
  return;
}


