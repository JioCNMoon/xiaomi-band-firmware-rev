// FUN_0c9a628c @ 0xc9a628c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9a628c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int aiStack_bc [2];
  int iStack_b4;
  int aiStack_ac [3];
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int aiStack_7c [7];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_4c;
  int iStack_48;
  undefined2 uStack_41;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined1 uStack_23;
  byte bStack_22;
  byte bStack_21;
  
  uStack_e8 = 0;
  iStack_e4 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_ec = 0;
  iStack_dc = 0;
  iStack_e0 = 0;
  iStack_d8 = param_1;
  iVar2 = func_0x0ca01118(uRam2013eae0,&iStack_dc);
  if (iVar2 == 0) {
    puStack_9c = &uStack_ec;
    puStack_94 = &uStack_cc;
    uStack_cc = uRam2cdba88c;
    uStack_c8 = uRam2cdba890;
    uStack_c4 = uRam2cdba894;
    uStack_c0 = uRam2cdba898;
    iStack_98 = iVar2;
    iStack_90 = iVar2;
    iStack_8c = iVar2;
    iStack_88 = iVar2;
    iStack_84 = iVar2;
    iStack_80 = iVar2;
    func_0x0ca01210(param_1,aiStack_bc);
    func_0x0ca00b88(aiStack_7c);
    uStack_60 = *(undefined4 *)(param_1 + 0x34);
    uStack_5c = *(undefined4 *)(param_1 + 0x40);
    uStack_58 = *(undefined4 *)(param_1 + 0x44);
    bVar7 = (byte)((((uint)*(byte *)(param_1 + 0x6c) << 0x1b) >> 0x1f) << 3);
    if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1a) < 0) {
      bVar7 = bVar7 | 1;
    }
    aiStack_7c[0] = param_1;
    aiStack_ac[0] = func_0x0ca00e08(param_1,0,1);
    if (((aiStack_ac[0] == 0x200007d1) &&
        (aiStack_ac[0] = func_0x0ca00e08(param_1,0,5), aiStack_ac[0] == 0x1fffffff)) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0x33) << 0x1c))) {
      bVar7 = bVar7 | 2;
    }
    bStack_21 = bVar7;
    FUN_0c9a61c0(param_1,0,aiStack_7c);
    func_0x0ca01340(&bStack_22,&uStack_23,*(undefined4 *)(param_1 + 0x34));
    iStack_4c = func_0x0ca00cb8(param_1);
    iStack_48 = func_0x0ca003a0(param_1);
    if ((iStack_4c != 0xffff) && (iStack_48 != 0xffff)) {
      func_0x0ca00e08(param_1,0x40000,0x58);
      aiStack_ac[0] = func_0x0ca00740(param_1,0x40000);
      uStack_41 = (undefined2)aiStack_ac[0];
      uStack_3f = (undefined1)((uint)aiStack_ac[0] >> 0x10);
      aiStack_ac[0] = func_0x0ca00e08(param_1,0x40000,0x1c);
      uStack_3e = (undefined2)aiStack_ac[0];
      uStack_3c = (undefined1)((uint)aiStack_ac[0] >> 0x10);
    }
    aiStack_ac[2] = (iStack_b4 - aiStack_bc[0]) + 1;
    if ((((*(byte *)(param_1 + 0x6c) & 6) == 2) && (bStack_22 - 2 < 2)) &&
       (aiStack_ac[2] < *(int *)(param_1 + 0x40))) {
      cVar1 = func_0x0ca00e08(param_1,0);
      if (cVar1 == '\x01') {
        bStack_22 = 3;
      }
      else {
        bStack_22 = 1;
      }
      aiStack_ac[2] = (iStack_b4 - aiStack_bc[0]) + 1;
    }
    iVar5 = 0;
    uStack_a0 = 0x7fffffff;
    aiStack_ac[0] = 0;
    aiStack_ac[1] = 0;
    func_0x0ca00318(&puStack_9c,aiStack_7c,aiStack_ac,&UNK_0ca65c4d);
    if (0 < iStack_e0) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        func_0x0ca006a8(*(undefined4 *)(iStack_e4 + iVar5));
        iVar5 = iVar5 + 0x14;
      } while (iVar8 < iStack_e0);
      if (0 < iStack_e0) {
        iVar5 = 0;
        do {
          iVar8 = iVar5 * 4;
          iVar5 = iVar5 + 5;
          iStack_dc = iStack_dc + *(int *)(*(int *)(iStack_e4 + iVar8) + 0x7c);
        } while (iVar5 != iStack_e0 * 5);
      }
    }
    if (iStack_dc == 0) {
      uVar4 = 0x124;
      uVar6 = 0x2ccab7a8;
    }
    else {
      iVar5 = func_0x0ca00620(uRam2013eae0,&iStack_dc,0);
      if (iVar5 != 0) {
        puVar3 = (undefined4 *)func_0x0ca01388();
        *puVar3 = *puVar3;
        puVar3[1] = puVar3[1];
        puVar3[2] = iStack_e4;
        puVar3[3] = iStack_e0;
        return iVar5;
      }
      uVar4 = 0x12a;
      uVar6 = _FUN_0c9a651c;
    }
    func_0x0ca00ac0(3,0x2ccab744,uVar4,0x2cdba838,uVar6);
    if (0 < iStack_e0) {
      iVar5 = 0;
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        func_0x0ca00440(*(undefined4 *)(iStack_e4 + iVar5));
        iVar5 = iVar5 + 0x14;
      } while (iVar8 < iStack_e0);
    }
    func_0x0ca008d0(iStack_e4);
  }
  return iVar2;
}


