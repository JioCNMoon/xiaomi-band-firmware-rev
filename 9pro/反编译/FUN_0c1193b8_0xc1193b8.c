// FUN_0c1193b8 @ 0xc1193b8  (thumb)

undefined4 FUN_0c1193b8(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *unaff_r4;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  byte *unaff_r9;
  uint uVar7;
  uint unaff_r11;
  bool bVar8;
  ulonglong unaff_d8;
  
  while( true ) {
    for (; param_1 != 0;
        param_1 = lb_content(param_1,(int)unaff_d8,(int)(unaff_d8 >> 0x20),unaff_r11)) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 10) << 0x1d)) {
        uVar2 = *(undefined2 *)(param_1 + 8);
        unaff_r7[3] = unaff_r4;
        *(undefined2 *)(unaff_r7 + 2) = uVar2;
        if (unaff_r9 == (byte *)0x0) {
          bVar1 = *unaff_r4;
          unaff_r11 = (uint)unaff_r4[1];
          if ((int)((uint)bVar1 << 0x1b) < 0) {
            pbVar5 = unaff_r4 + 3;
          }
          else {
            pbVar5 = unaff_r4 + 6;
          }
          uVar4 = bVar1 & 8;
          pbVar6 = pbVar5;
          if ((bVar1 & 8) != 0) {
            pbVar6 = pbVar5 + 1;
            uVar4 = (uint)*pbVar5;
          }
          pbVar6 = pbVar6 + (uVar4 - (int)unaff_r4);
        }
        else {
          pbVar6 = (byte *)*unaff_r7;
        }
        unaff_r7[4] = pbVar6;
        bVar1 = *(byte *)(param_1 + 10);
        if ((bVar1 & 1) != 0) {
          unaff_r7[3] = unaff_r7[1];
          unaff_r7[4] = unaff_r8;
          *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 4;
          unaff_r6 = bVar1 & 1;
        }
        (**(code **)(param_1 + 0xc))(1,unaff_r7 + 2);
      }
    }
    uVar4 = (uint)*unaff_r4;
    if ((int)(uVar4 << 0x19) < 0) break;
    uVar3 = (uint)unaff_r4[2];
    if ((int)(uVar4 << 0x1b) < 0) {
      pbVar5 = unaff_r4 + 3;
    }
    else {
      pbVar5 = unaff_r4 + 6;
      uVar3 = (uint)unaff_r4[3] * 0x10000 + (uint)unaff_r4[4] * 0x100 + (uint)unaff_r4[5] +
              uVar3 * 0x1000000;
    }
    uVar4 = uVar4 & 8;
    pbVar6 = pbVar5;
    if ((*unaff_r4 & 8) != 0) {
      pbVar6 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    }
    unaff_r4 = pbVar6 + unaff_r4[1] + uVar3 + uVar4;
    if (unaff_r4 == (byte *)0x0) break;
    bVar1 = *unaff_r4;
    uVar4 = (uint)bVar1;
    unaff_r11 = (uint)unaff_r4[1];
    if ((bVar1 & 0x10) == 0) {
      pbVar5 = unaff_r4 + 6;
    }
    else {
      pbVar5 = unaff_r4 + 3;
    }
    uVar3 = uVar4 & 8;
    bVar8 = (bVar1 & 8) == 0;
    if (bVar8) {
      unaff_r9 = pbVar5;
    }
    if (!bVar8) {
      unaff_r9 = pbVar5 + 1;
    }
    pbVar6 = unaff_r9;
    if (unaff_r11 == 0) {
      pbVar6 = (byte *)0x0;
    }
    uVar7 = (uint)unaff_r4[2];
    unaff_d8 = CONCAT44(pbVar6,uVar4) & 0xffffffff00000007;
    if ((bVar1 & 0x10) == 0) {
      uVar7 = (uint)unaff_r4[3] * 0x10000 + (uint)unaff_r4[4] * 0x100 + (uint)unaff_r4[5] +
              uVar7 * 0x1000000;
    }
    if ((bVar1 & 8) != 0) {
      uVar3 = (uint)*pbVar5;
    }
    if (uVar7 == 0) {
      unaff_r9 = (byte *)0x0;
    }
    else {
      unaff_r9 = unaff_r9 + uVar3 + unaff_r11;
    }
    param_1 = lb_content(0,uVar4 & 7,pbVar6,unaff_r11);
    if (param_1 == 0) {
      param_1 = iRam200bbf94;
    }
    *unaff_r7 = unaff_r9 + (uVar7 - (int)unaff_r4);
  }
  if (unaff_r6 == 0) {
    *(undefined1 *)(unaff_r7 + 5) = 0;
    unaff_r7[6] = unaff_r7[1];
    *(short *)(unaff_r7 + 7) = (short)unaff_r8;
    media_data_write_manage_file(9,unaff_r7 + 5);
  }
  return 0;
}


