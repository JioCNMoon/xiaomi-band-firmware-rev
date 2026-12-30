// FUN_0c5c40cc @ 0xc5c40cc  (thumb)

void FUN_0c5c40cc(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_fc;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined *puStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbf0f9c,0x2cb92d88,0x2cd408b0);
    return;
  }
  func_0x0c4c8090();
  uVar2 = FUN_0c9a7244(param_1);
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c84c8(uVar2,0xc);
  func_0x0c4c9188(uVar2,9,0);
  uVar3 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar3,0x2cbf0fc8);
  func_0x0c4c9188(uVar3,2,0,0x18);
  iRam2012039c = param_2;
  uVar4 = func_0x0c4c81e0(uVar2,0);
  if (cRam20120398 == '\0') {
    func_0x0c4c9398(0x2012038c);
    func_0x0c4c90b8(0x2012038c,0);
    func_0x0c4c7e40(0x2012038c,0);
    func_0x0c4c9028(0x2012038c,0);
    func_0x0c4c8e38(0x2012038c,0);
    func_0x0c4c7cd0(0x2012038c,0);
    func_0x0c4c7cc0(0x2012038c,0);
    func_0x0c4c79d0(0x2012038c,0);
    func_0x0c4c8ca0(0x2012038c,0);
    func_0x0c4c7a80(0x2012038c,0);
    cRam20120398 = '\x01';
  }
  func_0x0c4c89f0(uVar4,0x2012038c,0);
  func_0x0c4c91b0(uVar4,0x10);
  func_0x0c4c8628(uVar4,0x144,0x200007d1);
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
  readjust_scroll(&uStack_f0,10);
  uVar3 = func_0x0c4c8f30(uVar4);
  func_0x0c4c8628(uVar3,0x144,0x30);
  func_0x0c4c8830(uVar3,2,0);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9188(uVar3,2,0);
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  if ((char)uStack_f0 == '\x01') {
    bVar1 = *(byte *)(param_2 + 0x4e);
    if (bVar1 < 0xd) {
      if (bVar1 == 0xc) {
        uVar5 = 0x2cbf0a50;
      }
      else {
        uVar5 = 0x2cbf0a68;
        if (bVar1 == 0) {
          uVar5 = FUN_0c125c38(0x2cbf0a68);
          FUN_0c12a8bc(&uStack_d4,0x18,uVar5,*(byte *)(param_2 + 0x4e) + 0xc,*(undefined1 *)(param_2 + 0x4f));
          goto LAB_0c5c4228;
        }
      }
      uVar5 = FUN_0c125c38(uVar5);
      FUN_0c12a8bc(&uStack_d4,0x18,uVar5,*(undefined1 *)(param_2 + 0x4e),*(undefined1 *)(param_2 + 0x4f));
    }
    else {
      uVar5 = FUN_0c125c38(0x2cbf0a50);
      FUN_0c12a8bc(&uStack_d4,0x18,uVar5,*(byte *)(param_2 + 0x4e) - 0xc,*(undefined1 *)(param_2 + 0x4f));
    }
  }
  else {
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      FUN_0c12a8bc(&uStack_d4,0x18,0x2cbe5ea4,*(undefined1 *)(param_2 + 0x4e),*(undefined1 *)(param_2 + 0x4f))
      ;
    }
    else {
      FUN_0c12a8bc(&uStack_d4,0x18,0x2cbe5ea4,*(undefined1 *)(param_2 + 0x4f),*(undefined1 *)(param_2 + 0x4e))
      ;
    }
  }
LAB_0c5c4228:
  func_0x0c4c9490(uVar3,&uStack_d4);
  uVar3 = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c8980(&uStack_d4,0,0xaa);
  if (*(short *)(param_2 + 0x30) == 0) {
    if (*(int *)(param_2 + 0x18) != 0) {
      if ((*(char *)(param_2 + 0x1c) == '\0') || (*(char *)(param_2 + 0x1d) == '\0')) {
        FUN_0c12a8bc(&uStack_d4,0xaa,0x2cb417c4);
      }
      else {
        FUN_0c12a8bc(&uStack_d4,0xaa,0x2cb4c494,*(int *)(param_2 + 0x18),0x2cb6519c);
      }
      func_0x0c4c9490(uVar3,&uStack_d4);
      FUN_0c130d20(6,0x2cbf0fec,0x2cb92d88,0x2cd4086c);
    }
  }
  else {
    FUN_0c12a8bc(&uStack_d4,0xaa,0x2cb417c4,*(undefined4 *)(*(int *)(param_2 + 0x34) + 4));
    if (1 < *(ushort *)(param_2 + 0x30)) {
      iVar8 = 1;
      iVar6 = 0xc;
      do {
        iVar7 = func_0x0c4c85b0(&uStack_d4);
        FUN_0c12a8bc((int)&uStack_d4 + iVar7,0xaa - iVar7,0x2cbf0fe4,
           *(undefined4 *)(*(int *)(param_2 + 0x34) + iVar6 + 4));
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar8 < (int)(uint)*(ushort *)(param_2 + 0x30));
    }
    func_0x0c4c9490(uVar3,&uStack_d4);
  }
  func_0x0c4c8628(uVar3,0x144,0x200007d1);
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8090(uVar4);
  iVar6 = func_0x0c4c79b0(uVar3);
  if ((0x30 < iVar6) && (func_0x0c4c8830(uVar3,1,0), 0xef < iVar6)) {
    func_0x0c4c80e8(uVar3,0xf0);
    func_0x0c4c8bf8(uVar3,1);
  }
  uVar5 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar5,0x144);
  func_0x0c4c8830(uVar5,2,0);
  FUN_0c3ff898(uVar5,0x2010cef8,0xff,0);
  func_0x0c4c8a70(uVar5,0x999999,0);
  FUN_0c465344(uRam201203d4,0,&uStack_d4,0x40);
  func_0x0c4c9490(uVar5,&uStack_d4);
  func_0x0c4c8ef0(uVar5,uVar3,0xe,0,0x10);
  uVar3 = FUN_0c988474(uVar2);
  func_0x0c4c8628(uVar3,0x144,0x58);
  func_0x0c4c8ef0(uVar3,uVar5,0xe,0,0x18);
  FUN_0c988510(uVar3,0x277af7);
  binary_parse_get_sprite(uVar3,0);
  uVar5 = FUN_0c125c38(0x2cbf0b1c);
  FUN_0c988688(uVar3,uVar5);
  FUN_0c9885b4(uVar3,0xffffff);
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c684801,7,param_2);
  if (*(char *)(param_2 + 0x48) == '\x01') {
    iVar6 = FUN_0c988474(uVar2);
    func_0x0c4c8628(iVar6,0x144,0x58);
    func_0x0c4c8ef0(iVar6,uVar3,0xe,0,8);
    FUN_0c988510(iVar6,0x222222);
    binary_parse_get_sprite(iVar6,0);
    uVar5 = FUN_0c125c38(0x2cbf1014);
    FUN_0c988688(iVar6,uVar5);
    FUN_0c9885b4(iVar6,0xffffff);
    func_0x0c4c8420(*(undefined4 *)(iVar6 + 0x34),0x114);
    func_0x0c4c8bf8(*(undefined4 *)(iVar6 + 0x34),3);
    func_0x0c4c8960(iVar6,2);
    func_0x0c4c83f0(iVar6,&UNK_0c684039,7,param_2);
  }
  iVar6 = FUN_0c988474(uVar2);
  func_0x0c4c8628(iVar6,0x144,0x58);
  uStack_fc = CONCAT13(uStack_fc._3_1_,0x220000);
  uStack_fc = CONCAT22(uStack_fc._2_2_,0x2222);
  FUN_0c988510(iVar6,uStack_fc);
  binary_parse_get_sprite(iVar6,0);
  uVar2 = FUN_0c125c38(0x2cbf1034);
  FUN_0c988688(iVar6,uVar2);
  FUN_0c9885b4(iVar6,0xffffff);
  func_0x0c4c8420(*(undefined4 *)(iVar6 + 0x34),0x114);
  func_0x0c4c8bf8(*(undefined4 *)(iVar6 + 0x34),3);
  func_0x0c4c8960(iVar6,2);
  func_0x0c4c83f0(iVar6,&UNK_0c68478d,7,param_2);
  if (*(char *)(param_2 + 0x48) == '\x01') {
    uVar2 = 0x68;
  }
  else {
    uVar2 = 8;
  }
  func_0x0c4c8ef0(iVar6,uVar3,0xe,0,uVar2);
  func_0x0c4c8090(uVar4);
  uVar9 = CONCAT44(uRam200dce84,uRam200dce80);
  uStack_e0 = (uint)bRam201203a0;
  if (uStack_e0 == 0) {
    puStack_e4 = &UNK_0c683ff1;
    uStack_f0 = 0x1e;
    uStack_ec = 0;
    iStack_e8 = param_2;
    uStack_dc = uStack_e0;
    uVar9 = FUN_0c980370(&uStack_f0);
  }
  uRam200dce84 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam200dce80 = (undefined4)uVar9;
  bRam201203a0 = 0;
  return;
}


