// FUN_0c117908 @ 0xc117908  (thumb)

void FUN_0c117908(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  int iStack_134;
  undefined1 uStack_12c;
  undefined1 uStack_12b;
  undefined1 uStack_12a;
  uint uStack_128;
  undefined2 uStack_124;
  short sStack_122;
  undefined1 auStack_119 [5];
  undefined1 uStack_114;
  undefined1 uStack_113;
  undefined1 uStack_112;
  
  func_0x0c4349c0(&uStack_12c,0,0x104);
  if (param_1 == 0) {
    bRam200bc878 = 4;
    iVar6 = *(ushort *)(param_2 + 4) + 0xc;
    iVar7 = param_2 + iVar6;
    uStack_12b = uRam200bc940;
    uStack_128 = (uint)*(byte *)(iVar7 + 2) * 0x10000 + (uint)*(byte *)(iVar7 + 1) * 0x100 +
                 (uint)*(byte *)(param_2 + iVar6) + (uint)*(byte *)(iVar7 + 3) * 0x1000000;
    uStack_12a = *(undefined1 *)(iVar7 + 4);
    sStack_122 = (ushort)*(byte *)(iVar7 + 5) + (ushort)*(byte *)(iVar7 + 6) * 0x100;
    uRam200bc80f = *(undefined1 *)(iVar7 + 7);
    uRam200bc76d = 0;
    uRam200bc76e = 0;
    uRam200bc76b = 0;
    uRam200bc7dc = 1;
    if ((uStack_128 & 8) != 0) {
      uRam200bc78f = 1;
      uRam200bc7dd = 2;
      uRam200bc78c = 1;
      uRam200bc790 = *(undefined1 *)(iVar7 + 8);
      uRam200bc791 = *(undefined1 *)(iVar7 + 9);
      uRam200bc792 = uRam200bc791;
      uStack_114 = uRam200bc790;
      uStack_113 = uRam200bc791;
    }
    uStack_112 = *(undefined1 *)(iVar7 + 10);
    bVar1 = *(byte *)(iVar7 + 0xc);
    uVar12 = 0;
    uRam200bc941 = uStack_114;
    pbVar9 = (byte *)(iVar7 + 0xd);
    uRam200bc942 = uStack_113;
    uStack_124 = 0;
    bVar4 = false;
    iStack_134 = 0;
    uRam200bc808 = uStack_128;
    sRam200bc80c = sStack_122;
    uRam200bc80e = uStack_12a;
    uRam200bc943 = uStack_112;
    for (bVar8 = 0; bVar8 < bVar1; bVar8 = bVar8 + 1) {
      uVar5 = (uint)*pbVar9;
      if (uVar5 < 4) {
        uVar12 = uVar12 | 1 << uVar5 & 0xffffU;
        bVar4 = true;
      }
      else if (((int)(uVar5 << 0x18) < 0) && (iStack_134 < 5)) {
        *(byte *)(iStack_134 + 0x200bc814) = *pbVar9;
        iStack_134 = iStack_134 + 1;
      }
      bVar2 = pbVar9[1];
      bVar3 = *pbVar9;
      pbVar10 = pbVar9 + 2;
      for (bVar11 = 0; (uint)bVar11 < (uint)bVar2; bVar11 = bVar11 + 1) {
        if ((*pbVar10 < 2) && (bVar3 < 4)) {
          bRam200bc81c = bRam200bc81c | (byte)(1 << (uint)*pbVar10);
          *(char *)(*pbVar10 + 0x200bc81d) = (char)(1 << (uint)bVar3);
        }
        pbVar10 = pbVar10 + 1;
      }
      pbVar9 = pbVar9 + 2 + bVar2;
    }
    if (bVar4) {
      uStack_124 = (undefined2)uVar12;
    }
    uRam200bc81a = uStack_124;
    func_0x0c4349f0(auStack_119,0x200bc814,5);
    FUN_0c4760e4(uRam200bc81f,uRam200bc810,0);
    bVar1 = bRam200bc878;
  }
  else if (param_1 == 0xf0) {
    bVar1 = 4;
  }
  else {
    bVar1 = (byte)uRam200bc748;
    if ((uRam200bc748 & 2) == 0) {
      draw_focusv2_ticket_message_page(0x200bc74c);
      bVar1 = bVar1 & 2;
      if (bRam200bc878 - 1 < 2) {
        (**(code **)(iRam200bc91c + 0xc))();
        return;
      }
    }
    else {
      bVar1 = 8;
    }
  }
  bRam200bc878 = bVar1;
  FUN_0c115354(param_1);
  return;
}


