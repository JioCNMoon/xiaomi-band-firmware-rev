// FUN_0c1a1744 @ 0xc1a1744  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1a1744(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  float fVar10;
  
  if ((param_2 == 0x2c67303c) && (uVar7 = (uint)*(byte *)(param_1 + 0x19), uVar7 != 0xf)) {
    if ((param_4 != (uint *)0x0) && (*(uint *)(param_1 + 0x30) <= *param_4)) {
      bVar1 = *(byte *)((int)param_4 + 0x36);
      cVar3 = *(char *)((int)param_4 + 0x33);
      uVar5 = param_4[0xd];
      cVar2 = *(char *)((int)param_4 + 0x35);
      uVar9 = uVar7 << 0x1f;
      if (-1 < (int)uVar9) {
        if (0x1d < bVar1) {
          uVar9 = (uint)*(byte *)(param_1 + 0x18);
        }
        bVar8 = (byte)uVar9;
        if (0x1d < bVar1) {
          bVar8 = bVar8 | 1;
        }
        if (0x1d < bVar1) {
          *(byte *)(param_1 + 0x18) = bVar8;
        }
      }
      uVar9 = uVar7 << 0x1e;
      if (-1 < (int)uVar9) {
        if (0x3b < bVar1) {
          uVar9 = (uint)*(byte *)(param_1 + 0x18);
        }
        bVar8 = (byte)uVar9;
        if (0x3b < bVar1) {
          bVar8 = bVar8 | 2;
        }
        if (0x3b < bVar1) {
          *(byte *)(param_1 + 0x18) = bVar8;
        }
      }
      if (-1 < (int)(uVar7 << 0x1d)) {
        bVar6 = cVar2 + cVar3 + (char)uVar5;
        bVar8 = bVar6;
        if (0x4f < bVar6) {
          bVar8 = *(byte *)(param_1 + 0x18) | 4;
        }
        if (0x4f < bVar6) {
          *(byte *)(param_1 + 0x18) = bVar8;
        }
      }
      if (((int)(uVar7 << 0x1c) < 0) || (bVar1 < 100)) {
        if (*(byte *)(param_1 + 0x18) == 0) {
          return 0;
        }
      }
      else {
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 8;
      }
      FUN_0c187aaa(0x2c63c580,*(undefined4 *)(param_1 + 8),param_1 + 0x10,uVar7 << 0x1c,param_4);
      FUN_0c06b0e8(6,0x2c676bd0,0x2c675111,*(undefined1 *)(param_1 + 0x18));
      *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) | *(byte *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      uVar4 = refresh_cur_watchface();
      FUN_0c182bb4(uVar4,0x18,*(undefined1 *)(param_1 + 0x19));
    }
  }
  else if (param_2 == 0x2c63c568) {
    if (param_4 != (uint *)0x0) {
      uVar4 = refresh_cur_watchface();
      cVar3 = page_out(uVar4,0x18);
      if ((cVar3 != '\0') && (*(char *)((int)param_4 + 0x2d) != '\0')) {
        fVar10 = (float)param_4[5];
        uVar7 = (uint)(fVar10 < 30.0 == NAN(fVar10));
        if (fVar10 < 60.0 == NAN(fVar10)) {
          uVar7 = uVar7 | 2;
        }
        if ((float)param_4[6] < _vv_algo_vitality_new_day_enable ==
            (NAN((float)param_4[6]) || NAN(_vv_algo_vitality_new_day_enable))) {
          uVar7 = uVar7 | 4;
        }
        if (fVar10 < 100.0 == NAN(fVar10)) {
          uVar7 = uVar7 | 8;
        }
        uVar4 = refresh_cur_watchface();
        uVar5 = page_out(uVar4,0x18);
        if (uVar7 != uVar5) {
          FUN_0c06b0e8(6,0x2c676be4,0x2c675111,uVar7);
          uVar4 = refresh_cur_watchface();
          FUN_0c182bb4(uVar4,0x18,uVar7);
          *(char *)(param_1 + 0x19) = (char)uVar7;
        }
      }
    }
  }
  else if ((param_2 == 0x2c673054) ||
          ((param_2 == 0x2c67305c && (*(char *)((int)param_4 + 0xd) == '\x03')))) {
    FUN_0c1a05f0(param_1);
  }
  return 0;
}


