// FUN_0c328048 @ 0xc328048  (thumb)

undefined4 FUN_0c328048(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  char acStack_29 [5];
  byte *pbVar8;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb61a60,0x2cb7af00);
  }
  else {
    iVar2 = FUN_0c3264a0(param_1,1);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb6195c,0x2cb7af00,param_1);
    }
    else {
      puVar3 = (undefined1 *)report_screen_on_count_power_event(0x405);
      if (puVar3 != (undefined1 *)0x0) {
        iVar13 = 0;
        iVar11 = 0;
        bVar12 = 0;
        acStack_29[0] = '\x06';
        iVar4 = 0;
LAB_0c328088:
        if (cRam20105728 != '\x01') {
          if (acStack_29[0] == '\x06') {
            iVar11 = FUN_0c3262f0(iVar2,puVar3 + 3,0x400);
            if (iVar11 < 1) {
              acStack_29[0] = '\x04';
              iVar11 = 2000;
              TempBody(acStack_29,1);
              goto LAB_0c328272;
            }
            bVar12 = bVar12 + 1;
            puVar3[1] = bVar12;
            puVar3[2] = ~bVar12;
            *puVar3 = 2;
            if (iVar11 < 0x400) {
              func_0x0c4c8980(puVar3 + iVar11 + 3,0x1a,0x400 - iVar11);
              iVar11 = 0x400;
            }
            uVar5 = 0;
            pbVar8 = puVar3 + 3;
            do {
              pbVar7 = pbVar8 + 1;
              uVar5 = uVar5 ^ (uint)*pbVar8 << 8;
              iVar4 = (int)(short)uVar5;
              if (iVar4 < 0) {
                uVar1 = (ushort)(iVar4 << 1) ^ 0x1021;
                iVar4 = (int)(short)uVar1;
                uVar9 = (uint)uVar1;
                if (iVar4 < 0) goto LAB_0c328182;
LAB_0c32811e:
                uVar5 = uVar9 << 1 & 0xffff;
                iVar4 = (int)(short)(uVar9 << 1);
                if (-1 < iVar4) goto LAB_0c328128;
LAB_0c32818e:
                uVar1 = (ushort)(iVar4 << 1) ^ 0x1021;
                iVar4 = (int)(short)uVar1;
                uVar9 = (uint)uVar1;
                if (iVar4 < 0) goto LAB_0c32819a;
LAB_0c328132:
                uVar5 = uVar9 << 1 & 0xffff;
                iVar4 = (int)(short)(uVar9 << 1);
                if (-1 < iVar4) goto LAB_0c32813c;
LAB_0c3281a6:
                uVar1 = (ushort)(iVar4 << 1) ^ 0x1021;
                iVar4 = (int)(short)uVar1;
                uVar9 = (uint)uVar1;
                if (iVar4 < 0) goto LAB_0c3281b2;
LAB_0c328146:
                uVar5 = uVar9 << 1 & 0xffff;
                iVar4 = (int)(short)(uVar9 << 1);
                if (-1 < iVar4) goto LAB_0c328150;
LAB_0c3281be:
                uVar1 = (ushort)(iVar4 << 1) ^ 0x1021;
                uVar5 = (uint)uVar1;
              }
              else {
                uVar5 = uVar5 << 1;
                uVar9 = uVar5 & 0xffff;
                iVar4 = (int)(short)uVar5;
                if (-1 < iVar4) goto LAB_0c32811e;
LAB_0c328182:
                uVar1 = (ushort)(iVar4 << 1) ^ 0x1021;
                iVar4 = (int)(short)uVar1;
                uVar5 = (uint)uVar1;
                if (iVar4 < 0) goto LAB_0c32818e;
LAB_0c328128:
                uVar9 = uVar5 << 1 & 0xffff;
                iVar4 = (int)(short)(uVar5 << 1);
                if (-1 < iVar4) goto LAB_0c328132;
LAB_0c32819a:
                uVar1 = (ushort)(iVar4 << 1) ^ 0x1021;
                iVar4 = (int)(short)uVar1;
                uVar5 = (uint)uVar1;
                if (iVar4 < 0) goto LAB_0c3281a6;
LAB_0c32813c:
                uVar9 = uVar5 << 1 & 0xffff;
                iVar4 = (int)(short)(uVar5 << 1);
                if (-1 < iVar4) goto LAB_0c328146;
LAB_0c3281b2:
                uVar1 = (ushort)(iVar4 << 1) ^ 0x1021;
                iVar4 = (int)(short)uVar1;
                uVar5 = (uint)uVar1;
                if (iVar4 < 0) goto LAB_0c3281be;
LAB_0c328150:
                uVar1 = (ushort)(uVar5 << 1);
                uVar5 = uVar5 << 1 & 0xffff;
              }
              iVar4 = (int)(short)uVar1;
              if (-1 < iVar4) {
                uVar5 = uVar5 << 1;
              }
              if (-1 < iVar4) {
                uVar5 = uVar5 & 0xffff;
              }
              else {
                uVar5 = (uint)(ushort)((ushort)(iVar4 << 1) ^ 0x1021);
              }
              pbVar8 = pbVar7;
            } while (puVar3 + 0x403 != pbVar7);
            puVar3[0x404] = (char)uVar5;
            puVar3[0x403] = (char)(uVar5 >> 8);
            TempBody(puVar3,0x405);
            iVar4 = 2000;
            acStack_29[0] = '\0';
            do {
              FUN_0c135d0c(1000);
              FUN_0c328010(acStack_29,1);
              if (acStack_29[0] == '\x06') {
                FUN_0c130d20(6,0x2cb61aa8,0x2cb7af00);
                iVar4 = 0;
                iVar13 = iVar13 + iVar11;
                goto LAB_0c328088;
              }
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
            FUN_0c130d20(3,0x2cb61ad0,0x2cb7af00);
            iVar4 = 0;
          }
          else {
            if (acStack_29[0] != '\x15') {
              FUN_0c130d20(3,0x2cb61b68,0x2cb7af00);
              goto LAB_0c3280a4;
            }
            if (9 < iVar4) {
              FUN_0c130d20(3,0x2cb61b28,0x2cb7af00);
              goto LAB_0c3280a4;
            }
            TempBody(puVar3,0x405);
            iVar10 = 2000;
            acStack_29[0] = '\0';
            do {
              FUN_0c328010(acStack_29,1);
              FUN_0c135d0c(1000);
              if (acStack_29[0] == '\x06') {
                iVar13 = iVar13 + iVar11;
                iVar4 = iVar4 + 2;
                goto LAB_0c328088;
              }
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
            FUN_0c130d20(3,0x2cb61b48,0x2cb7af00);
            iVar4 = iVar4 + 2;
          }
          goto LAB_0c328088;
        }
        goto LAB_0c3280a4;
      }
      AlgoSnap(iVar2);
      FUN_0c130d20(3,0x2cb61a78,0x2cb7af00);
    }
  }
  return 0xffffffff;
  while (iVar11 = iVar11 + -1, iVar11 != 0) {
LAB_0c328272:
    FUN_0c135d0c(1000);
    FUN_0c328010(acStack_29,1);
    if (acStack_29[0] == '\x06') {
      FUN_0c130d20(6,0x2cb61ae4,0x2cb7af00,iVar13);
      uVar6 = 0;
      goto LAB_0c3280a8;
    }
  }
  FUN_0c130d20(3,0x2cb61b08,0x2cb7af00);
LAB_0c3280a4:
  uVar6 = 0xffffffff;
LAB_0c3280a8:
  aod_alarm_cb(puVar3);
  AlgoSnap(iVar2);
  return uVar6;
}


