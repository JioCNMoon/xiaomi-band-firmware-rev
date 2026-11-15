//  @ 0xc2d52a8  (thumb)

void FUN_0c2d52a8(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined2 uStack_15a;
  undefined2 uStack_156;
  undefined2 uStack_152;
  uint uStack_150;
  int iStack_14c;
  char acStack_148 [8];
  undefined8 uStack_140;
  undefined4 uStack_120;
  undefined1 auStack_11c [28];
  longlong lStack_100;
  undefined1 uStack_f4;
  char cStack_f0;
  int iStack_ec;
  undefined1 auStack_d4 [12];
  undefined1 uStack_c8;
  char cStack_c4;
  int iStack_c0;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [128];
  
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x7c);
  func_0x0c06b470(&uStack_150);
  uStack_120 = 0;
  func_0x0c4349c0(auStack_11c,0,0x1c);
  lVar7 = func_0x0c06b470(0);
  lStack_100 = lVar7;
  func_0x0c0712d4(&lStack_100,auStack_d4);
  uStack_140._0_4_ = (uint)lVar7 - 0x15180;
  uStack_140._4_4_ = (int)((ulonglong)lVar7 >> 0x20) - (uint)((uint)lVar7 < 0x15180);
  func_0x0c0712d4(&uStack_140,&lStack_100);
  cVar1 = cStack_f0;
  uVar8 = uStack_f4;
  uStack_140 = lVar7 + 0x15180;
  uVar5 = iStack_ec + 0x76c;
  func_0x0c0712d4(&uStack_140,&lStack_100);
  uVar4 = (uint)*(ushort *)(param_2 + 0x4a);
  if (((uVar5 & 0xffff) == uVar4) &&
     (uStack_156 = CONCAT11(uVar8,cVar1 + '\x01'), uStack_156 == *(short *)(param_2 + 0x4c))) {
    uVar2 = 0x2c6e1f38;
LAB_0c2d5384:
    uVar2 = func_0x0c0645e0(uVar2);
    func_0x0c068350(&uStack_120,0x20,0x2c64bb12,uVar2);
  }
  else {
    if (((iStack_ec + 0x76cU & 0xffff) == uVar4) &&
       (uStack_15a = CONCAT11(uStack_f4,cStack_f0 + '\x01'),
       uStack_15a == *(short *)(param_2 + 0x4c))) {
      uVar2 = 0x2c6ce07d;
      goto LAB_0c2d5384;
    }
    if ((iStack_c0 + 0x76cU & 0xffff) == uVar4) {
      uStack_152 = CONCAT11(uStack_c8,cStack_c4 + '\x01');
      if (uStack_152 == *(short *)(param_2 + 0x4c)) {
        uVar2 = 0x2c6c7bbe;
        goto LAB_0c2d5384;
      }
      uVar2 = func_0x0c0645e0(0x2c6e1fce);
      func_0x0c068350(&uStack_120,0x20,uVar2,*(undefined1 *)(param_2 + 0x4c),
                      *(undefined1 *)(param_2 + 0x4d));
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c6e1fb5);
      func_0x0c068350(&uStack_120,0x20,uVar2,*(undefined2 *)(param_2 + 0x4a),
                      *(undefined1 *)(param_2 + 0x4c),*(undefined1 *)(param_2 + 0x4d));
    }
  }
  func_0x0c478576(&uStack_a8,&uStack_120,0x20);
  func_0x0c478576(&uStack_a8,0x2c6ba5dc,2);
  iVar3 = func_0x0c434888(&uStack_a8);
  func_0x0c2ea340(acStack_148,9);
  uVar4 = (uint)*(byte *)(param_2 + 0x4e);
  if (acStack_148[0] == '\x01') {
    if (uVar4 < 0xd) {
      if (uVar4 == 0) {
        uVar4 = 0xc;
      }
      uVar2 = func_0x0c0645e0(0x2c6e1fdd);
      uVar8 = *(undefined1 *)(param_2 + 0x4f);
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c6e1f46);
      uVar8 = *(undefined1 *)(param_2 + 0x4f);
      uVar4 = uVar4 - 0xc;
    }
  }
  else {
    uVar8 = *(undefined1 *)(param_2 + 0x4f);
    uVar2 = 0x2c6bc2c8;
  }
  func_0x0c068350(&uStack_140,0x20,uVar2,uVar4,uVar8);
  func_0x0c478576(&uStack_a8,&uStack_140,0x7f - iVar3);
  if (*(char *)(param_2 + 0x14) == '\0') goto LAB_0c2d543a;
  func_0x0c478576(&uStack_a8,0x2c6ba5dc,2);
  iVar3 = func_0x0c434888(&uStack_a8);
  if (*(char *)(param_2 + 0x14) == '\x01') {
    uVar2 = 0x2c6e1f5d;
    goto code_r0x0c2d542a;
  }
  switch(*(char *)(param_2 + 0x14)) {
  case '\x04':
    uVar2 = 0x2c6e1f95;
    break;
  case '\x05':
    if (*(char *)(param_2 + 0x15) == '\0') goto LAB_0c2d543a;
    uVar2 = FUN_0c2ccfc8(param_2);
    goto code_r0x0c2d542e;
  case '\x06':
    uVar2 = 0x2c6e1f6a;
    break;
  case '\a':
    uVar2 = 0x2c6e1f78;
    break;
  case '\b':
    uVar2 = 0x2c6e1f87;
    break;
  default:
    goto LAB_0c2d543a;
  }
code_r0x0c2d542a:
  uVar2 = func_0x0c0645e0(uVar2);
code_r0x0c2d542e:
  func_0x0c478576(&uStack_a8,uVar2,0x7f - iVar3);
LAB_0c2d543a:
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x2c),&uStack_a8);
  iVar3 = *(int *)(param_2 + 0x44);
  bVar6 = *(uint *)(param_2 + 0x40) < uStack_150;
  if ((int)((iVar3 - iStack_14c) - (uint)bVar6) < 0 !=
      (SBORROW4(iVar3,iStack_14c) != SBORROW4(iVar3 - iStack_14c,(uint)bVar6))) {
    iVar3 = func_0x0c434888(&uStack_a8);
    func_0x0c478576(&uStack_a8,0x2c6ba5dc,2);
    uVar2 = func_0x0c0645e0(0x2c6e1fa4);
    func_0x0c478576(&uStack_a8,uVar2,0x7f - iVar3);
    func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x2c),&uStack_a8);
    func_0x0c1c303a(*(undefined4 *)(param_1 + 0x2c),0xffaaaaaa,0);
  }
  if (iRam200d01b0 == 0) {
    uVar2 = 0xffaaaaaa;
  }
  else {
    uVar2 = 0xff666666;
  }
  func_0x0c1c303a(*(undefined4 *)(param_1 + 0x2c),uVar2,0);
  if (*(short *)(param_2 + 0x30) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x38);
  }
  func_0x0c1bc8b8(*(undefined4 *)(param_1 + 0x2c),uVar2,0xd,0,2);
  return;
}


