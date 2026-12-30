// FUN_0c46abd8 @ 0xc46abd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46abd8(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined2 uStack_15a;
  undefined2 uStack_156;
  undefined2 uStack_152;
  char acStack_150 [8];
  undefined4 uStack_148;
  undefined1 auStack_144 [28];
  undefined8 uStack_128;
  undefined1 auStack_104 [12];
  undefined1 uStack_f8;
  char cStack_f4;
  int iStack_f0;
  longlong lStack_d8;
  undefined1 uStack_cc;
  char cStack_c8;
  int iStack_c4;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [128];
  
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x7c);
  uVar2 = FUN_0c1debbc(param_1);
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c303a(uVar2,0xffaaaaaa,0);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2,0);
  uStack_148 = 0;
  func_0x0c4349c0(auStack_144,0,0x1c);
  lVar7 = num_connects(0);
  lStack_d8 = lVar7;
  FUN_0c0712d4(&lStack_d8,auStack_104);
  uStack_128._0_4_ = (uint)lVar7 - 0x15180;
  uStack_128._4_4_ = (int)((ulonglong)lVar7 >> 0x20) - (uint)((uint)lVar7 < 0x15180);
  FUN_0c0712d4(&uStack_128,&lStack_d8);
  cVar1 = cStack_c8;
  uVar8 = uStack_cc;
  uVar6 = iStack_c4 + 0x76c;
  uStack_128 = lVar7 + 0x15180;
  FUN_0c0712d4(&uStack_128,&lStack_d8);
  uVar5 = (uint)*(ushort *)(param_3 + 0x4a);
  if (((uVar6 & 0xffff) == uVar5) &&
     (uStack_156 = CONCAT11(uVar8,cVar1 + '\x01'), uStack_156 == *(short *)(param_3 + 0x4c))) {
    uVar3 = 0x2c6e1f38;
LAB_0c46ace6:
    uVar3 = FUN_0c0645e0(uVar3);
    FUN_0c068350(&uStack_148,0x20,0x2c64bb12,uVar3);
  }
  else {
    if (((iStack_c4 + 0x76cU & 0xffff) == uVar5) &&
       (uStack_152 = CONCAT11(uStack_cc,cStack_c8 + '\x01'),
       uStack_152 == *(short *)(param_3 + 0x4c))) {
      uVar3 = 0x2c6ce07d;
      goto LAB_0c46ace6;
    }
    if ((iStack_f0 + 0x76cU & 0xffff) == uVar5) {
      uStack_15a = CONCAT11(uStack_f8,cStack_f4 + '\x01');
      if (uStack_15a == *(short *)(param_3 + 0x4c)) {
        uVar3 = 0x2c6c7bbe;
        goto LAB_0c46ace6;
      }
      uVar3 = FUN_0c0645e0(0x2c6e1fce);
      FUN_0c068350(&uStack_148,0x20,uVar3,*(undefined1 *)(param_3 + 0x4c),
                   *(undefined1 *)(param_3 + 0x4d));
    }
    else {
      uVar3 = FUN_0c0645e0(_FUN_0c46aee0);
      FUN_0c068350(&uStack_148,0x20,uVar3,*(undefined2 *)(param_3 + 0x4a),
                   *(undefined1 *)(param_3 + 0x4c),*(undefined1 *)(param_3 + 0x4d));
    }
  }
  FUN_0c478576(&uStack_a8,&uStack_148,0x20);
  FUN_0c478576(&uStack_a8,0x2c6ba5dc,2);
  iVar4 = func_0x0c434888(&uStack_a8);
  FUN_0c2ea340(acStack_150,9);
  uVar5 = (uint)*(byte *)(param_3 + 0x4e);
  if (acStack_150[0] == '\x01') {
    if (uVar5 < 0xd) {
      if (uVar5 == 0) {
        uVar5 = 0xc;
      }
      uVar3 = FUN_0c0645e0(0x2c6e1fdd);
      uVar8 = *(undefined1 *)(param_3 + 0x4f);
    }
    else {
      uVar3 = FUN_0c0645e0(0x2c6e1f46);
      uVar8 = *(undefined1 *)(param_3 + 0x4f);
      uVar5 = uVar5 - 0xc;
    }
  }
  else {
    uVar8 = *(undefined1 *)(param_3 + 0x4f);
    uVar3 = 0x2c6bc2c8;
  }
  FUN_0c068350(&uStack_128,0x20,uVar3,uVar5,uVar8);
  FUN_0c478576(&uStack_a8,&uStack_128,0x7f - iVar4);
  if (*(char *)(param_3 + 0x14) == '\0') goto LAB_0c46ad98;
  FUN_0c478576(&uStack_a8,0x2c6ba5dc,2);
  iVar4 = func_0x0c434888(&uStack_a8);
  if (*(char *)(param_3 + 0x14) == '\x01') {
    uVar3 = 0x2c6e1f5d;
    goto code_r0x0c46ad88;
  }
  switch(*(char *)(param_3 + 0x14)) {
  case '\x04':
    uVar3 = 0x2c6e1f95;
    break;
  case '\x05':
    if (*(char *)(param_3 + 0x15) == '\0') goto LAB_0c46ad98;
    uVar3 = FUN_0c2ccfc8(param_3);
    goto code_r0x0c46ad8c;
  case '\x06':
    uVar3 = 0x2c6e1f6a;
    break;
  case '\a':
    uVar3 = 0x2c6e1f78;
    break;
  case '\b':
    uVar3 = 0x2c6e1f87;
    break;
  default:
    goto LAB_0c46ad98;
  }
code_r0x0c46ad88:
  uVar3 = FUN_0c0645e0(uVar3);
code_r0x0c46ad8c:
  FUN_0c478576(&uStack_a8,uVar3,0x7f - iVar4);
LAB_0c46ad98:
  vibrate_custom_timer_cb(uVar2,&uStack_a8);
  get_connect_state(uVar2,0);
  watch_sport_swim_outdoor(uVar2,param_2,0xd,0,4);
  return;
}


