//  @ 0xc3c10fc  (thumb)

void FUN_0c3c10fc(int *param_1)

{
  short sVar1;
  short sVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  short sStack_ac;
  short sStack_aa;
  undefined1 auStack_a8 [8];
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_80;
  short sStack_7c;
  short sStack_7a;
  undefined1 uStack_78;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_6c;
  undefined4 **ppuStack_68;
  undefined1 auStack_60 [2];
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined1 auStack_48 [4];
  undefined2 uStack_44;
  byte bStack_37;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x16) {
    iVar9 = *param_1;
    if ((*(short *)(iVar9 + 100) != *(short *)(iVar9 + 0x66)) && (*(short *)(iVar9 + 0x62) != 0)) {
      puVar3 = (undefined1 *)func_0x0c1c12d0();
      uVar12 = (uint)*(ushort *)(iVar9 + 0x5a);
      sStack_ac = *(short *)(iVar9 + 0x14) + (short)(uVar12 * (int)*(short *)(iVar9 + 0x5c) >> 8);
      sStack_aa = *(short *)(iVar9 + 0x16) + (short)(uVar12 * (int)*(short *)(iVar9 + 0x5e) >> 8);
      uVar7 = (int)*(short *)(iVar9 + 100) % 0x2d0 & 0xffff;
      uVar10 = (int)*(short *)(iVar9 + 0x66) % 0x2d0 & 0xffff;
      iVar8 = iVar9 + 0x14;
      uVar11 = uVar10;
      if (uVar10 < uVar7) {
        uVar11 = uVar10 + 0x168;
      }
      if (uVar10 < uVar7) {
        uVar11 = uVar11 & 0xffff;
      }
      sVar1 = *(short *)(iVar9 + 0x62);
      sVar2 = *(short *)(iVar9 + 0x60);
      iVar4 = func_0x0c1d7a44(auStack_a8,iVar8,*(undefined4 *)(puVar3 + 0xc));
      if (iVar4 != 0) {
        iVar4 = uVar12 * (int)sVar1;
        func_0x0c4349c0(auStack_48,0,0x14);
        uStack_44 = (undefined2)((uint)iVar4 >> 8);
        fStack_34 = (float)(longlong)
                           (int)(short)((short)((iVar4 * 0x100 >> 0x10) / 2) +
                                       (short)(uVar12 * (int)sVar2 >> 8));
        fStack_30 = (float)uVar7;
        fStack_2c = (float)uVar11;
        bStack_37 = bStack_37 & 0xfb | (*(char *)(iVar9 + 0x68) == '\x01') << 2;
        uVar5 = func_0x0c1e7c98(2,auStack_48);
        uVar6 = func_0x0c1d9b80();
        func_0x0c066740(uVar6,uVar5);
        iVar4 = func_0x0c1ea444(uVar6,2,&sStack_ac,auStack_48);
        func_0x0c4349c0(&uStack_74,0,0x14);
        uStack_73 = uVar11 == uVar7;
        uStack_6c = 0xff;
        uStack_74 = 1;
        func_0x0c4349c0(&uStack_88,0,0x14);
        uStack_88 = *(undefined4 *)(puVar3 + 4);
        uStack_84 = *(undefined4 *)(puVar3 + 8);
        sStack_7c = ((*(short **)(puVar3 + 8))[2] + 1) - **(short **)(puVar3 + 8);
        sStack_7a = (*(short *)(*(int *)(puVar3 + 8) + 6) + 1) -
                    *(short *)(*(int *)(puVar3 + 8) + 2);
        uStack_78 = *puVar3;
        puStack_80 = auStack_a8;
        uStack_8c = func_0x0c4349c0(auStack_60,0,0x18);
        uStack_5e = *(undefined2 *)(iVar9 + 0x5a);
        uStack_5c = *(undefined4 *)(iVar9 + 0x5c);
        iStack_90 = iVar8;
        if ((*(int *)(iVar9 + 0x24) == 0) ||
           (iVar9 = func_0x0c1c1c78(*(int *)(iVar9 + 0x24),0), iVar9 == 0)) {
          uStack_74 = 0;
        }
        else {
          auStack_a0[0] = *(undefined4 *)(iVar9 + 0x14);
          uStack_74 = 1;
          uStack_98 = *(undefined4 *)(iVar9 + 0x18);
          ppuStack_68 = &puStack_94;
          puStack_94 = auStack_a0;
        }
        func_0x0c1ebecc(uVar6,(int)(short)(iVar4 << 2),&uStack_74,&uStack_88);
        func_0x0c1d99dc(uVar6);
      }
    }
  }
  return;
}


