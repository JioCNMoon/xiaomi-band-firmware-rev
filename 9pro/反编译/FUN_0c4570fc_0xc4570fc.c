// FUN_0c4570fc @ 0xc4570fc  (thumb)

int FUN_0c4570fc(char *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  int unaff_r10;
  int iVar8;
  int unaff_s16;
  undefined8 uVar9;
  
code_r0x0c4570fc:
  iVar4 = alarm_del_cb(param_1,0x2c654a6b,param_3);
  if (iVar4 == 0) {
    iVar4 = FUN_0c12eea2(unaff_r9,0x2c6549e3,0x11,0x2c699c6e);
    if (iVar4 != 0) goto LAB_0c4570ea;
    iVar2 = unaff_r4 + 0xe8;
    iVar4 = CURL_SSLVERSION_TLSv1_2(unaff_r9,0x2c77dcb2,unaff_r7 + 0x1c);
    if (iVar4 == 2) {
      iVar2 = *(int *)(unaff_r4 + 0xe8);
    }
    if (iVar4 != 2) goto LAB_0c457020;
    *(int *)(unaff_r4 + 0xc94) = iVar2;
    goto LAB_0c457020;
  }
  if (99 < *(int *)(unaff_r4 + 0xe8) - 200U) {
    iVar4 = FUN_0c12eea2(unaff_r9,0x2c654a6b,0x12,0x2c77dcaa);
    if (iVar4 == 0) goto LAB_0c457020;
    FUN_0c12d600();
    *(byte *)(unaff_r6 + 0x1f1) = *(byte *)(unaff_r6 + 0x1f1) | 1;
    FUN_0c475744(*(undefined4 *)(unaff_r4 + 0xc));
    goto LAB_0c457020;
  }
LAB_0c4570ba:
  FUN_0c12d600();
LAB_0c457020:
  do {
    miwear_pb_msg_prepare_install(unaff_r10);
LAB_0c456ed2:
    if (*(char *)(unaff_r6 + 0x1e4) == '\0') {
      bVar1 = false;
      goto LAB_0c456d3c;
    }
    iVar4 = FUN_0c12d536();
    if (iVar4 == 0x51) goto LAB_0c456afa;
    iVar2 = rpk_install_status();
    if (iVar2 != 0) {
LAB_0c45724a:
      iVar4 = 0x2a;
      goto LAB_0c457358;
    }
    bVar1 = false;
    if (iVar4 != 0) {
      *(undefined1 *)(unaff_r6 + 0x1e4) = 0;
LAB_0c456d3c:
      iVar4 = rpk_install_status();
      if (iVar4 != 0) goto LAB_0c45724a;
      if (bVar1) {
LAB_0c456efa:
        iVar4 = 0x38;
        goto LAB_0c457358;
      }
      if (99 < *(int *)(unaff_r4 + 0xc94) - 200U) {
        iVar4 = FUN_0c12fa7c();
        if (iVar4 != 0) goto LAB_0c457358;
        if ((int)((uint)*(byte *)(unaff_r8 + 0x208) << 0x19) < 0) {
          *(byte *)(unaff_r6 + 0x1f1) = *(byte *)(unaff_r6 + 0x1f1) | 2;
        }
      }
      if ((int)((uint)*(byte *)(unaff_r6 + 0x1f1) << 0x1e) < 0) {
        if (*(int *)(unaff_r4 + 0x118) != 0) {
          FUN_0c476050();
          *(undefined4 *)(unaff_r8 + 0x130) = 0xffffffff;
        }
      }
      else if ((*(int *)(unaff_r4 + 0x118) != 0) &&
              ((*(char *)(unaff_r6 + 0x1f0) != '\x02' ||
               (quickapp_proxy_server_send(), *(int *)(unaff_r4 + 0x118) != 0)))) {
        if (*(char *)(unaff_r6 + 0x1f0) == '\0') {
          FUN_0c12d600();
          (*pcRam200a19cc)(*(undefined4 *)(unaff_r4 + 0x118));
          *(undefined4 *)(unaff_r4 + 0x118) = 0;
          *(undefined4 *)(unaff_r6 + 0x1cc) = 0;
          *(undefined4 *)(unaff_r6 + 0x1d0) = 0;
          *(undefined4 *)(unaff_r6 + 0x1d4) = 0;
          *(undefined4 *)(unaff_r6 + 0x1d8) = 0x100000;
          if (unaff_s16 == *(int *)(unaff_r8 + 0x5c)) {
            if ((int)((uint)*(byte *)(unaff_r8 + 0x209) << 0x1c) < 0) goto LAB_0c456bdc;
LAB_0c456c24:
            uVar5 = 0x2c62996e;
          }
          else {
            iVar4 = FUN_0c0667a4();
            if (iVar4 == 0) goto LAB_0c456c24;
LAB_0c456bdc:
            uVar5 = 0x2c5e8fe6;
          }
          iVar2 = FUN_0c137094(0x2c77db1c,uVar5);
          if (iVar2 == 0) goto LAB_0c456c1c;
          iVar4 = FUN_0c12d8a4();
          if (iVar4 == 0) {
            iVar3 = FUN_0c137094(0x2c77db26,iVar2);
            if (iVar3 == 0) {
              (*pcRam200a19cc)(iVar2);
              goto LAB_0c456c1c;
            }
          }
          else {
            iVar3 = 0;
          }
          iVar4 = FUN_0c12ed94();
          if (iVar4 == 0) {
            uVar5 = 0x2c656166;
            iVar8 = unaff_r6 + 0x1cc;
            if (*(char *)(unaff_r8 + 0xb0) != '\x01') {
              uVar5 = 0x2c65c5cf;
            }
            iVar4 = reinstall_app(iVar8,0x2c77db31,iVar2,uVar5);
            if (((iVar4 == 0) &&
                (((iVar4 = FUN_0c12d8a4(), iVar4 != 0 || (*(int *)(unaff_r4 + 0x554) == 0)) ||
                 (iVar4 = reinstall_app(iVar8,0x2c6541a0), iVar4 == 0)))) &&
               (((iVar4 = FUN_0c12d8a4(), iVar4 != 0 ||
                 (iVar4 = FUN_0c13bfb4(iVar8,0x2c656081,0x1e), iVar4 == 0)) &&
                (iVar4 = FUN_0c12efac(), iVar4 == 0)))) {
              iVar4 = FUN_0c13bfb4(iVar8,0x2c77f9e2,2);
              *(int *)(unaff_r7 + 8) = iVar4;
              if (iVar4 == 0) {
                iVar4 = FUN_0c451c58(iVar8);
                *(undefined4 *)(unaff_r6 + 0x1e0) = *(undefined4 *)(unaff_r7 + 8);
                if (iVar4 == 0) goto LAB_0c457322;
              }
            }
            FUN_0c12f298();
          }
LAB_0c457322:
          (*pcRam200a19cc)(iVar3);
          (*pcRam200a19cc)(iVar2);
          if (iVar4 != 0) goto LAB_0c457358;
          *(undefined1 *)(unaff_r6 + 0x1f0) = 1;
        }
        uVar9 = FUN_0c1242f4();
        if ((int)((ulonglong)uVar9 >> 0x20) < (int)(uint)((int)uVar9 == 0)) {
          FUN_0c12f298();
          iVar4 = 0x1c;
          goto LAB_0c457358;
        }
        iVar4 = quickapp_launch_app_cb();
        if (((iVar4 == 0) &&
            ((iVar4 = FUN_0c451e08(*(undefined4 *)(unaff_r8 + 0x130),0xffffffff,0,0), iVar4 < 1 ||
             (-1 < iVar4 << 0x1f)))) && (*(char *)(*(int *)(unaff_r7 + 0x10) + 0x1a0) == '\0'))
        goto LAB_0c456afa;
        if (*(char *)(*(int *)(unaff_r7 + 0x10) + 0x1a0) != '\x01') goto LAB_0c456ed2;
        if (*(int *)(unaff_r6 + 0x1dc) == 0) {
          *(undefined4 *)(unaff_r4 + 0x120) = *(undefined4 *)(unaff_r4 + 0x838);
          iVar4 = FUN_0c1272e0();
          if (iVar4 != 0) goto LAB_0c457358;
          *(undefined4 *)(unaff_r6 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x24);
        }
        if (*(int *)(unaff_r6 + 0x1dc) == 0) {
          *(undefined1 *)(*(int *)(unaff_r7 + 0x10) + 0x1a0) = 0;
          goto LAB_0c456ed2;
        }
        iVar4 = enter_home_cb();
        if (iVar4 == 0) {
          start_message_toast();
        }
        iVar2 = *(int *)(unaff_r7 + 0x24);
        *(int *)(unaff_r6 + 0x1dc) = *(int *)(unaff_r6 + 0x1dc) - iVar2;
        *(int *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x120) + iVar2;
        if (iVar4 != 0) goto LAB_0c457358;
        goto LAB_0c456afa;
      }
      if (*(int *)(unaff_r4 + 0xc94) - 200U < 100) {
        *(undefined1 *)(unaff_r6 + 0x1f0) = 2;
        (*pcRam200a19cc)(*(undefined4 *)(unaff_r4 + 0xc54));
        *(byte *)(unaff_r4 + 0x910) = *(byte *)(unaff_r4 + 0x910) & 0xfc | 1;
        *(undefined4 *)(unaff_r4 + 0xc54) = 0;
        FUN_0c12d600();
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0xf7;
        *(byte *)(unaff_r8 + 0x20a) = *(byte *)(unaff_r8 + 0x20a) & 0xfd;
        FUN_0c13bf3c(unaff_r6 + 0x1bc);
      }
      else {
        if (((int)((uint)*(byte *)(unaff_r6 + 0x1f1) << 0x1e) < 0) &&
           (*(int *)(unaff_r4 + 0x118) != 0)) {
          *(byte *)(unaff_r8 + 0x208) = *(byte *)(unaff_r8 + 0x208) | 0x10;
          FUN_0c12d600();
          create_switch_item();
        }
        else {
          (*pcRam200a19cc)();
          *(undefined4 *)(unaff_r4 + 0x118) = 0;
          FUN_0c1244dc();
        }
        *(undefined1 *)(unaff_r6 + 0x1f0) = 0;
        if (-1 < (int)((uint)*(byte *)(unaff_r8 + 0x208) << 0x1b)) {
          FUN_0c13bf3c(unaff_r6 + 0x1bc);
          FUN_0c12f298();
          goto LAB_0c456efa;
        }
      }
LAB_0c456afa:
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x2ac);
      if (iVar4 == 0) goto LAB_0c457358;
      if (*(byte *)(iVar4 + 0x1f0) < 2) goto LAB_0c456b10;
      iVar4 = 0;
      goto LAB_0c457358;
    }
    if (*(int *)(unaff_r7 + 0x20) < 1) {
      if (((*(int *)(unaff_r4 + 0x154) == 0) || (*(int *)(unaff_r4 + 0x90c) == 0)) ||
         (*(int *)(unaff_r4 + 0xc54) == 0)) {
        FUN_0c12f298();
        bVar1 = true;
      }
      else {
        *(byte *)(unaff_r8 + 0x208) = *(byte *)(unaff_r8 + 0x208) | 0x10;
        FUN_0c12d600();
      }
      *(undefined1 *)(unaff_r6 + 0x1e4) = 0;
      goto LAB_0c456d3c;
    }
    if (*(char *)(unaff_r6 + 0x1e4) == '\x02') {
      iVar4 = *(int *)(unaff_r6 + 0x1e8);
      if (iVar4 == 0 && *(int *)(unaff_r6 + 0x1ec) == 0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        iVar4 = FUN_0c135630();
        if (iVar4 == -1) {
          FUN_0c12d600();
          *(undefined1 *)(unaff_r6 + 0x1e4) = 0;
          *(undefined1 *)(unaff_r6 + 0x1f0) = 2;
        }
      }
      else {
        iVar2 = *(int *)(unaff_r6 + 0x1ec) + -1 + (uint)(iVar4 != 0);
        *(int *)(unaff_r6 + 0x1e8) = iVar4 + -1;
        *(int *)(unaff_r6 + 0x1ec) = iVar2;
        if (iVar2 < (int)(uint)(iVar4 + -1 == 0)) {
          *(undefined1 *)(unaff_r6 + 0x1e4) = 0;
          *(undefined1 *)(unaff_r6 + 0x1f0) = 2;
          goto LAB_0c456d3c;
        }
      }
      goto LAB_0c456ed2;
    }
    unaff_r10 = unaff_r6 + 0x1bc;
    iVar4 = FUN_0c13bfb4(unaff_r10,unaff_r7 + 0x1a,1);
    if (iVar4 != 0) {
      FUN_0c12f298();
      goto LAB_0c456efa;
    }
    if (*(char *)(unaff_r7 + 0x1a) != '\n') goto LAB_0c456ed2;
    *(int *)(unaff_r6 + 0x1e0) = *(int *)(unaff_r6 + 0x1e0) + 1;
    param_1 = *(char **)(unaff_r6 + 0x1bc);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r6 + 0x1c0);
    start_message_toast();
    uVar7 = *(uint *)(unaff_r7 + 8);
    if ((*(byte *)(unaff_r4 + 0x66e) & 0x20) == 0) {
      *(uint *)(unaff_r7 + 8) = uVar7;
      iVar4 = FUN_0c12f700();
      uVar7 = *(uint *)(unaff_r7 + 8);
      if (iVar4 != 0) goto LAB_0c457358;
    }
    uVar6 = *(uint *)(unaff_r4 + 0xca8);
    *(uint *)(unaff_r4 + 0xca8) = uVar6 + uVar7;
    *(uint *)(unaff_r4 + 0xcac) =
         *(int *)(unaff_r4 + 0xcac) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar6,uVar7);
    if ((*param_1 == '\r') || (*param_1 == '\n')) {
      if ((*(int *)(unaff_r4 + 0xe8) == 0x197) &&
         (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xc8c) << 0x1a))) {
        *(undefined1 *)(unaff_r6 + 0x1e4) = 2;
        if (*(int *)(unaff_r6 + 0x1e8) != 0 || *(int *)(unaff_r6 + 0x1ec) != 0) {
          FUN_0c12d600();
LAB_0c456f78:
          if (*(char *)(unaff_r6 + 0x1e4) == '\0') goto LAB_0c457094;
          goto LAB_0c456ed2;
        }
        if ((*(byte *)(unaff_r6 + 0x1f1) & 1) != 0) {
          FUN_0c12d600();
          *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 8;
          iVar4 = FUN_0c135630();
          if (iVar4 == -1) {
            FUN_0c12d600();
            *(undefined1 *)(unaff_r6 + 0x1e4) = 0;
            *(undefined1 *)(unaff_r6 + 0x1f0) = 2;
          }
          goto LAB_0c456f78;
        }
        *(byte *)(unaff_r6 + 0x1e4) = *(byte *)(unaff_r6 + 0x1f1) & 1;
      }
      else {
        *(undefined1 *)(unaff_r6 + 0x1e4) = 0;
LAB_0c457094:
        if (*(int *)(unaff_r6 + 0x1e8) != 0 || *(int *)(unaff_r6 + 0x1ec) != 0) goto LAB_0c456ed2;
      }
      *(undefined1 *)(unaff_r6 + 0x1f0) = 2;
      goto LAB_0c456ed2;
    }
    iVar4 = alarm_del_cb(param_1,0x2c654acb,0x11);
    if (((iVar4 != 0) && (*(int *)(unaff_r4 + 0xe8) == 0x191)) ||
       ((iVar4 = alarm_del_cb(param_1,0x2c654add,0x13), iVar4 != 0 &&
        (*(int *)(unaff_r4 + 0xe8) == 0x197)))) {
      *(uint *)(unaff_r7 + 4) = (uint)(*(int *)(unaff_r4 + 0xe8) == 0x197);
      iVar4 = FUN_0c12e078(param_1);
      if (iVar4 == 0) {
LAB_0c456c1c:
        iVar4 = 0x1b;
      }
      else {
        *(int *)(unaff_r7 + 8) = iVar4;
        iVar4 = FUN_0c130390();
        (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 8));
        if (iVar4 == 0) goto LAB_0c457020;
      }
LAB_0c457358:
      create_switch_item();
      if (iVar4 == 0) {
LAB_0c456b10:
        iVar4 = 0;
        (*pcRam200a19cc)(*(undefined4 *)(unaff_r4 + 0xc54));
        *(undefined4 *)(unaff_r4 + 0xc54) = 0;
      }
      return iVar4;
    }
    iVar4 = alarm_del_cb(param_1,0x2c65497d,0xf);
    if (iVar4 != 0) {
      if (99 < *(int *)(unaff_r4 + 0xe8) - 200U) {
        iVar4 = func_0x0c434888(0x2c65497d);
        alarm_enable_alarm(param_1 + iVar4,0,10,unaff_r6 + 0x1e8);
        goto LAB_0c457020;
      }
      goto LAB_0c4570ba;
    }
    iVar4 = FUN_0c12eea2(param_1,0x2c6549e9,0xb,0x2c699c6e);
    if (iVar4 == 0) {
      param_3 = 0x12;
      unaff_r9 = param_1;
      goto code_r0x0c4570fc;
    }
LAB_0c4570ea:
    *(byte *)(unaff_r6 + 0x1f1) = *(byte *)(unaff_r6 + 0x1f1) | 2;
  } while( true );
}


