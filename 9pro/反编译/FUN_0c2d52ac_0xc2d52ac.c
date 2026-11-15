//  @ 0xc2d52ac  (thumb)

void FUN_0c2d52ac(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined2 uStack_136;
  undefined2 uStack_132;
  undefined2 uStack_12e;
  uint uStack_12c;
  int iStack_128;
  char acStack_124 [8];
  undefined8 uStack_11c;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [28];
  longlong lStack_dc;
  undefined1 uStack_d0;
  char cStack_cc;
  int iStack_c8;
  undefined1 auStack_b0 [12];
  undefined1 uStack_a4;
  char cStack_a0;
  int iStack_9c;
  undefined4 uStack_84;
  undefined1 auStack_80 [128];
  
  uStack_84 = 0;
  func_0x0c4349c0(auStack_80,0,0x7c);
  func_0x0c06b470(&uStack_12c);
  uStack_fc = 0;
  func_0x0c4349c0(auStack_f8,0,0x1c);
  lVar7 = func_0x0c06b470(0);
  lStack_dc = lVar7;
  func_0x0c0712d4(&lStack_dc,auStack_b0);
  uStack_11c._0_4_ = (uint)lVar7 - 0x15180;
  uStack_11c._4_4_ = (int)((ulonglong)lVar7 >> 0x20) - (uint)((uint)lVar7 < 0x15180);
  func_0x0c0712d4(&uStack_11c,&lStack_dc);
  cVar1 = cStack_cc;
  uVar8 = uStack_d0;
  uStack_11c = lVar7 + 0x15180;
  uVar5 = iStack_c8 + 0x76c;
  func_0x0c0712d4(&uStack_11c,&lStack_dc);
  uVar4 = (uint)*(ushort *)(param_2 + 0x4a);
  if (((uVar5 & 0xffff) == uVar4) &&
     (uStack_132 = CONCAT11(uVar8,cVar1 + '\x01'), uStack_132 == *(short *)(param_2 + 0x4c))) {
    uVar2 = 0x2c6e1f38;
LAB_0c2d5384:
    uVar2 = func_0x0c0645e0(uVar2);
    func_0x0c068350(&uStack_fc,0x20,0x2c64bb12,uVar2);
  }
  else {
    if (((iStack_c8 + 0x76cU & 0xffff) == uVar4) &&
       (uStack_136 = CONCAT11(uStack_d0,cStack_cc + '\x01'),
       uStack_136 == *(short *)(param_2 + 0x4c))) {
      uVar2 = 0x2c6ce07d;
      goto LAB_0c2d5384;
    }
    if ((iStack_9c + 0x76cU & 0xffff) == uVar4) {
      uStack_12e = CONCAT11(uStack_a4,cStack_a0 + '\x01');
      if (uStack_12e == *(short *)(param_2 + 0x4c)) {
        uVar2 = 0x2c6c7bbe;
        goto LAB_0c2d5384;
      }
      uVar2 = func_0x0c0645e0(0x2c6e1fce);
      func_0x0c068350(&uStack_fc,0x20,uVar2,*(undefined1 *)(param_2 + 0x4c),
                      *(undefined1 *)(param_2 + 0x4d));
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c6e1fb5);
      func_0x0c068350(&uStack_fc,0x20,uVar2,*(undefined2 *)(param_2 + 0x4a),
                      *(undefined1 *)(param_2 + 0x4c),*(undefined1 *)(param_2 + 0x4d));
    }
  }
  func_0x0c478576(&uStack_84,&uStack_fc,0x20);
  func_0x0c478576(&uStack_84,0x2c6ba5dc,2);
  iVar3 = func_0x0c434888(&uStack_84);
  func_0x0c2ea340(acStack_124,9);
  uVar4 = (uint)*(byte *)(param_2 + 0x4e);
  if (acStack_124[0] == '\x01') {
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
  func_0x0c068350(&uStack_11c,0x20,uVar2,uVar4,uVar8);
  func_0x0c478576(&uStack_84,&uStack_11c,0x7f - iVar3);
  if (*(char *)(param_2 + 0x14) == '\0') goto LAB_0c2d543a;
  func_0x0c478576(&uStack_84,0x2c6ba5dc,2);
  iVar3 = func_0x0c434888(&uStack_84);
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
  func_0x0c478576(&uStack_84,uVar2,0x7f - iVar3);
LAB_0c2d543a:
  func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x2c),&uStack_84);
  iVar3 = *(int *)(param_2 + 0x44);
  bVar6 = *(uint *)(param_2 + 0x40) < uStack_12c;
  if ((int)((iVar3 - iStack_128) - (uint)bVar6) < 0 !=
      (SBORROW4(iVar3,iStack_128) != SBORROW4(iVar3 - iStack_128,(uint)bVar6))) {
    iVar3 = func_0x0c434888(&uStack_84);
    func_0x0c478576(&uStack_84,0x2c6ba5dc,2);
    uVar2 = func_0x0c0645e0(0x2c6e1fa4);
    func_0x0c478576(&uStack_84,uVar2,0x7f - iVar3);
    func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x2c),&uStack_84);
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


