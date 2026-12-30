// FUN_0c22d6a0 @ 0xc22d6a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c32e200) overlaps instruction at (ram,0x0c32e1fe)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c22d6a0(undefined4 *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined *unaff_r5;
  ushort *unaff_r6;
  int unaff_r8;
  uint uVar13;
  undefined4 unaff_r9;
  int unaff_r10;
  bool bVar14;
  ulonglong unaff_d8;
  undefined8 uVar15;
  uint uStack_2c8;
  undefined4 *puStack_2c4;
  int iStack_280;
  uint uStack_27c;
  undefined *apuStack_274 [146];
  
  uVar4 = CONCAT44(unaff_r8,unaff_r9);
  if (param_1[7] == 0) {
    uVar10 = 0x2c68e575;
LAB_0c22d6b8:
    FUN_0c06b0e8(3,uVar10,0x2c6b1b91,0x2c6a122b);
LAB_0c22d6be:
    return;
  }
  pcVar12 = (char *)param_1[6];
  if (*pcVar12 != '\a') {
    uVar10 = 0x2c68585a;
    goto LAB_0c22d6b8;
  }
  cVar1 = pcVar12[1];
  bVar14 = cVar1 == '\x0f';
  switch(cVar1) {
  case '\0':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x01':
    watch_sport_swim_outdoor(0xc22d6);
    if ((int)(unaff_d8 >> 0x20) != 0) {
      FUN_0c0645e0(0x2c6d0d7c);
      vibrate_custom_timer_cb();
    }
    if (unaff_r8 != 0) {
      FUN_0c0645e0(0x2c6d3047);
      vibrate_custom_timer_cb();
    }
    apuStack_274[0] = (undefined *)0x0;
    iVar6 = FUN_0c4536d4(apuStack_274);
    puVar5 = apuStack_274[0];
    if (unaff_r10 != 0) {
      if ((iVar6 < 1) || (*(int *)(apuStack_274[0] + 0x14) == 0)) {
        FUN_0c06b0e8(6,0x2c64059b,0x2c6d3053,0x2c6d4f6e);
        vibrate_custom_timer_cb();
        vibrate_custom_timer_cb();
        watch_sport_swim_outdoor();
        vibrate_custom_timer_cb();
        vibrate_custom_timer_cb();
        FUN_0c1bafe2();
        FUN_0c1bafe2();
        iVar6 = 0;
        do {
          if (iRam200cf2c8 != 0) {
            FUN_0c3c3d90(pcVar12,iRam200cf2c8,(int)(short)iVar6,1);
            FUN_0c3c3d90(pcVar12,iRam200cf2c8,(int)(short)iVar6,0xdc);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x18);
      }
      else {
        check_support_language();
        FUN_0c2ab2cc(puVar5[0x10]);
        check_support_language();
        watch_sport_swim_outdoor();
        FUN_0c1bafe2();
        FUN_0c1bafe2();
      }
    }
    unaff_r5 = apuStack_274[0];
    if ((pcVar12 != (char *)0x0) && (apuStack_274[0] != (undefined *)0x0)) {
      uVar13 = *(uint *)(pcVar12 + 0x10);
      unaff_d8 = (ulonglong)uVar13;
      FUN_0c42959c(pcVar12,uVar13);
      *(undefined2 *)(uVar13 + 0xc) = 5;
      FUN_0c3be500(pcVar12);
      if (iRam200cf2c8 != 0) {
        FUN_0c3be64a(pcVar12);
        iRam200cf2c8 = 0;
      }
      iRam200cf2c8 = FUN_0c3c0f74(pcVar12,0xff0f4239,1);
      unaff_r10 = 0;
      *(undefined2 *)(iRam200cf2c8 + 0xc) = 0xdc;
      FUN_0c3be500(pcVar12);
      FUN_0c06b0e8(6,0x2c6d3098,0x2c6d3086,0x2c6d4f6e);
      iStack_280 = 0;
      do {
        uVar13 = 0;
        bVar14 = false;
        do {
          uStack_27c = 0;
          do {
            sVar3 = (short)unaff_r10;
            if ((*(uint *)(unaff_r5 + (uVar13 + unaff_r10 * 4 + 10) * 4) & 1 << (uStack_27c & 0xff))
                != 0) {
              FUN_0c06b0e8(6,0x2c6d1732,0x2c6d305f,0x2c6d4f6e);
              FUN_0c3c3d90(pcVar12,(int)unaff_d8,(int)sVar3,(uVar13 & 7) * 0x20 + uStack_27c & 0xff)
              ;
              iStack_280 = iStack_280 + 1;
              bVar14 = true;
            }
            uStack_27c = uStack_27c + 1;
          } while (uStack_27c != 0x20);
          uVar13 = uVar13 + 1;
        } while (uVar13 != 4);
        if ((!bVar14) && (iRam200cf2c8 != 0)) {
          FUN_0c3c3d90(pcVar12,iRam200cf2c8,(int)sVar3,1);
          FUN_0c3c3d90(pcVar12,iRam200cf2c8,(int)sVar3,0xdc);
        }
        unaff_r10 = unaff_r10 + 1;
        bVar14 = unaff_r10 == 0x18;
FUN_0c2add10:
      } while (!bVar14);
      FUN_0c06b0e8(6,0x2c6d306b,0x2c6d305f,0x2c6d4f6e);
      if (iStack_280 == 1) {
        FUN_0c3be5f2(pcVar12,1);
      }
      else {
        FUN_0c3be5f2(pcVar12,1,unaff_r5[0x11]);
      }
      check_support_language();
      check_support_language();
      FUN_0c3be500(pcVar12);
    }
    FUN_0c07bbb2(unaff_r5);
    FUN_0c1f0008();
    return;
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\b':
  case '\v':
  case '\r':
  case '\x0e':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x06':
    FUN_0c06b0e8(6,0x2c6d3130,0x2c6d2b51,0x2c6d4d29);
    FUN_0c3dcaec(0x2c6d29e7);
    if (iRam200ba46c != 0) {
      FUN_0c3ce970();
      FUN_0c3cea2c(iRam200ba46c);
      iRam200ba46c = 0;
    }
    if (iRam200cf450 != 0) {
      FUN_0c1d8698();
      iRam200cf450 = 0;
    }
    FUN_0c1c2cf2(*puRam200ba298);
    FUN_0c2ade14();
    if (puRam200ba298 != (undefined4 *)0x0) {
      FUN_0c1d8498();
      puRam200ba298 = (undefined4 *)0x0;
    }
    return;
  case '\a':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\t':
    FUN_0c1c2cf2(iRam200cf5d8,param_2,&UNK_0c2ae12c);
    FUN_0c2ade14();
    FUN_0c3ce970(uRam200cf5d4);
    if ((iRam200cf41c == 0) || (uVar13 = (uint)bRam200cf425, uVar13 != 0)) {
      puStack_2c4 = (undefined4 *)0x5;
      FUN_0c3ddc68(&puStack_2c4);
      if (bRam200cf425 == 10) {
        uVar10 = 0x2c6d315b;
      }
      else {
        switch(bRam200cf425) {
        case 5:
        case 8:
          uVar10 = 0x2c6d3183;
          break;
        case 6:
        case 9:
          uVar10 = 0x2c6d316c;
          break;
        default:
          uVar10 = 0x2c6d3193;
        }
      }
      uVar10 = FUN_0c0645e0(uVar10);
      uVar7 = FUN_0c1deba0(iRam200cf5d8);
      ingore_call_or_msg(uVar7,0x2c6d0179);
      FUN_0c1bafe2(uVar7,2,0,6);
      uVar8 = FUN_0c1debbc(iRam200cf5d8);
      uVar9 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar8,uVar9,0);
      FUN_0c1b913a(uVar8,0x130);
      FUN_0c1c308a(uVar8,2,0);
      watch_sport_swim_outdoor(uVar8,uVar7,0xe,0,0);
      vibrate_custom_timer_cb(uVar8,uVar10);
      iVar6 = iRam200cf5d8;
      uVar10 = FUN_0c0645e0(0x2c6d31a7);
      uVar10 = FUN_0c2a4fc4(iVar6,uVar10,&UNK_0c32d3ed,0);
      FUN_0c1baf58(uVar10,0x144,0x50);
      FUN_0c1bafe2(uVar10,2,0,0x11c);
      iVar6 = iRam200cf5d8;
      uVar10 = FUN_0c0645e0(0x2c6d31b6);
      uVar10 = FUN_0c2a4fc4(iVar6,uVar10,&UNK_0c32d3ed,1);
      FUN_0c1baf58(uVar10,0x144,0x50);
    }
    else {
      puStack_2c4 = (undefined4 *)0x3;
      FUN_0c3ddc68(&puStack_2c4);
      uStack_2c8 = uVar13;
      iVar6 = FUN_0c4536d4(&uStack_2c8);
      uVar13 = uStack_2c8;
      if (iVar6 < 0) {
        return;
      }
      if (*(int *)(uStack_2c8 + 0x14) == 0) {
        return;
      }
      uVar10 = FUN_0c1deba0(iRam200cf5d8);
      FUN_0c1bafe2(uVar10,2,0,0x5d);
      uVar7 = FUN_0c3beedc(iRam200cf5d8);
      FUN_0c1bafe2(uVar7,2,0,0xbe);
      uVar8 = FUN_0c2f3b20(0x200ba284);
      FUN_0c3c8384(uVar7,uVar8,0x2c7af0ac,*(undefined1 *)(uVar13 + 0x10));
      uVar7 = FUN_0c1debbc(iRam200cf5d8);
      FUN_0c2eee14(uVar7,0x200ba28c,0xff,0);
      FUN_0c1bafe2(uVar7,2,0,0x108);
      bVar2 = *(byte *)(uVar13 + 0x10);
      if (bVar2 < 0x1a) {
        FUN_0c1c303a(uVar7,0xff00dcc7,0);
        uVar8 = FUN_0c0645e0(0x2c6d2b8f);
        vibrate_custom_timer_cb(uVar7,uVar8);
        uVar7 = 0x2c63bb0b;
      }
      else if (bVar2 < 0x33) {
        FUN_0c1c303a(uVar7,0xffb0f314,0);
        uVar8 = FUN_0c0645e0(0x2c6d2bd5);
        vibrate_custom_timer_cb(uVar7,uVar8);
        uVar7 = 0x2c63bb37;
      }
      else if (bVar2 < 0x51) {
        FUN_0c1c303a(uVar7,0xffffbb00,0);
        uVar8 = FUN_0c0645e0(0x2c6d2c19);
        vibrate_custom_timer_cb(uVar7,uVar8);
        uVar7 = 0x2c63bb62;
      }
      else {
        FUN_0c1c303a(uVar7,0xffff8a05,0);
        uVar8 = FUN_0c0645e0(0x2c6d2c65);
        vibrate_custom_timer_cb(uVar7,uVar8);
        uVar7 = _FUN_0c2ae170;
      }
      ingore_call_or_msg(uVar10,uVar7);
      iVar6 = iRam200cf5d8;
      uVar10 = FUN_0c0645e0(0x2c63bbbe);
      uVar10 = FUN_0c2a4fc4(iVar6,uVar10,&UNK_0c32d3ed,1);
      FUN_0c1baf58(uVar10,0x144,0x50);
    }
    FUN_0c1bafe2(uVar10,5,0,0xffffffe4);
    return;
  case '\n':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\f':
    if (param_2 != 0) {
      FUN_0c06b0e8(param_1,0x2c6d33af);
      uRam200cf418 = 1;
      FUN_0c3e39a8(0x30000);
      return;
    }
    uVar15 = func_0x0c4349f0(0x200cf41c,param_1,0x14);
    uVar10 = (undefined4)uVar15;
    bVar2 = *(byte *)((int)param_1 + 9);
    uVar13 = (uint)bVar2;
    if (uVar13 == 10) {
      FUN_0c2adecc(0);
      return;
    }
    break;
  case '\x0f':
    goto FUN_0c2add10;
  default:
    goto LAB_0c22d6be;
  }
  bVar14 = uVar13 == 9;
  puVar11 = (undefined4 *)&UNK_0c2ae1b8;
  switch(uVar13) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
FUN_0c32e1ec:
    puVar11 = param_1;
    *puVar11 = uVar10;
    if ((*unaff_r6 & 0x4000) == 0) {
      iVar6 = 3;
    }
    else {
      iVar6 = 0x11;
    }
    func_0x0c4349f0(uVar10,unaff_r5 + iVar6,*(undefined2 *)(puVar11 + 2));
    break;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    goto FUN_0c32e1e8;
  case 8:
  case 9:
    unaff_r6 = (ushort *)&UNK_0c2ae1b8;
    uStack_2c8 = uVar13;
    puStack_2c4 = param_1;
    puVar11 = (undefined4 *)FUN_0c30e954(0x10);
    *(ushort *)((int)puVar11 + 10) = (ushort)bVar2;
    *(undefined2 *)(puVar11 + 1) = 0xc32;
    *(char *)(puVar11 + 3) = cVar1;
    uVar4 = uVar15;
    if (*(char *)((int)((ulonglong)uVar15 >> 0x20) + 0x10) == '\x18') break;
    unaff_r5 = &UNK_0c2ae1be;
    bVar14 = false;
    uVar13 = 0x10;
    param_1 = puVar11;
  case 0:
    puVar11 = param_1;
    if (bVar14) {
      uVar13 = 2;
    }
    bVar2 = unaff_r5[uVar13];
    *(ushort *)(puVar11 + 2) = (ushort)bVar2;
    param_1 = puVar11;
    if (bVar2 != 0) {
FUN_0c32e1e8:
      uVar10 = FUN_0c071170();
      goto FUN_0c32e1ec;
    }
    break;
  default:
    vibrate_custom_timer_cb(*(undefined4 *)(iRam200cf5d8 + 0x10),0);
    return;
  }
  FUN_0c32de64((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),puVar11);
  return;
}


