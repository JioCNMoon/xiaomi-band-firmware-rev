/* media_data_song_num @ 0xc945848 */

void media_data_song_num(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  uint uVar6;
  int *piVar7;
  int *unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  bool bVar8;
  bool bVar9;
  undefined1 auStack_28 [4];
  uint uStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  bVar8 = (param_3 >> 0x1b & 1) != 0;
  bVar9 = param_3 >> 0x1c == 0;
  if (!bVar8 || bVar9) {
    uVar6 = unaff_r6 + 0x10U & 0xfffffff0;
    uVar3 = func_0x0c6896b8(uVar6);
    *(uint *)(unaff_r7 + 4) = uVar6 | 1;
    *(int *)(unaff_r7 + 8) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    func_0x0ca006d4();
    func_0x0c8cb8ec();
    func_0x0c944b28();
    if (-1 < (int)((uint)(byte)unaff_r7[4] << 0x1f)) {
      return;
    }
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    return;
  }
  func_0x0c12bd0c();
  iVar4 = iRam0000001f;
  piVar7 = piRam0000001b;
  uVar2 = uRam00000017;
  uVar6 = uRam00000013;
  if (!bVar8 || bVar9) goto LAB_0c945934;
  if (!bVar8) goto LAB_0c945910;
  if (bVar8) {
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    uRam00000013 = 0;
    iRam0000001f = 0;
    uStack_24 = uVar6;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar4;
    if (iVar4 == 0) goto code_r0x0c945902;
    uVar5 = piVar7[1];
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar5 = uVar5 & uVar2 - 1;
    }
    else if (uVar2 <= uVar5) {
      uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
    }
    *(int ***)(uVar6 + uVar5 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      param_4 = piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      param_3 = uRam00000013;
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        param_4 = param_4 & uRam00000017 - 1;
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (uRam00000017 <= param_4) {
          param_4 = param_4 - uRam00000017 * (param_4 / uRam00000017);
          unaff_r7 = auStack_28;
        }
      }
      goto code_r0x0c9458fc;
    }
  }
  else {
code_r0x0c9458fc:
    *(int **)(param_3 + param_4 * 4) = unaff_r4;
  }
  piVar7 = *(int **)(unaff_r7 + 0xc);
code_r0x0c945902:
  if (piVar7 != (int *)0x0) {
    unaff_r5 = (int *)*piVar7;
    bVar1 = *(byte *)(piVar7 + 5);
    unaff_r4 = piVar7;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
LAB_0c945934:
        func_0x0c6888b8(unaff_r4,0x24);
        unaff_r4 = unaff_r5;
      }
      else {
LAB_0c945910:
        func_0x0c6888b8(unaff_r4,0x24);
        unaff_r4 = unaff_r5;
      }
      if (unaff_r4 == (int *)0x0) break;
      unaff_r5 = (int *)*unaff_r4;
      bVar1 = *(byte *)(unaff_r4 + 5);
    }
  }
  iVar4 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar4 != 0) {
    func_0x0c6888b8(iVar4,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}

