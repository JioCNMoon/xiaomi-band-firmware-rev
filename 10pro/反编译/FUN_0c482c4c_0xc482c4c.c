// FUN_0c482c4c @ 0xc482c4c  (thumb)

void FUN_0c482c4c(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  byte *unaff_r4;
  char *pcVar11;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar12;
  int unaff_r10;
  undefined1 unaff_r11;
  uint uVar13;
  char *pcVar14;
  
  do {
    func_0x0c4c8628(param_1,0x148,0x200007d1);
    func_0x0c4c8af8(param_1,0x70,0);
    func_0x0c4c8500(param_1,0x28,0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x32) = unaff_r11;
    func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 0x30),0);
    *(undefined2 *)(unaff_r7 + 0x34) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x36) = unaff_r11;
    func_0x0c4c7b10(param_1,*(undefined4 *)(unaff_r7 + 0x34),0);
    func_0x0c4c91b0(param_1,0x10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c4c83f0(param_1,&UNK_0c54298d,7,unaff_r4);
    if (*unaff_r4 == 0) {
      func_0x0c4c9188(param_1,1,4,0x38);
    }
    else {
      iVar5 = func_0x0c4c84f8(*(undefined4 *)(unaff_r7 + 0x10),unaff_r4);
      func_0x0c4c8ef0(param_1,*(undefined4 *)(iVar5 + 8),0xd,0);
    }
    *(int *)(unaff_r4 + 8) = param_1;
    uVar3 = FUN_0c990c6c(param_1);
    func_0x0c4c8628(uVar3,0x40);
    func_0x0c4c9188(uVar3,7,0xfffffffc,0);
    *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
    uVar3 = func_0x0c4c81e0(*(undefined4 *)(unaff_r4 + 8),0);
    func_0x0c4c9188(uVar3,7,0x44,0);
    func_0x0c4c8628(uVar3,0xe2,0x200007d1);
    func_0x0c4c89c0(uVar3,0);
    func_0x0c4c7c60(uVar3,0);
    func_0x0c4c80a0(uVar3,0);
    func_0x0c4c93c0(uVar3,0);
    func_0x0c4c91b0(uVar3,2);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c83f8(uVar3,0);
    func_0x0c4c8770(uVar3,0);
    *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
    uVar3 = func_0x0c4c8f30(uVar3);
    func_0x0c4c9188(uVar3,1,0);
    func_0x0c4c8628(uVar3,0xa8,0x200007d1);
    uVar4 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar4,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x2e) = unaff_r11;
    func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x2c),0);
    *(undefined2 *)(unaff_r7 + 0x28) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x2a) = unaff_r11;
    func_0x0c4c7b10(uVar3,*(undefined4 *)(unaff_r7 + 0x28),0);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x24),0);
    func_0x0c4c8830(uVar3,1,0);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
    *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r6;
    iVar5 = FUN_0c480e88();
    switch(*(undefined1 *)(*(int *)(iVar5 + 0x10) + (uint)*unaff_r4 * 0x188)) {
    case 1:
      iVar5 = 0x2cba5b00;
      break;
    default:
      goto LAB_0c482e1e;
    case 3:
      iVar5 = 0x2cba5b7c;
      break;
    case 5:
    case 6:
      iVar5 = 0x2cba5b5c;
      break;
    case 7:
      iVar5 = 0x2cba5b2c;
    }
    if (*(int *)(unaff_r4 + 4) != iVar5) {
      FUN_0c990c88(*(undefined4 *)(unaff_r4 + 0xc),iVar5);
      *(int *)(unaff_r4 + 4) = iVar5;
    }
LAB_0c482e1e:
    iVar5 = FUN_0c480e88();
    iVar12 = *(int *)(unaff_r4 + 0x14);
    iVar5 = (uint)*unaff_r4 * 0x188 + *(int *)(iVar5 + 0x10);
    cVar1 = *(char *)(iVar5 + 0x41);
    pcVar11 = (char *)(iVar5 + 0x41);
    cVar2 = (char)unaff_r6;
    pcVar9 = pcVar11;
    if (cVar1 != '\0') {
      while (pcVar10 = pcVar11, cVar1 == ' ') {
        cVar1 = pcVar9[1];
        pcVar9 = pcVar9 + 1;
      }
      do {
        pcVar7 = pcVar10;
        pcVar10 = pcVar7 + 1;
      } while (*pcVar10 != '\0');
      cVar1 = *pcVar7;
      while (cVar1 == ' ') {
        cVar1 = pcVar7[-1];
        pcVar10 = pcVar7;
        pcVar7 = pcVar7 + -1;
      }
      if (pcVar10 < pcVar9) {
        *pcVar11 = cVar2;
      }
      else {
        uVar6 = (int)pcVar10 - (int)pcVar9;
        if ((uVar6 < 6) || ((uint)((int)pcVar11 - (int)(pcVar9 + 1)) < 3)) {
          pcVar9 = pcVar9 + -1;
          pcVar7 = pcVar11;
          do {
            pcVar9 = pcVar9 + 1;
            *pcVar7 = *pcVar9;
            pcVar7 = pcVar7 + 1;
          } while (pcVar9 != pcVar10);
        }
        else {
          uVar8 = 0;
          uVar13 = (uVar6 - 3 >> 2) + 1;
          *(char **)(unaff_r7 + 4) = pcVar10;
          pcVar10 = pcVar11;
          pcVar7 = pcVar9;
          do {
            uVar8 = uVar8 + 1;
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
            pcVar10 = pcVar10 + 4;
            pcVar7 = pcVar7 + 4;
          } while (uVar8 < uVar13);
          pcVar10 = *(char **)(unaff_r7 + 4);
          if (((uVar6 + 1 != uVar13 * 4) &&
              (pcVar11[uVar13 * 4] = pcVar9[uVar13 * 4], pcVar9 + uVar13 * 4 + 1 <= pcVar10)) &&
             (pcVar11[uVar13 * 4 + 1] = pcVar9[uVar13 * 4 + 1], pcVar9 + uVar13 * 4 + 2 <= pcVar10))
          {
            pcVar11[uVar13 * 4 + 2] = pcVar9[uVar13 * 4 + 2];
          }
        }
        pcVar11[uVar6 + 1] = cVar2;
      }
    }
    if (iVar12 != 0) {
      uVar3 = func_0x0c4c7bb0(iVar12);
      iVar5 = func_0x0c4c9518(pcVar11,uVar3);
      if (iVar5 != 0) {
        func_0x0c4c9490(iVar12,pcVar11);
        func_0x0c4c8bf8(iVar12,0);
        func_0x0c4c80e8(iVar12,0x200007d1);
        func_0x0c4c8090(iVar12);
        iVar5 = func_0x0c4c79b0(iVar12);
        if (0x90 < iVar5) {
          func_0x0c4c80e8(iVar12,0x90);
          func_0x0c4c8bf8(iVar12,1);
        }
        if (*(int *)(unaff_r4 + 0x18) != 0) {
          func_0x0c4c8ef0(*(int *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x14),0xd,0);
        }
        func_0x0c4c8090(iVar12);
      }
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x14) + 8) == '\x01') {
      iVar5 = FUN_0c480e88();
      iVar12 = *(int *)(iVar5 + 0x10) + (uint)*unaff_r4 * 0x188;
      switch(*(undefined1 *)(*(int *)(iVar5 + 0x10) + (uint)*unaff_r4 * 0x188)) {
      case 1:
      case 5:
      case 6:
        if ((*(char *)(iVar12 + 0x88) == '\0') || (*(char *)(iVar12 + 0x82) == '\0')) {
code_r0x0c482f78:
          pcVar9 = (char *)FUN_0c125c38(0x2cba5bfc);
          goto code_r0x0c482f80;
        }
        pcVar9 = (char *)0x20111654;
        func_0x0c4c8980(0x20111654,0,0x80);
        FUN_0c12a8bc(0x20111654,0x80,0x2cb446b0,iVar12 + 0x88);
        cVar1 = cRam20111654;
        break;
      default:
        FUN_0c130d20(3,0x2cba5c0c,0x2cba502c,0x2cd236ec);
code_r0x0c48306e:
        if (*(int *)(unaff_r4 + 0x18) != 0) {
          func_0x0c4c8de8();
          unaff_r4[0x18] = 0;
          unaff_r4[0x19] = 0;
          unaff_r4[0x1a] = 0;
          unaff_r4[0x1b] = 0;
        }
        goto LAB_0c482ec0;
      case 3:
        cVar1 = *(char *)(iVar12 + 0x83);
        if (cVar1 == '\0') goto code_r0x0c482f78;
        pcVar11 = (char *)(iVar12 + 0x83);
        pcVar9 = pcVar11;
        goto joined_r0x0c482f8c;
      case 7:
        if (*(char *)(iVar12 + 0x82) == '\x01') {
          pcVar9 = (char *)FUN_0c125c38(0x2cba57b0);
        }
        else {
          if (*(char *)(iVar12 + 0x82) != '\x02') goto code_r0x0c48306e;
          pcVar9 = (char *)FUN_0c125c38(0x2cba577c);
        }
code_r0x0c482f80:
        if (pcVar9 == (char *)0x0) goto code_r0x0c48306e;
        cVar1 = *pcVar9;
      }
      pcVar11 = pcVar9;
      if (cVar1 != '\0') {
joined_r0x0c482f8c:
        while (pcVar10 = pcVar9, cVar1 == ' ') {
          cVar1 = pcVar11[1];
          pcVar11 = pcVar11 + 1;
        }
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        cVar1 = *pcVar7;
        while (cVar1 == ' ') {
          cVar1 = pcVar7[-1];
          pcVar10 = pcVar7;
          pcVar7 = pcVar7 + -1;
        }
        pcVar7 = pcVar9;
        if (pcVar11 <= pcVar10) {
          uVar6 = (int)pcVar10 - (int)pcVar11;
          if ((uVar6 < 6) || ((uint)((int)pcVar9 - (int)(pcVar11 + 1)) < 3)) {
            pcVar11 = pcVar11 + -1;
            do {
              pcVar11 = pcVar11 + 1;
              *pcVar7 = *pcVar11;
              pcVar7 = pcVar7 + 1;
            } while (pcVar11 != pcVar10);
          }
          else {
            uVar8 = 0;
            uVar13 = (uVar6 - 3 >> 2) + 1;
            pcVar14 = pcVar11;
            do {
              uVar8 = uVar8 + 1;
              *(undefined4 *)pcVar7 = *(undefined4 *)pcVar14;
              pcVar7 = pcVar7 + 4;
              pcVar14 = pcVar14 + 4;
            } while (uVar8 < uVar13);
            if (((uVar6 + 1 != uVar13 * 4) &&
                (pcVar9[uVar13 * 4] = pcVar11[uVar13 * 4], pcVar11 + uVar13 * 4 + 1 <= pcVar10)) &&
               (pcVar9[uVar13 * 4 + 1] = pcVar11[uVar13 * 4 + 1],
               pcVar11 + uVar13 * 4 + 2 <= pcVar10)) {
              pcVar9[uVar13 * 4 + 2] = pcVar11[uVar13 * 4 + 2];
              pcVar7 = pcVar9 + uVar6 + 1;
              goto code_r0x0c482fe0;
            }
          }
          pcVar7 = pcVar9 + uVar6 + 1;
        }
code_r0x0c482fe0:
        *pcVar7 = cVar2;
      }
      iVar5 = *(int *)(unaff_r4 + 0x18);
      if (iVar5 == 0) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
        iVar5 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0x10));
        func_0x0c4c8ef0(iVar5,uVar3,0xd,0);
        func_0x0c4c8628(iVar5,0xe2,0x200007d1);
        uVar3 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(iVar5,uVar3,0);
        *(undefined2 *)(unaff_r7 + 0x40) = 0x2222;
        *(undefined1 *)(unaff_r7 + 0x42) = 0x22;
        func_0x0c4c8cb8(iVar5,*(undefined4 *)(unaff_r7 + 0x40),0);
        *(undefined2 *)(unaff_r7 + 0x3c) = 0x2222;
        *(undefined1 *)(unaff_r7 + 0x3e) = 0x22;
        func_0x0c4c7b10(iVar5,*(undefined4 *)(unaff_r7 + 0x3c),0);
        *(undefined2 *)(unaff_r7 + 0x38) = 0xaaaa;
        *(undefined1 *)(unaff_r7 + 0x3a) = 0xaa;
        func_0x0c4c8a70(iVar5,*(undefined4 *)(unaff_r7 + 0x38),0);
        func_0x0c4c8830(iVar5,1,0);
        *(int *)(unaff_r4 + 0x18) = iVar5;
      }
      uVar3 = func_0x0c4c7bb0(iVar5);
      iVar5 = func_0x0c4c9518(pcVar9,uVar3);
      if (iVar5 != 0) {
        func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x18),pcVar9);
        func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x18),0);
        func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x18),0x200007d1);
        func_0x0c4c8090(*(undefined4 *)(unaff_r4 + 0x18));
        iVar5 = func_0x0c4c79b0(*(undefined4 *)(unaff_r4 + 0x18));
        if (0x4a < iVar5) {
          func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x18),0x4a);
          func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x18),1);
        }
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x14),0xd);
      }
    }
    else if (*(int *)(unaff_r4 + 0x18) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
    }
LAB_0c482ec0:
    iVar5 = *(int *)(unaff_r4 + 8);
    if (iVar5 != 0) {
      if (*(char *)(*(int *)(unaff_r7 + 0x14) + 8) == '\0') {
        uVar6 = FUN_0c480d84();
        if (*unaff_r4 == uVar6) {
          *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
          *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
          func_0x0c4c8cb8(iVar5,*(undefined4 *)(unaff_r7 + 0x20),0);
          func_0x0c4c83f8(iVar5,0xff,0);
        }
        else {
          *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
          func_0x0c4c8cb8(iVar5,*(undefined4 *)(unaff_r7 + 0x1c),0);
          func_0x0c4c83f8(iVar5,0x19,0);
        }
        func_0x0c4c7ab8(iVar5);
      }
      if ((*unaff_r4 != 0) &&
         (iVar12 = func_0x0c4c84f8(*(undefined4 *)(unaff_r7 + 0x10),unaff_r4),
         *(int *)(iVar12 + 8) != 0)) {
        func_0x0c4c8090(iVar5);
        func_0x0c4c8ef0(iVar5,*(undefined4 *)(iVar12 + 8),0xd,0);
      }
    }
    unaff_r10 = unaff_r10 + 1;
    if ((int)(uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0xc) <= unaff_r10) {
      func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 0xc),100,0);
      return;
    }
    unaff_r4 = (byte *)func_0x0c4c91a0(*(undefined4 *)(unaff_r7 + 0x10));
    uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
    *unaff_r4 = (byte)unaff_r10;
    *(undefined4 *)(unaff_r4 + 4) = unaff_r6;
    param_1 = func_0x0c4c81e0(uVar3,0);
  } while( true );
}


