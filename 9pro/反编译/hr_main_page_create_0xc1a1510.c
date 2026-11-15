// hr_main_page_create @ 0xc1a1510  (thumb)

undefined4 hr_main_page_create(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  
  if ((param_2 == 0x2c67308c) && (bVar10 = *(byte *)(param_1 + 0x19), bVar10 != 0xf)) {
    uVar13 = func_0x0c486a24(*param_4,param_4[1],1000000,0);
    uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
    if (uVar3 != 0 || uVar3 < (*(int *)(param_1 + 0x30) + 0x3cU <= (uint)uVar13)) {
      bVar11 = (bool)(bVar10 & 1);
      if ((bVar10 & 1) != 0) {
        bVar11 = (uint)param_4[2] < (uint)uRam200be412;
        if (bVar11) {
          bVar10 = bVar10 & 0xfe;
        }
        if (bVar11) {
          *(byte *)(param_1 + 0x19) = bVar10;
        }
      }
      bVar10 = *(byte *)(param_1 + 0x19);
      if ((int)((uint)bVar10 << 0x1e) < 0) {
        bVar12 = ((uint)(0.0 < (float)param_4[4]) * (int)(float)param_4[4] & 0xffff) <
                 (uint)uRam200be410;
        if (bVar12) {
          bVar11 = true;
          bVar10 = bVar10 & 0xfd;
        }
        if (bVar12) {
          *(byte *)(param_1 + 0x19) = bVar10;
        }
      }
      bVar10 = *(byte *)(param_1 + 0x19);
      if ((int)((uint)bVar10 << 0x1d) < 0) {
        if (*(ushort *)(param_4 + 5) < uRam200be41a) {
          bVar11 = true;
          bVar10 = bVar10 & 0xfb;
        }
        if (*(ushort *)(param_4 + 5) < uRam200be41a) {
          *(byte *)(param_1 + 0x19) = bVar10;
        }
      }
      bVar10 = *(byte *)(param_1 + 0x19);
      if ((int)((uint)bVar10 << 0x1c) < 0) {
        bVar12 = *(ushort *)((int)param_4 + 0x16) < (ushort)bRam200be41c;
        if (bVar12) {
          bVar11 = true;
          bVar10 = bVar10 & 0xf7;
        }
        if (bVar12) {
          *(byte *)(param_1 + 0x19) = bVar10;
        }
      }
      uVar3 = (uint)*(byte *)(param_1 + 0x19);
      if (-1 < (int)(uVar3 << 0x1f)) {
        uVar6 = (uint)uRam200be412;
        bVar12 = uVar6 <= (uint)param_4[2];
        if (bVar12) {
          uVar6 = (uint)*(byte *)(param_1 + 0x18);
        }
        bVar10 = (byte)uVar6;
        if (bVar12) {
          bVar10 = bVar10 | 1;
        }
        if (bVar12) {
          *(byte *)(param_1 + 0x18) = bVar10;
        }
      }
      if (-1 < (int)(uVar3 << 0x1e)) {
        uVar6 = (uint)(0.0 < (float)param_4[4]) * (int)(float)param_4[4] & 0xffff;
        bVar12 = uRam200be410 <= uVar6;
        if (bVar12) {
          uVar6 = (uint)*(byte *)(param_1 + 0x18);
        }
        bVar10 = (byte)uVar6;
        if (bVar12) {
          bVar10 = bVar10 | 2;
        }
        if (bVar12) {
          *(byte *)(param_1 + 0x18) = bVar10;
        }
      }
      if (-1 < (int)(uVar3 << 0x1d)) {
        bVar12 = uRam200be41a <= *(ushort *)(param_4 + 5);
        uVar5 = uRam200be41a;
        if (bVar12) {
          uVar5 = (ushort)*(byte *)(param_1 + 0x18);
        }
        bVar10 = (byte)uVar5;
        if (bVar12) {
          bVar10 = bVar10 | 4;
        }
        if (bVar12) {
          *(byte *)(param_1 + 0x18) = bVar10;
        }
      }
      if (-1 < (int)(uVar3 << 0x1c)) {
        bVar12 = (ushort)bRam200be41c <= *(ushort *)((int)param_4 + 0x16);
        bVar10 = bRam200be41c;
        if (bVar12) {
          bVar10 = *(byte *)(param_1 + 0x18) | 8;
        }
        if (bVar12) {
          *(byte *)(param_1 + 0x18) = bVar10;
        }
      }
      *(undefined4 *)(param_1 + 0x1c) = param_4[2];
      *(undefined4 *)(param_1 + 0x20) = param_4[4];
      *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_4 + 5);
      *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)((int)param_4 + 0x16);
      if (*(char *)(param_1 + 0x18) == '\0') {
        if (bVar11 == false) {
          return 0;
        }
      }
      else {
        func_0x0c187aaa(0x2c63c580,*(undefined4 *)(param_1 + 8),param_1 + 0x10);
        uVar1 = *(undefined1 *)(param_1 + 0x18);
        uVar3 = (uint)bRam200be41c;
        uVar6 = (uint)uRam200be41a;
        uVar4 = (uint)uRam200be410;
        uVar7 = (uint)uRam200be412;
        uVar8 = (uint)*(ushort *)((int)param_4 + 0x16);
        uVar9 = (uint)*(ushort *)(param_4 + 5);
        uVar13 = func_0x0c486028(param_4[4]);
        func_0x0c06b0e8(6,0x2c676b9b,0x2c675111,uVar1,*(undefined1 *)(param_1 + 0x19),param_4[2],
                        uVar13,uVar9,uVar8,uVar7,uVar4,uVar6,uVar3);
        *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) | *(byte *)(param_1 + 0x18);
        *(undefined1 *)(param_1 + 0x18) = 0;
      }
      uVar2 = func_0x0c181344();
      func_0x0c182bb4(uVar2,7,*(undefined1 *)(param_1 + 0x19));
    }
  }
  else if ((param_2 == 0x2c673054) ||
          ((param_2 == 0x2c67305c && (*(char *)((int)param_4 + 0xd) == '\x03')))) {
    topic_vitality_daily_remind_handler(param_1);
  }
  return 0;
}


