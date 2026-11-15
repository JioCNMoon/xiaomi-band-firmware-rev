// add_alarm_clock_cb @ 0xc1335ac  (thumb)

undefined4 add_alarm_clock_cb(undefined4 param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [56];
  uint uStack_60;
  uint uStack_5c;
  
  iVar2 = func_0x0c434888();
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      iVar3 = 0x2c62996e;
      pcVar1 = pcRam200a1a04;
    }
    else {
      iVar3 = iVar2 * 2;
      pcVar1 = pcRam200a19d0;
    }
    iVar3 = (*pcVar1)(iVar3);
    if (iVar3 != 0) {
      uVar4 = update_alarm_clock_cb(iVar3,param_1,iVar2);
      uVar6 = iVar2 * 2;
      uStack_a8 = 0x67452301;
      uStack_a4 = 0xefcdab89;
      uStack_a0 = 0x98badcfe;
      uStack_9c = 0x10325476;
      uStack_b0 = uVar6 & 0x1fffffff;
      uStack_ac = uVar6 >> 0x1d;
      if (0x3f < uVar6) {
        uVar4 = func_0x0c1245e4(&uStack_b0,uVar4,uVar6 & 0xffffffc0);
        uVar6 = uVar6 & 0x3f;
      }
      func_0x0c4349f0(auStack_98,uVar4,uVar6);
      uVar5 = uStack_b0 & 0x3f;
      auStack_98[uVar5] = 0x80;
      uVar6 = 0x3f - uVar5;
      iVar2 = uVar5 + 1;
      if (uVar6 < 8) {
        func_0x0c4349c0(auStack_98 + uVar5 + 1,0);
        func_0x0c1245e4(&uStack_b0,auStack_98,0x40);
        uVar6 = 0x40;
        iVar2 = 0;
      }
      func_0x0c4349c0(auStack_98 + iVar2,0,uVar6 - 8);
      uStack_b0 = uStack_b0 << 3;
      uStack_5c = uStack_ac;
      uStack_60 = uStack_b0;
      func_0x0c1245e4(&uStack_b0,auStack_98,0x40);
      *param_2 = (char)uStack_a8;
      param_2[1] = (char)((uint)uStack_a8 >> 8);
      param_2[3] = (char)((uint)uStack_a8 >> 0x18);
      param_2[2] = (char)((uint)uStack_a8 >> 0x10);
      param_2[4] = (char)uStack_a4;
      param_2[5] = (char)((uint)uStack_a4 >> 8);
      param_2[7] = (char)((uint)uStack_a4 >> 0x18);
      param_2[6] = (char)((uint)uStack_a4 >> 0x10);
      param_2[8] = (char)uStack_a0;
      param_2[9] = (char)((uint)uStack_a0 >> 8);
      param_2[0xb] = (char)((uint)uStack_a0 >> 0x18);
      param_2[10] = (char)((uint)uStack_a0 >> 0x10);
      param_2[0xc] = (char)uStack_9c;
      param_2[0xd] = (char)((uint)uStack_9c >> 8);
      param_2[0xf] = (char)((uint)uStack_9c >> 0x18);
      param_2[0xe] = (char)((uint)uStack_9c >> 0x10);
      func_0x0c4349c0(&uStack_b0,0,0x98);
      func_0x0c4349c0(param_2 + 0x10,0,5);
      (*pcRam200a19cc)(iVar3);
      return 0;
    }
  }
  return 0x1b;
}


