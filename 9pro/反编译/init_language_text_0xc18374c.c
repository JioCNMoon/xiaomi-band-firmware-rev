// init_language_text @ 0xc18374c  (thumb)

void init_language_text(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  byte *pbVar12;
  byte *pbStack_48;
  byte *pbStack_44;
  undefined1 auStack_3c [12];
  byte *apbStack_30 [3];
  byte bStack_24;
  undefined1 auStack_23 [7];
  undefined1 *puStack_1c;
  
  func_0x0c45e832(auStack_3c,param_1,0xe,0xffffffff);
  func_0x0c0781a8(&bStack_24,0x2c65f041,1);
  func_0x0c187e78(&pbStack_48,auStack_3c,&bStack_24);
  func_0x0c0761d8(&bStack_24);
  pbVar2 = pbStack_44;
  if (pbStack_48 != pbStack_44) {
    func_0x0c0781a8(&bStack_24,0x2c5e42d2,1);
    func_0x0c187e78(apbStack_30,pbVar2 + -0xc,&bStack_24);
    func_0x0c0761d8(&bStack_24);
    if ((int)((uint)*apbStack_30[0] << 0x1f) < 0) {
      pbVar2 = *(byte **)(apbStack_30[0] + 8);
    }
    else {
      pbVar2 = apbStack_30[0] + 1;
    }
    uVar3 = func_0x0c0657ec(pbVar2,0,10);
    *param_2 = uVar3;
    piVar4 = (int *)func_0x0c064120();
    if (*piVar4 == 0x22) {
      if ((int)((uint)*apbStack_30[0] << 0x1f) < 0) {
        pbVar2 = *(byte **)(apbStack_30[0] + 8);
      }
      else {
        pbVar2 = apbStack_30[0] + 1;
      }
      func_0x0c06b0e8(3,0x2c667773,0x2c667578,pbVar2);
    }
    if ((int)((uint)apbStack_30[0][0xc] << 0x1f) < 0) {
      pbVar2 = *(byte **)(apbStack_30[0] + 0x14);
    }
    else {
      pbVar2 = apbStack_30[0] + 0xd;
    }
    uVar5 = func_0x0c065a9c(pbVar2,0,10);
    *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0x83 | (byte)((uVar5 & 0x1f) << 2);
    piVar4 = (int *)func_0x0c064120();
    if (*piVar4 == 0x22) {
      if ((int)((uint)apbStack_30[0][0xc] << 0x1f) < 0) {
        pbVar2 = *(byte **)(apbStack_30[0] + 0x14);
      }
      else {
        pbVar2 = apbStack_30[0] + 0xd;
      }
      func_0x0c06b0e8(3,0x2c667784,0x2c667578,pbVar2);
    }
    pbVar2 = apbStack_30[0];
    pbVar12 = apbStack_30[0] + 0x18;
    if ((int)((uint)apbStack_30[0][0x18] << 0x1f) < 0) {
      uVar5 = *(uint *)(apbStack_30[0] + 0x1c);
    }
    else {
      uVar5 = (uint)(apbStack_30[0][0x18] >> 1);
    }
    if (uVar5 == 6) {
      iVar6 = func_0x0c4593c0(pbVar12,0x2c6bb27d,6);
      if (iVar6 == 0) {
        bVar10 = *(byte *)((int)param_2 + 6) & 0xfc;
LAB_0c18385a:
        *(byte *)((int)param_2 + 6) = bVar10;
      }
      else {
        iVar6 = func_0x0c4593c0(pbVar12,0x2c6ba1d2,6);
        if (iVar6 == 0) {
          bVar10 = 1;
          bVar11 = *(byte *)((int)param_2 + 6);
          goto LAB_0c18397c;
        }
      }
    }
    else if ((uVar5 == 3) && (iVar6 = func_0x0c4593c0(pbVar12,0x2c5dc876,3), iVar6 == 0)) {
      bVar10 = 2;
      bVar11 = *(byte *)((int)param_2 + 6);
LAB_0c18397c:
      bVar10 = bVar11 & 0xfc | bVar10;
      goto LAB_0c18385a;
    }
    func_0x0c45e832(&bStack_24,pbVar2 + 0x24,1,0xffffffff);
    puVar7 = puStack_1c;
    if (-1 < (int)((uint)bStack_24 << 0x1f)) {
      puVar7 = auStack_23;
    }
    uVar1 = func_0x0c065a9c(puVar7,0,10);
    *(undefined1 *)((int)param_2 + 5) = uVar1;
    func_0x0c0761d8(&bStack_24);
    piVar4 = (int *)func_0x0c064120();
    if (*piVar4 == 0x22) {
      if ((int)((uint)apbStack_30[0][0x24] << 0x1f) < 0) {
        apbStack_30[0] = *(byte **)(apbStack_30[0] + 0x2c);
      }
      else {
        apbStack_30[0] = apbStack_30[0] + 0x25;
      }
      func_0x0c06b0e8(3,0x2c667799,0x2c667578,apbStack_30[0]);
    }
    recover_dnd_mode(apbStack_30);
  }
  if ((int)pbStack_44 - (int)pbStack_48 == 0x24) {
    func_0x0c45e832(&bStack_24,pbStack_48 + 0xc,1,0xffffffff);
    if (-1 < (int)((uint)bStack_24 << 0x1f)) {
      puStack_1c = auStack_23;
    }
    uVar1 = func_0x0c065a9c(puStack_1c,0,10);
    *(undefined1 *)(param_2 + 1) = uVar1;
    func_0x0c0761d8(&bStack_24);
    puVar8 = (undefined4 *)func_0x0c064120();
    pbVar2 = (byte *)*puVar8;
    if (pbVar2 == (byte *)0x22) {
      if ((int)((uint)pbStack_48[0xc] << 0x1f) < 0) {
        pbVar2 = *(byte **)(pbStack_48 + 0x14);
      }
      else {
        pbVar2 = pbStack_48 + 0xd;
      }
      func_0x0c06b0e8(3,0x2c6677ab,0x2c667578);
    }
    cVar9 = (char)pbVar2;
    iVar6 = func_0x0c076f7e(pbStack_48 + 0xc,0x6e,0);
    if (iVar6 != -1) {
      cVar9 = -*(char *)(param_2 + 1);
    }
    if (iVar6 != -1) {
      *(char *)(param_2 + 1) = cVar9;
    }
    if ((int)((uint)*pbStack_48 << 0x1f) < 0) {
      uVar5 = *(uint *)(pbStack_48 + 4);
    }
    else {
      uVar5 = (uint)(*pbStack_48 >> 1);
    }
    if (uVar5 != 5) goto LAB_0c183952;
    iVar6 = func_0x0c4593c0(pbStack_48,0x2c67161d,5);
    if (iVar6 == 0) {
      bVar11 = *(byte *)((int)param_2 + 6) & 0x7f;
    }
    else {
      iVar6 = func_0x0c4593c0(pbStack_48,0x2c6bf31a,5);
      if (iVar6 != 0) goto LAB_0c183952;
      bVar11 = *(byte *)((int)param_2 + 6) | 0x80;
    }
  }
  else {
    if ((int)pbStack_44 - (int)pbStack_48 != 0x18) goto LAB_0c183952;
    bVar11 = *(byte *)((int)param_2 + 6) & 0x7f;
  }
  *(byte *)((int)param_2 + 6) = bVar11;
LAB_0c183952:
  recover_dnd_mode(&pbStack_48);
  func_0x0c0761d8(auStack_3c);
  return;
}


