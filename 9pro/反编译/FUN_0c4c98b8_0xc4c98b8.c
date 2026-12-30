// FUN_0c4c98b8 @ 0xc4c98b8  (thumb)

undefined4 FUN_0c4c98b8(int param_1,byte *param_2,short *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uStack_34;
  undefined1 uStack_2d;
  undefined1 auStack_2c [8];
  
  func_0x0c4349f0(param_2,param_1,4);
  uRam200ee444 = uRam200ee444 + 1;
  if ((uRam200ee444 & 0x1ff) == 0) {
    scroll_to_page(0x2c7b117c,0x200ee444,4);
  }
  param_2[4] = (byte)uRam200ee444;
  pbVar5 = param_2 + 5;
  if (*(int *)(param_1 + 4) != 0) {
    *param_2 = *param_2 | 0x10;
    func_0x0c4349f0(pbVar5,*(undefined4 *)(param_1 + 4),6);
    pbVar5 = param_2 + 0xb;
  }
  pbVar7 = pbVar5;
  if (*(int *)(param_1 + 8) != 0) {
    *param_2 = *param_2 | 0x20;
    pbVar6 = pbVar5 + 1;
    *pbVar5 = **(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) != 0) {
      *pbVar5 = *pbVar5 | 0x18;
      func_0x0c4349f0(pbVar6,*(undefined4 *)(param_1 + 0x10),2);
      pbVar6 = pbVar5 + 3;
    }
    pbVar7 = pbVar6;
    if (*(int *)(param_1 + 0xc) != 0) {
      *pbVar5 = *pbVar5 | 0x20;
      pbVar7 = pbVar6 + 2;
      func_0x0c4349f0(pbVar6,*(undefined4 *)(param_1 + 0xc),2);
    }
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *param_2 = *param_2 & 0xb7;
  }
  else {
    iVar2 = FUN_0c4cfc9c();
    if (iVar2 == 0) {
      return 7;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      uStack_34 = 0;
    }
    else if (*(char *)(param_1 + 0x18) == '\0') {
      uStack_34 = 0;
    }
    else {
      uStack_34 = 0;
      iVar3 = iVar2 + 0x10;
      do {
        pbVar5 = (byte *)(iVar2 + 2);
        iVar2 = iVar2 + 0x10;
        uStack_34 = uStack_34 + *pbVar5 + 3 & 0xff;
      } while (iVar3 + (uint)(byte)(*(char *)(param_1 + 0x18) - 1) * 0x10 != iVar2);
    }
    if (0x18 < (int)(pbVar7 + (uStack_34 - (int)param_2))) {
      return 9;
    }
    *param_2 = *param_2 | 0x40;
    bVar1 = *(byte *)(param_1 + 0x18);
    pbVar5 = pbVar7;
    if (bVar1 != 0) {
      iVar3 = 0;
      iVar2 = *(int *)(param_1 + 0x14);
      do {
        *pbVar5 = (byte)*(undefined2 *)(iVar2 + iVar3);
        pbVar5[1] = (byte)((ushort)*(undefined2 *)(iVar2 + iVar3) >> 8);
        pbVar5[2] = *(byte *)(iVar2 + iVar3 + 2);
        func_0x0c4349f0(pbVar5 + 3,iVar2 + iVar3 + 4);
        iVar2 = *(int *)(param_1 + 0x14);
        iVar4 = iVar2 + iVar3;
        iVar3 = iVar3 + 0x10;
        pbVar5 = pbVar5 + *(byte *)(iVar4 + 2) + 3;
      } while (iVar3 != (uint)bVar1 * 0x10);
    }
    uRam200ee43c = (undefined1)uRam200ee444;
    func_0x0c4349f0(0x200ee43d,0x200ee445,3);
    func_0x0c4349f0(pbVar5,0x200ee43d,3);
    uStack_2d = 0x11;
    *param_2 = *param_2 | 8;
    iVar2 = FUN_0c0e9514(0x200ee424,0x200ee434,0xc,&uStack_2d,1,pbVar7,uStack_34,pbVar7,auStack_2c,4
                        );
    if (iVar2 != 0) {
      return 1;
    }
    func_0x0c4349f0(pbVar5 + 3,auStack_2c,4);
    pbVar7 = pbVar5 + 7;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if ((byte *)0x1f < pbVar7 + (2 - (int)param_2)) {
      return 9;
    }
    *param_2 = *param_2 | 0x80;
    func_0x0c4349f0(pbVar7,*(undefined4 *)(param_1 + 0x1c),2);
    pbVar7 = pbVar7 + 2;
  }
  *param_3 = (short)pbVar7 - (short)param_2;
  return 0;
}


