//  @ 0xc22d6a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c32e200) overlaps instruction at (ram,0x0c32e1fe)
    */
/* WARNING: Possible PIC construction at 0x0c2ae1a8: Changing call to branch */

void FUN_0c22d6a0(char *param_1,int param_2)

{
  byte bVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  int *unaff_r5;
  ushort *unaff_r6;
  uint *puVar11;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint *puVar12;
  undefined *in_lr;
  bool bVar13;
  ulonglong unaff_d8;
  undefined8 uVar14;
  uint uStack_2a8;
  char *pcStack_2a4;
  uint *puStack_2a0;
  int iStack_298;
  uint uStack_294;
  uint uStack_290;
  uint uStack_28c;
  uint uStack_288;
  uint uStack_284;
  int iStack_280;
  uint uStack_27c;
  int *apiStack_274 [146];
  
  uVar2 = CONCAT44(unaff_r8,unaff_r9);
  puVar12 = (uint *)&iStack_298;
  puVar11 = &uStack_290;
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar8 = 0x2c68e575;
LAB_0c22d6b8:
    func_0x0c06b0e8(3,uVar8,0x2c6b1b91,0x2c6a122b);
LAB_0c22d6be:
    return;
  }
  pcVar10 = *(char **)(param_1 + 0x18);
  if (*pcVar10 != '\a') {
    uVar8 = 0x2c68585a;
    goto LAB_0c22d6b8;
  }
  uVar9 = (uint)(byte)pcVar10[1];
  bVar13 = uVar9 == 0xf;
  switch(uVar9) {
  case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 1:
    func_0x0c1bc8b8(0xc22d6);
    if ((int)(unaff_d8 >> 0x20) != 0) {
      func_0x0c0645e0(0x2c6d0d7c);
      func_0x0c1e3e08();
    }
    if (unaff_r8 != 0) {
      func_0x0c0645e0(0x2c6d3047);
      func_0x0c1e3e08();
    }
    apiStack_274[0] = (int *)0x0;
    iVar4 = func_0x0c4536d4(apiStack_274);
    piVar3 = apiStack_274[0];
    if (unaff_r10 != 0) {
      if ((iVar4 < 1) || (apiStack_274[0][5] == 0)) {
        func_0x0c06b0e8(6,0x2c64059b,0x2c6d3053,0x2c6d4f6e);
        func_0x0c1e3e08();
        func_0x0c1e3e08();
        iStack_298 = 0xc;
        func_0x0c1bc8b8();
        func_0x0c1e3e08();
        func_0x0c1e3e08();
        func_0x0c1bafe2();
        func_0x0c1bafe2();
        iVar4 = 0;
        do {
          if (iRam200cf2c8 != 0) {
            uStack_27c = (uint)(short)iVar4;
            func_0x0c3c3d90(pcVar10,iRam200cf2c8,uStack_27c,1);
            func_0x0c3c3d90(pcVar10,iRam200cf2c8,uStack_27c,0xdc);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0x18);
      }
      else {
        func_0x0c1e4450();
        func_0x0c2ab2cc((char)piVar3[4]);
        func_0x0c1e4450();
        iStack_298 = 0xe;
        func_0x0c1bc8b8();
        func_0x0c1bafe2();
        func_0x0c1bafe2();
      }
    }
    unaff_r5 = apiStack_274[0];
    if ((pcVar10 != (char *)0x0) && (apiStack_274[0] != (int *)0x0)) {
      uVar9 = *(uint *)(pcVar10 + 0x10);
      unaff_d8 = (ulonglong)uVar9;
      func_0x0c42959c(pcVar10,uVar9);
      *(undefined2 *)(uVar9 + 0xc) = 5;
      func_0x0c3be500(pcVar10);
      if (iRam200cf2c8 != 0) {
        func_0x0c3be64a(pcVar10);
        iRam200cf2c8 = 0;
      }
      iRam200cf2c8 = func_0x0c3c0f74(pcVar10,0xff0f4239,1);
      unaff_r10 = 0;
      *(undefined2 *)(iRam200cf2c8 + 0xc) = 0xdc;
      func_0x0c3be500(pcVar10);
      uStack_284 = unaff_r5[3];
      uStack_288 = (uint)*(byte *)((int)unaff_r5 + 0x11);
      uStack_28c = (uint)*(byte *)((int)unaff_r5 + 0x12);
      uStack_290 = (uint)*(byte *)(unaff_r5 + 4);
      uStack_294 = (uint)(char)unaff_r5[1];
      iStack_298 = *unaff_r5;
      func_0x0c06b0e8(6,0x2c6d3098,0x2c6d3086,0x2c6d4f6e);
      iStack_280 = 0;
      do {
        uVar9 = 0;
        bVar13 = false;
        do {
          uStack_288 = (uVar9 & 7) << 5;
          uStack_27c = 0;
          uStack_28c = uVar9 + unaff_r10 * 4 + 10;
          do {
            if ((unaff_r5[uStack_28c] & 1 << (uStack_27c & 0xff)) != 0) {
              uStack_294 = uStack_288 + uStack_27c & 0xff;
              iStack_298 = unaff_r10;
              uStack_284 = uStack_294;
              func_0x0c06b0e8(6,0x2c6d1732,0x2c6d305f,0x2c6d4f6e);
              func_0x0c3c3d90(pcVar10,(int)unaff_d8,(int)(short)unaff_r10,uStack_284);
              iStack_280 = iStack_280 + 1;
              bVar13 = true;
            }
            uStack_27c = uStack_27c + 1;
          } while (uStack_27c != 0x20);
          uVar9 = uVar9 + 1;
        } while (uVar9 != 4);
        uStack_27c = 0x20;
        if ((!bVar13) && (iRam200cf2c8 != 0)) {
          uStack_27c = (uint)(short)unaff_r10;
          func_0x0c3c3d90(pcVar10,iRam200cf2c8,uStack_27c,1);
          func_0x0c3c3d90(pcVar10,iRam200cf2c8,uStack_27c,0xdc);
        }
        unaff_r10 = unaff_r10 + 1;
        bVar13 = unaff_r10 == 0x18;
code_r0x0c2add10:
      } while (!bVar13);
      iStack_298 = iStack_280;
      func_0x0c06b0e8(6,0x2c6d306b,0x2c6d305f,0x2c6d4f6e);
      if (iStack_280 == 1) {
        func_0x0c3be5f2(pcVar10,1);
      }
      else {
        func_0x0c3be5f2(pcVar10,1,*(undefined *)((int)unaff_r5 + 0x11));
      }
      func_0x0c1e4450();
      func_0x0c1e4450();
      func_0x0c3be500(pcVar10);
    }
    func_0x0c07bbb2(unaff_r5);
    func_0x0c1f0008();
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 0xb:
  case 0xd:
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
    uStack_2a8 = uVar9;
    pcStack_2a4 = pcVar10;
    puStack_2a0 = puVar11;
    func_0x0c06b0e8(6,0x2c6d3130,0x2c6d2b51,0x2c6d4d29);
    func_0x0c3dcaec(0x2c6d29e7);
    if (iRam200ba46c != 0) {
      func_0x0c3ce970();
      func_0x0c3cea2c(iRam200ba46c);
      iRam200ba46c = 0;
    }
    if (iRam200cf450 != 0) {
      func_0x0c1d8698();
      iRam200cf450 = 0;
    }
    func_0x0c1c2cf2(*puRam200ba298);
    func_0x0c2ade14();
    if (puRam200ba298 != (undefined4 *)0x0) {
      func_0x0c1d8498();
      puRam200ba298 = (undefined4 *)0x0;
    }
    return;
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
code_r0x0c2adecc:
    puVar12[-1] = (uint)in_lr;
    puVar12[-2] = unaff_r9;
    puVar12[-3] = unaff_r8;
    puVar12[-4] = (uint)puVar11;
    puVar12[-5] = (uint)unaff_r6;
    puVar12[-6] = (uint)unaff_r5;
    puVar12[-7] = (uint)pcVar10;
    puVar11 = puVar12 + -0xc;
    func_0x0c1c2cf2(iRam200cf5d8);
    func_0x0c2ade14();
    func_0x0c3ce970(uRam200cf5d4);
    if ((iRam200cf41c == 0) || (cRam200cf425 != '\0')) {
      puVar12[-0xb] = 0;
      puVar12[-10] = 0;
      puVar12[-9] = 0;
      *(undefined1 *)(puVar12 + -0xb) = 5;
      func_0x0c3ddc68(puVar12 + -0xb);
      if (cRam200cf425 == '\n') {
        uVar8 = 0x2c6d315b;
      }
      else {
        switch(cRam200cf425) {
        case '\x05':
        case '\b':
          uVar8 = 0x2c6d3183;
          break;
        case '\x06':
        case '\t':
          uVar8 = 0x2c6d316c;
          break;
        default:
          uVar8 = 0x2c6d3193;
        }
      }
      uVar8 = func_0x0c0645e0(uVar8);
      uVar5 = func_0x0c1deba0(iRam200cf5d8);
      func_0x0c1e17d8(uVar5,0x2c6d0179);
      func_0x0c1bafe2(uVar5,2,0,6);
      uVar6 = func_0x0c1debbc(iRam200cf5d8);
      uVar7 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar6,uVar7,0);
      func_0x0c1b913a(uVar6,0x130);
      func_0x0c1c308a(uVar6,2,0);
      puVar12[-0xe] = 0;
      func_0x0c1bc8b8(uVar6,uVar5,0xe,0);
      func_0x0c1e3e08(uVar6,uVar8);
      iVar4 = iRam200cf5d8;
      uVar8 = func_0x0c0645e0(0x2c6d31a7);
      uVar8 = func_0x0c2a4fc4(iVar4,uVar8,&UNK_0c32d3ed,0);
      func_0x0c1baf58(uVar8,0x144,0x50);
      func_0x0c1bafe2(uVar8,2,0,0x11c);
      iVar4 = iRam200cf5d8;
      uVar8 = func_0x0c0645e0(0x2c6d31b6);
      uVar8 = func_0x0c2a4fc4(iVar4,uVar8,&UNK_0c32d3ed,1);
      func_0x0c1baf58(uVar8,0x144,0x50);
    }
    else {
      puVar12[-0xb] = 0;
      puVar12[-10] = 0;
      puVar12[-9] = 0;
      *(undefined1 *)(puVar12 + -0xb) = 3;
      func_0x0c3ddc68(puVar12 + -0xb);
      *puVar11 = 0;
      iVar4 = func_0x0c4536d4(puVar11);
      if (iVar4 < 0) {
        return;
      }
      uVar9 = *puVar11;
      if (*(int *)(uVar9 + 0x14) == 0) {
        return;
      }
      uVar8 = func_0x0c1deba0(iRam200cf5d8);
      func_0x0c1bafe2(uVar8,2,0,0x5d);
      uVar5 = func_0x0c3beedc(iRam200cf5d8);
      func_0x0c1bafe2(uVar5,2,0,0xbe);
      uVar6 = func_0x0c2f3b20(0x200ba284);
      func_0x0c3c8384(uVar5,uVar6,0x2c7af0ac,*(undefined1 *)(uVar9 + 0x10));
      uVar5 = func_0x0c1debbc(iRam200cf5d8);
      func_0x0c2eee14(uVar5,0x200ba28c,0xff,0);
      func_0x0c1bafe2(uVar5,2,0,0x108);
      bVar1 = *(byte *)(uVar9 + 0x10);
      if (bVar1 < 0x1a) {
        func_0x0c1c303a(uVar5,0xff00dcc7,0);
        uVar6 = func_0x0c0645e0(0x2c6d2b8f);
        func_0x0c1e3e08(uVar5,uVar6);
        uVar5 = 0x2c63bb0b;
      }
      else if (bVar1 < 0x33) {
        func_0x0c1c303a(uVar5,0xffb0f314,0);
        uVar6 = func_0x0c0645e0(0x2c6d2bd5);
        func_0x0c1e3e08(uVar5,uVar6);
        uVar5 = 0x2c63bb37;
      }
      else if (bVar1 < 0x51) {
        func_0x0c1c303a(uVar5,0xffffbb00,0);
        uVar6 = func_0x0c0645e0(0x2c6d2c19);
        func_0x0c1e3e08(uVar5,uVar6);
        uVar5 = 0x2c63bb62;
      }
      else {
        func_0x0c1c303a(uVar5,0xffff8a05,0);
        uVar6 = func_0x0c0645e0(0x2c6d2c65);
        func_0x0c1e3e08(uVar5,uVar6);
        uVar5 = 0x2c63bb91;
      }
      func_0x0c1e17d8(uVar8,uVar5);
      iVar4 = iRam200cf5d8;
      uVar8 = func_0x0c0645e0(0x2c63bbbe);
      uVar8 = func_0x0c2a4fc4(iVar4,uVar8,&UNK_0c32d3ed,1);
      func_0x0c1baf58(uVar8,0x144,0x50);
    }
    func_0x0c1bafe2(uVar8,5,0,0xffffffe4);
    return;
  case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
    if (param_2 != 0) {
      func_0x0c06b0e8(param_1,0x2c6d33af);
      uRam200cf418 = 1;
      func_0x0c3e39a8(0x30000);
      return;
    }
    puVar12 = &uStack_2a8;
    uStack_2a8 = uVar9;
    pcStack_2a4 = pcVar10;
    puStack_2a0 = puVar11;
    uVar14 = func_0x0c4349f0(0x200cf41c,param_1,0x14);
    uVar8 = (undefined4)uVar14;
    bVar1 = param_1[9];
    uVar9 = (uint)bVar1;
    if (uVar9 == 10) {
      in_lr = &UNK_0c2ae1ad;
      pcVar10 = param_1;
      puVar11 = puVar12;
      goto code_r0x0c2adecc;
    }
    break;
  case 0xf:
    goto code_r0x0c2add10;
  default:
    goto LAB_0c22d6be;
  }
  bVar13 = uVar9 == 9;
  pcVar10 = &UNK_0c2ae1b8;
  switch(uVar9) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
code_r0x0c32e1ec:
    pcVar10 = param_1;
    *(undefined4 *)pcVar10 = uVar8;
    if ((*unaff_r6 & 0x4000) == 0) {
      iVar4 = 3;
    }
    else {
      iVar4 = 0x11;
    }
    func_0x0c4349f0(uVar8,(undefined *)(iVar4 + (int)unaff_r5),*(undefined2 *)(pcVar10 + 8));
    break;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    goto code_r0x0c32e1e8;
  case 8:
  case 9:
    unaff_r6 = (ushort *)&UNK_0c2ae1b8;
    pcVar10 = (char *)func_0x0c30e954(0x10);
    *(ushort *)(pcVar10 + 10) = (ushort)bVar1;
    pcVar10[4] = '2';
    pcVar10[5] = '\f';
    pcVar10[0xc] = (char)uStack_2a8;
    uVar2 = uVar14;
    if (*(char *)((int)((ulonglong)uVar14 >> 0x20) + 0x10) == '\x18') break;
    unaff_r5 = (int *)&UNK_0c2ae1be;
    bVar13 = false;
    uVar9 = 0x10;
    param_1 = pcVar10;
  case 0:
    pcVar10 = param_1;
    if (bVar13) {
      uVar9 = 2;
    }
    bVar1 = *(byte *)((int)unaff_r5 + uVar9);
    *(ushort *)(pcVar10 + 8) = (ushort)bVar1;
    param_1 = pcVar10;
    if (bVar1 != 0) {
code_r0x0c32e1e8:
      uVar8 = func_0x0c071170();
      goto code_r0x0c32e1ec;
    }
    break;
  default:
    func_0x0c1e3e08(*(undefined4 *)(iRam200cf5d8 + 0x10),0);
    return;
  }
  func_0x0c32de64((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),pcVar10);
  return;
}


