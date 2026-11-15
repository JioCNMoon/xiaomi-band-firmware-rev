// media_session_poll_cb @ 0xc37b398  (thumb)

byte * media_session_poll_cb(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *extraout_r1;
  undefined1 *puVar5;
  byte *pbVar6;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *pbVar7;
  byte bVar8;
  byte *unaff_r9;
  undefined4 uVar9;
  byte *unaff_r10;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  
code_r0x0c37b398:
  pbVar4 = (byte *)(uint)unaff_r5[1];
  if (pbVar4 != (byte *)0x30) {
    if ((byte *)0x8 < pbVar4 + -0x31) goto LAB_0c37b3ae;
    iVar12 = 10;
    pbVar7 = unaff_r5 + 2;
    goto LAB_0c37b3ec;
  }
  func_0x0c37d7bc();
  pbVar7 = unaff_r5 + 2;
LAB_0c37b3aa:
  if (unaff_r9 == pbVar7) {
LAB_0c37b3ae:
    bVar8 = *unaff_r9;
    if (bVar8 == 100) {
LAB_0c37b45c:
      iVar12 = func_0x0c37fb54();
      uVar3 = *(uint *)(iVar12 + 0x50) | 0x40;
LAB_0c37b468:
      *(uint *)(iVar12 + 0x50) = uVar3;
LAB_0c37b46a:
      pbVar7 = unaff_r9 + 1;
      if (unaff_r9 != unaff_r9 + 1) goto LAB_0c37b472;
    }
    else {
      if (bVar8 < 0x65) {
        if (bVar8 == 0x53) goto LAB_0c37b4ac;
        if (bVar8 != 0x57) {
          if (bVar8 != 0x44) goto LAB_0c37b3c6;
          goto LAB_0c37b45c;
        }
        iVar12 = func_0x0c37fb54();
        *(uint *)(iVar12 + 0x50) = *(uint *)(iVar12 + 0x50) | 0x60;
        if (*(char *)(iVar12 + 0x59) == '\0') {
          puVar5 = *(undefined1 **)(iVar12 + 0x18);
          puVar11 = *(undefined1 **)(iVar12 + 0x1c);
          iVar10 = iVar12 + 0x14;
          if (*(char *)(iVar12 + 0x5a) == '\0') {
            if (puVar11 == puVar5) {
              param_3 = puVar11 + -*(int *)(iVar12 + 0x14);
              goto LAB_0c37b4e8;
            }
          }
          else if (puVar11 <= puVar5) goto LAB_0c37b532;
          goto LAB_0c37b4d0;
        }
LAB_0c37b438:
        uVar1 = func_0x0c37d7ac(iVar12 + 8,0x5f);
        puVar5 = *(undefined1 **)(iVar12 + 0x18);
        if (puVar5 < *(undefined1 **)(iVar12 + 0x1c)) {
          puVar11 = puVar5 + 1;
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = uVar1;
          }
          goto LAB_0c37b454;
        }
        pbVar6 = (byte *)(iVar12 + 0x1c);
        param_3 = puVar5 + -*(int *)(iVar12 + 0x14);
        pbVar4 = param_3 + 1;
        if ((int)pbVar4 < 0) goto LAB_0c37b40a;
        uVar3 = (int)*(undefined1 **)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x14);
        if (uVar3 < 0x3fffffff) {
          pbVar7 = (byte *)(uVar3 * 2);
          if (pbVar7 < pbVar4) {
            pbVar7 = pbVar4;
          }
        }
        else {
          pbVar7 = (byte *)0x7fffffff;
        }
        func_0x0c474b38(unaff_r7 + 0x28,pbVar7);
        if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
          **(undefined1 **)(unaff_r7 + 0x30) = uVar1;
        }
        *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
        iVar10 = iVar12 + 0x14;
LAB_0c37b5b8:
        func_0x0c187582(iVar10,unaff_r7 + 0x28);
        func_0x0c474b16(unaff_r7 + 0x28);
        goto LAB_0c37b46a;
      }
      if (bVar8 == 0x73) {
LAB_0c37b4ac:
        iVar12 = func_0x0c37fb54();
        uVar3 = *(uint *)(iVar12 + 0x50) | 1;
        goto LAB_0c37b468;
      }
      if (bVar8 == 0x77) {
        iVar12 = func_0x0c37fb54();
        *(uint *)(iVar12 + 0x50) = *(uint *)(iVar12 + 0x50) | 0x60;
        if (*(char *)(iVar12 + 0x59) != '\0') goto LAB_0c37b438;
        iVar10 = iVar12 + 0x14;
        puVar5 = *(undefined1 **)(iVar12 + 0x18);
        puVar11 = *(undefined1 **)(iVar12 + 0x1c);
        if (*(char *)(iVar12 + 0x5a) == '\0') {
          if (puVar5 == puVar11) {
            param_3 = puVar5 + -*(int *)(iVar12 + 0x14);
LAB_0c37b4e8:
            pbVar6 = (byte *)(iVar12 + 0x1c);
            pbVar4 = param_3 + 1;
            if ((int)pbVar4 < 0) goto LAB_0c37b40a;
            if (param_3 < (byte *)0x3fffffff) {
              param_3 = (byte *)((int)param_3 << 1);
              goto LAB_0c37b550;
            }
LAB_0c37b5de:
            param_3 = (byte *)0x7fffffff;
            goto LAB_0c37b556;
          }
        }
        else if (puVar11 <= puVar5) {
LAB_0c37b532:
          pbVar6 = (byte *)(iVar12 + 0x1c);
          param_3 = puVar5 + -*(int *)(iVar12 + 0x14);
          pbVar4 = param_3 + 1;
          if ((int)pbVar4 < 0) goto LAB_0c37b40a;
          uVar3 = (int)puVar11 - *(int *)(iVar12 + 0x14);
          if (0x3ffffffe < uVar3) goto LAB_0c37b5de;
          param_3 = (byte *)(uVar3 * 2);
LAB_0c37b550:
          if (param_3 < pbVar4) {
            param_3 = pbVar4;
          }
LAB_0c37b556:
          func_0x0c474b38(unaff_r7 + 0x28,param_3);
          if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
            **(undefined1 **)(unaff_r7 + 0x30) = 0x5f;
          }
          *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
          goto LAB_0c37b5b8;
        }
LAB_0c37b4d0:
        puVar11 = puVar5 + 1;
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0x5f;
        }
LAB_0c37b454:
        *(undefined1 **)(iVar12 + 0x18) = puVar11;
        goto LAB_0c37b46a;
      }
    }
LAB_0c37b3c6:
    pbVar7 = (byte *)func_0x0c37e7c2();
    if (unaff_r9 == pbVar7) {
      pbVar7 = unaff_r5;
    }
  }
LAB_0c37b472:
  do {
    if ((unaff_r5 == pbVar7) ||
       (param_3 = unaff_r6, unaff_r9 = (byte *)FUN_0c375950(), unaff_r5 == unaff_r9)) {
      return unaff_r5;
    }
    while (unaff_r5 = unaff_r9, unaff_r9 = unaff_r5, unaff_r5 != unaff_r6) {
      bVar8 = *unaff_r5;
      if (bVar8 == 0x5c) {
        if ((unaff_r6 == unaff_r5 + 1) || ((unaff_r5[1] != 0x62 && (unaff_r5[1] != 0x42)))) break;
        FUN_0c374ffc();
        unaff_r9 = unaff_r5 + 2;
      }
      else {
        if (bVar8 < 0x5d) {
          if (bVar8 != 0x24) {
            if ((((bVar8 == 0x28) && (unaff_r6 != unaff_r5 + 1)) && (unaff_r5[1] == 0x3f)) &&
               (unaff_r6 != unaff_r5 + 2)) {
              if (unaff_r5[2] == 0x21) {
                func_0x0c4692b4();
                *(undefined4 *)(unaff_r7 + 0x10) = 0;
                *(undefined4 *)(unaff_r7 + 0x14) = 0;
                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                *(undefined4 *)(unaff_r7 + 0x1c) = 0;
                *(undefined4 *)(unaff_r7 + 0x20) = 0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
                *(undefined2 *)(unaff_r7 + 0xc) = *(undefined2 *)(unaff_r4 + 0xc);
                unaff_r9 = (byte *)func_0x0c426fac();
                param_3 = (byte *)0x1;
                unaff_r10 = *(byte **)(unaff_r7 + 0x10);
                FUN_0c375038();
                pbVar6 = unaff_r10 + *(int *)(unaff_r4 + 0x10);
                *(byte **)(unaff_r4 + 0x10) = pbVar6;
                if (unaff_r6 == unaff_r9) goto LAB_0c37b40a;
                bVar8 = *unaff_r9;
              }
              else {
                if (unaff_r5[2] != 0x3d) break;
                unaff_r10 = (byte *)0x0;
                func_0x0c4692b4(unaff_r7 + 0x28);
                *(undefined2 *)(unaff_r7 + 0x34) = *(undefined2 *)(unaff_r4 + 0xc);
                *(undefined4 *)(unaff_r7 + 0x38) = 0;
                *(undefined4 *)(unaff_r7 + 0x3c) = 0;
                *(undefined4 *)(unaff_r7 + 0x40) = 0;
                *(undefined4 *)(unaff_r7 + 0x44) = 0;
                *(undefined4 *)(unaff_r7 + 0x48) = 0;
                *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                unaff_r9 = (byte *)func_0x0c426fac(unaff_r7 + 0x28,unaff_r5 + 3);
                param_3 = (byte *)0x0;
                iVar12 = *(int *)(unaff_r7 + 0x38);
                FUN_0c375038();
                pbVar6 = (byte *)(*(int *)(unaff_r4 + 0x10) + iVar12);
                *(byte **)(unaff_r4 + 0x10) = pbVar6;
                if (unaff_r6 == unaff_r9) goto LAB_0c37b40a;
                bVar8 = *unaff_r9;
              }
              pbVar6 = (byte *)(uint)bVar8;
              if (pbVar6 == (byte *)0x29) {
                unaff_r9 = unaff_r9 + 1;
                func_0x0c47290c();
                goto LAB_0c37b252;
              }
              goto LAB_0c37b40a;
            }
            break;
          }
          FUN_0c3749bc();
        }
        else {
          if (bVar8 != 0x5e) break;
          uVar9 = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
          if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) == 0) {
            bVar8 = (byte)(((uint)*(ushort *)(unaff_r4 + 0xc) << 0x15) >> 0x1f);
          }
          else {
            bVar8 = 0;
          }
          puVar2 = (undefined4 *)func_0x0c4916d8(0xc);
          puVar2[1] = uVar9;
          *puVar2 = 0x2c7426cc;
          iVar12 = *(int *)(unaff_r4 + 0x24);
          *(byte *)(puVar2 + 2) = bVar8;
          *(undefined4 **)(iVar12 + 4) = puVar2;
          *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
        }
        unaff_r9 = unaff_r5 + 1;
      }
LAB_0c37b252:
      if (unaff_r5 == unaff_r9) break;
    }
    pbVar6 = *(byte **)(unaff_r4 + 0x24);
    unaff_r10 = *(byte **)(unaff_r4 + 0x10);
    pbVar7 = unaff_r6;
  } while (unaff_r5 == unaff_r6);
  uVar3 = (uint)*unaff_r5;
  if (uVar3 == 0x3f) goto LAB_0c37b40a;
  pbVar7 = unaff_r5;
  if (uVar3 < 0x40) {
    if (uVar3 < 0x2c) {
      if (0x29 < uVar3) goto LAB_0c37b40a;
      if (uVar3 != 0x28) {
        if (0x23 < uVar3) goto LAB_0c37b352;
        goto LAB_0c37b20c;
      }
      if (unaff_r5 + 1 == unaff_r6) goto LAB_0c37b40a;
      if (((unaff_r6 == unaff_r5 + 2) || (unaff_r5[1] != 0x3f)) || (unaff_r5[2] != 0x3a)) {
        FUN_0c3749f4();
        pbVar6 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
        *(byte **)(unaff_r4 + 0x18) = pbVar6;
        unaff_r9 = *(byte **)(unaff_r4 + 0x10);
        param_3 = unaff_r6;
        pbVar4 = (byte *)func_0x0c37b688();
        if ((pbVar4 == unaff_r6) || (pbVar6 = (byte *)(uint)*pbVar4, pbVar6 != (byte *)0x29))
        goto LAB_0c37b40a;
        FUN_0c374a28();
      }
      else {
        pbVar6 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
        *(byte **)(unaff_r4 + 0x18) = pbVar6;
        param_3 = unaff_r6;
        pbVar4 = (byte *)func_0x0c37b688();
        if ((pbVar4 == unaff_r6) || (pbVar6 = (byte *)(uint)*pbVar4, pbVar6 != (byte *)0x29))
        goto LAB_0c37b40a;
      }
      *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
      pbVar7 = pbVar4 + 1;
    }
    else {
      if (uVar3 == 0x2e) {
        lvx_list_set_parent();
        goto LAB_0c37b38a;
      }
LAB_0c37b352:
      if (-1 < (int)((0x80004e1U >> (uVar3 - 0x24 & 0xff)) << 0x1f)) goto LAB_0c37b20c;
    }
    goto LAB_0c37b472;
  }
  if (uVar3 != 0x5c) {
    if (uVar3 == 0x7b) goto LAB_0c37b40a;
    if (uVar3 == 0x5b) {
      pbVar7 = (byte *)FUN_0c37a5e4();
      goto LAB_0c37b472;
    }
    if (uVar3 < 0x5f) {
      if (0x5a < uVar3) goto LAB_0c37b472;
    }
    else if (uVar3 - 0x7b < 3) goto LAB_0c37b472;
LAB_0c37b20c:
    func_0x0c37d7bc();
LAB_0c37b38a:
    pbVar7 = unaff_r5 + 1;
    goto LAB_0c37b472;
  }
  unaff_r9 = unaff_r5 + 1;
  if (unaff_r9 != unaff_r6) goto code_r0x0c37b398;
LAB_0c37b40a:
  do {
    iVar12 = 0xc37b40f;
    func_0x0c064b80();
    pbVar4 = extraout_r1;
    do {
      pbVar4 = param_3 + iVar12 * (int)pbVar4;
      pbVar7 = pbVar6;
LAB_0c37b3ec:
      pbVar4 = pbVar4 + -0x30;
      pbVar6 = pbVar7;
      if (pbVar7 == unaff_r6) {
LAB_0c37b67a:
        if (pbVar4 <= unaff_r10) {
          func_0x0c37d738();
          goto LAB_0c37b3aa;
        }
        break;
      }
      pbVar6 = pbVar7 + 1;
      param_3 = (byte *)(uint)*pbVar7;
      if ((byte *)0x9 < param_3 + -0x30) goto LAB_0c37b67a;
    } while (pbVar4 < (byte *)0x19999999);
  } while( true );
}


