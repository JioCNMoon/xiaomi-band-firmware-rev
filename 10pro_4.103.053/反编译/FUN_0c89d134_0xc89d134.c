// FUN_0c89d134 @ 0xc89d134  (thumb)

int FUN_0c89d134(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int aiStack_bc [2];
  int iStack_b4;
  int aiStack_ac [3];
  undefined4 uStack_a0;
  int *piStack_9c;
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
  
  uStack_e4 = 0;
  uStack_e0 = 0;
  iStack_ec = 0;
  iStack_e8 = param_1;
  iStack_dc = func_0x0c597390(uRam20116bd0,&iStack_ec);
  if (iStack_dc == 0) {
    piStack_9c = &iStack_dc;
    puStack_94 = &uStack_cc;
    uStack_cc = uRam2cdfae98;
    uStack_c8 = uRam2cdfae9c;
    uStack_c4 = uRam2cdfaea0;
    uStack_c0 = uRam2cdfaea4;
    iStack_d8 = iStack_dc;
    iStack_d4 = iStack_dc;
    iStack_d0 = iStack_dc;
    iStack_98 = iStack_dc;
    iStack_90 = iStack_dc;
    iStack_8c = iStack_dc;
    iStack_88 = iStack_dc;
    iStack_84 = iStack_dc;
    iStack_80 = iStack_dc;
    func_0x0c597190(param_1,aiStack_bc);
    func_0x0c597250(aiStack_7c);
    uStack_60 = *(undefined4 *)(param_1 + 0x34);
    uStack_5c = *(undefined4 *)(param_1 + 0x40);
    uStack_58 = *(undefined4 *)(param_1 + 0x44);
    bVar4 = (byte)((((uint)*(byte *)(param_1 + 0x6c) << 0x1b) >> 0x1f) << 3);
    if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1a) < 0) {
      bVar4 = bVar4 | 1;
    }
    aiStack_7c[0] = param_1;
    aiStack_ac[0] = func_0x0c596100(param_1,0,1);
    if (((aiStack_ac[0] == 0x200007d1) &&
        (aiStack_ac[0] = func_0x0c596100(param_1,0,5), aiStack_ac[0] == 0x1fffffff)) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0x33) << 0x1c))) {
      bVar4 = bVar4 | 2;
    }
    bStack_21 = bVar4;
    FUN_0c89d068(param_1,0,aiStack_7c);
    func_0x0c595b10(&bStack_22,&uStack_23,*(undefined4 *)(param_1 + 0x34));
    iStack_4c = func_0x0c596b08(param_1);
    iStack_48 = func_0x0c597270(param_1);
    if ((iStack_4c != 0xffff) && (iStack_48 != 0xffff)) {
      uVar2 = func_0x0c596100(param_1,0x40000,0x58);
      aiStack_ac[0] = func_0x0c596c18(param_1,0x40000);
      uStack_41 = (undefined2)aiStack_ac[0];
      uStack_3f = (undefined1)((uint)aiStack_ac[0] >> 0x10);
      aiStack_ac[0] = func_0x0c596100(param_1,0x40000,0x1c,(uint)(aiStack_ac[0] << 8) >> 0x18,uVar2)
      ;
      uStack_3e = (undefined2)aiStack_ac[0];
      uStack_3c = (undefined1)((uint)aiStack_ac[0] >> 0x10);
    }
    aiStack_ac[2] = (iStack_b4 - aiStack_bc[0]) + 1;
    if ((((*(byte *)(param_1 + 0x6c) & 6) == 2) && (bStack_22 - 2 < 2)) &&
       (aiStack_ac[2] < *(int *)(param_1 + 0x40))) {
      cVar1 = func_0x0c596100(param_1,0,0x27);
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
    func_0x0c596028(&piStack_9c,aiStack_7c,aiStack_ac,0xc89caf5);
    if (0 < iStack_d0) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        func_0x0c596638(*(undefined4 *)(iStack_d4 + iVar5));
        iVar5 = iVar5 + 0x14;
      } while (iVar6 < iStack_d0);
      if (0 < iStack_d0) {
        iVar5 = 0;
        do {
          iVar6 = iVar5 * 4;
          iVar5 = iVar5 + 5;
          iStack_ec = iStack_ec + *(int *)(*(int *)(iStack_d4 + iVar6) + 0x7c);
        } while (iVar5 != iStack_d0 * 5);
      }
    }
    iVar5 = func_0x0c5967f8(uRam20116bd0,&iStack_ec,0);
    if (iVar5 != 0) {
      puVar3 = (undefined4 *)func_0x0c5967c0();
      *puVar3 = *puVar3;
      puVar3[1] = puVar3[1];
      puVar3[2] = iStack_d4;
      puVar3[3] = iStack_d0;
      return iVar5;
    }
    if (0 < iStack_d0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        iVar5 = iVar5 + 1;
        func_0x0c596738(*(undefined4 *)(iStack_d4 + iVar6));
        iVar6 = iVar6 + 0x14;
      } while (iVar5 < iStack_d0);
    }
    func_0x0c596b38(iStack_d4);
    iStack_dc = 0;
  }
  return iStack_dc;
}


