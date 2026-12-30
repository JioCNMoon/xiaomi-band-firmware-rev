// FUN_0c12fcf0 @ 0xc12fcf0  (thumb)

undefined4
FUN_0c12fcf0(undefined4 param_1,int param_2,byte *param_3,uint param_4,undefined4 *param_5,
            ushort param_6)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 uVar14;
  int iVar15;
  byte *pbVar16;
  longlong lVar17;
  uint uStack_270;
  byte *pbStack_25c;
  byte *pbStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined2 uStack_24c;
  undefined1 auStack_248 [32];
  undefined4 uStack_228;
  undefined1 auStack_224 [512];
  
  uVar8 = (uint)param_6;
  uStack_228 = 0;
  pbStack_25c = param_3;
  func_0x0c4349c0(auStack_224,0,0x1fc);
  uStack_254 = 0;
  uStack_250 = 0;
  uStack_24c = 0;
  iVar4 = notification_reply_sms_add_new_item(&pbStack_25c,&uStack_254,10);
  if (iVar4 == 0) {
    puVar13 = *(undefined4 **)(param_2 + 4);
    while (puVar11 = puVar13, puVar11 != (undefined4 *)0x0) {
      puVar12 = (undefined4 *)*puVar11;
      puVar13 = (undefined4 *)puVar11[2];
      if (((*(byte *)((int)puVar12 + 6) == param_4) && (*(ushort *)(puVar12 + 1) == uVar8)) &&
         (iVar4 = notice_button_event_cb(param_5,*puVar12), iVar4 != 0)) {
        FUN_0c12d15a((undefined4 *)(param_2 + 4),puVar11,0);
        btn_next_cb(puVar12);
      }
    }
    iVar4 = free_incoming_data(&uStack_254,0x2c63af81);
    uVar5 = uVar8;
    if (iVar4 == 0) {
      do {
        pbVar16 = pbStack_25c;
        if (*pbStack_25c != 0x3d) {
          return 0;
        }
        iVar4 = focus_systray_event_cb(&uStack_254);
        if (pbVar16[1] != 0x22) {
          return 0;
        }
        pbVar7 = pbVar16 + 2;
        puVar13 = param_5;
        pbStack_25c = pbVar7;
        if (pbVar16[2] != 0x3a) {
          bVar2 = false;
          pbVar16 = pbVar7;
          while( true ) {
            uVar9 = (uint)*pbVar16;
            if ((uVar9 == 0) ||
               (((9 < uVar9 - 0x30 && (0x19 < (uVar9 & 0xffffffdf) - 0x41)) && (1 < uVar9 - 0x2d))))
            break;
            bVar2 = true;
            pbVar16 = pbVar16 + 1;
          }
          if (bVar2) {
            pbStack_25c = pbVar16;
          }
          iVar15 = (int)pbVar16 - (int)pbVar7;
          if (iVar15 - 1U < 0x1ff) {
            func_0x0c4349f0(&uStack_228,pbVar7,iVar15);
            *(undefined1 *)((int)&uStack_228 + iVar15) = 0;
            puVar13 = &uStack_228;
          }
          else {
            FUN_0c12d600(param_1,0x2c655c53);
            iVar4 = 0;
            puVar13 = (undefined4 *)0x2c62996e;
          }
        }
        if (*pbStack_25c == 0x3a) {
          pbVar16 = pbStack_25c + 1;
          uVar5 = FUN_0c0657ec(pbVar16,&pbStack_258,10);
          if (((0xffff < uVar5) || (pbStack_258 == pbVar16)) || (*pbStack_258 != 0x22)) {
            FUN_0c12d600(param_1,0x2c655c7a);
            iVar4 = 0;
          }
          uVar5 = uVar5 & 0xffff;
          pbStack_25c = pbStack_258;
        }
        if (*pbStack_25c != 0x22) {
          return 0;
        }
        uVar14 = 0;
        bVar2 = false;
        uStack_270 = 0x15180;
        uVar9 = uStack_270;
        pbStack_25c = pbStack_25c + 1;
        while( true ) {
          while( true ) {
            uStack_270 = uVar9;
            bVar1 = *pbStack_25c;
            uVar9 = uStack_270;
            if ((bVar1 != 0x20) && (bVar1 != 9)) break;
            pbStack_25c = pbStack_25c + 1;
          }
          if (bVar1 != 0x3b) break;
          pbVar7 = pbStack_25c + 1;
          pbVar16 = pbStack_25c + 1;
          pbStack_25c = pbVar7;
          if ((*pbVar16 < 0xe) && (-1 < (-0x2402 >> (uint)*pbVar16) << 0x1f)) break;
          iVar15 = notification_reply_sms_add_new_item(&pbStack_25c,auStack_248,0x20);
          if (iVar15 != 0) {
            auStack_248[0] = 0;
          }
          do {
            pbVar16 = pbStack_25c + 1;
            bVar1 = *pbStack_25c;
            if (bVar1 == 0) {
              return 0;
            }
            pbStack_25c = pbVar16;
          } while ((bVar1 == 0x20) || (bVar1 == 9));
          if (bVar1 != 0x3d) {
            return 0;
          }
          bVar3 = false;
          while( true ) {
            bVar1 = *pbVar16;
            if (bVar1 == 0) {
              return 0;
            }
            if ((bVar1 != 0x20) && (bVar1 != 9)) break;
            bVar3 = true;
            pbVar16 = pbVar16 + 1;
          }
          if (bVar3) {
            pbStack_25c = pbVar16;
          }
          if (bVar1 == 0x22) {
            pbStack_25c = pbVar16 + 1;
            pbVar16 = pbStack_25c;
LAB_0c12fe8a:
            do {
              pbVar7 = pbStack_25c + 1;
              bVar1 = *pbStack_25c;
              if (bVar1 == 0) {
                return 0;
              }
              pbStack_25c = pbVar7;
            } while (bVar1 != 0x22);
            bVar2 = true;
          }
          else {
            if (bVar2) goto LAB_0c12fe8a;
            bVar3 = false;
            pbVar7 = pbStack_25c;
            while( true ) {
              bVar1 = *pbVar7;
              if (((bVar1 == 0) || (bVar1 == 9)) ||
                 (((byte)(bVar1 - 0x20) < 0x1c &&
                  ((int)((0x8001001U >> (uint)(byte)(bVar1 - 0x20)) << 0x1f) < 0)))) break;
              bVar3 = true;
              pbVar7 = pbVar7 + 1;
            }
            if (bVar3) {
              pbStack_25c = pbVar7;
            }
          }
          uVar6 = FUN_0c0657ec(pbVar16,&pbStack_258,10);
          if ((((pbStack_258 != pbVar16) && (uVar6 != 0xffffffff)) &&
              (iVar15 = free_incoming_data(0x2c5e9650,auStack_248), uVar9 = uVar6, iVar15 == 0)) &&
             ((iVar15 = free_incoming_data(0x2c655ca1,auStack_248), uVar9 = uStack_270, iVar15 != 0
              && (uVar6 == 1)))) {
            uVar14 = 1;
          }
        }
        if (iVar4 == 0) {
          FUN_0c12d600(param_1,0x2c655cc6,&uStack_254);
        }
        else {
          iVar15 = FUN_0c12c5f4(param_5,puVar13,param_4,iVar4,uVar8,uVar5);
          if (iVar15 != 0) {
            lVar17 = num_connects(0);
            *(undefined1 *)(iVar15 + 0x18) = uVar14;
            *(ulonglong *)(iVar15 + 0x10) = lVar17 + (ulonglong)uStack_270;
            draw_ring(param_2 + 4,*(undefined4 *)(param_2 + 8),iVar15);
            uVar9 = iVar4 - 8U & 0xff;
            if (uVar9 < 0x19) {
              uVar10 = *(undefined4 *)(uVar9 * 4 + 0x2c65657c);
            }
            else {
              uVar10 = 0x2c62996e;
            }
            FUN_0c12d600(param_1,0x2c655ca9,puVar13,uVar5,uVar10);
          }
        }
        if (*pbStack_25c == 0x2c) {
          pbStack_25c = pbStack_25c + 1;
          iVar4 = notification_reply_sms_add_new_item(&pbStack_25c,&uStack_254,10);
          if (iVar4 != 0) {
            return 0;
          }
        }
        uVar9 = (uint)*pbStack_25c;
        if (uVar9 < 0xe) {
          if (-1 < (-0x2402 >> uVar9) << 0x1f) {
            return 0;
          }
        }
        else if (uVar9 == 0x3b) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    FUN_0c12d600(param_1,0x2c655c2f);
  }
  return 0;
}


