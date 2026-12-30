// FUN_0c482ee0 @ 0xc482ee0  (thumb)

void FUN_0c482ee0(void)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int in_r3;
  char *pcVar11;
  char *pcVar12;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar13;
  int unaff_r10;
  undefined1 unaff_r11;
  uint uVar14;
  char *pcVar15;
  
  do {
    if ((int)(uint)*(ushort *)(in_r3 + 0xc) <= unaff_r10) {
      func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 0xc),100,0);
      return;
    }
    pbVar3 = (byte *)func_0x0c4c91a0(*(undefined4 *)(unaff_r7 + 0x10));
    uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
    *pbVar3 = (byte)unaff_r10;
    *(undefined4 *)(pbVar3 + 4) = unaff_r6;
    iVar5 = func_0x0c4c81e0(uVar4,0);
    func_0x0c4c8628(iVar5,0x148,0x200007d1);
    func_0x0c4c8af8(iVar5,0x70,0);
    func_0x0c4c8500(iVar5,0x28,0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x32) = unaff_r11;
    func_0x0c4c8cb8(iVar5,*(undefined4 *)(unaff_r7 + 0x30),0);
    *(undefined2 *)(unaff_r7 + 0x34) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x36) = unaff_r11;
    func_0x0c4c7b10(iVar5,*(undefined4 *)(unaff_r7 + 0x34),0);
    func_0x0c4c91b0(iVar5,0x10);
    *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c4c83f0(iVar5,&UNK_0c54298d,7,pbVar3);
    if (*pbVar3 == 0) {
      func_0x0c4c9188(iVar5,1,4,0x38);
    }
    else {
      iVar13 = func_0x0c4c84f8(*(undefined4 *)(unaff_r7 + 0x10),pbVar3);
      func_0x0c4c8ef0(iVar5,*(undefined4 *)(iVar13 + 8),0xd,0);
    }
    *(int *)(pbVar3 + 8) = iVar5;
    uVar4 = FUN_0c990c6c(iVar5);
    func_0x0c4c8628(uVar4,0x40);
    func_0x0c4c9188(uVar4,7,0xfffffffc,0);
    *(undefined4 *)(pbVar3 + 0xc) = uVar4;
    uVar4 = func_0x0c4c81e0(*(undefined4 *)(pbVar3 + 8),0);
    func_0x0c4c9188(uVar4,7,0x44,0);
    func_0x0c4c8628(uVar4,0xe2,0x200007d1);
    func_0x0c4c89c0(uVar4,0);
    func_0x0c4c7c60(uVar4,0);
    func_0x0c4c80a0(uVar4,0);
    func_0x0c4c93c0(uVar4,0);
    func_0x0c4c91b0(uVar4,2);
    func_0x0c4c91b0(uVar4,0x10);
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8770(uVar4,0);
    *(undefined4 *)(pbVar3 + 0x10) = uVar4;
    uVar4 = func_0x0c4c8f30(uVar4);
    func_0x0c4c9188(uVar4,1,0);
    func_0x0c4c8628(uVar4,0xa8,0x200007d1);
    uVar6 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar4,uVar6,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x2e) = unaff_r11;
    func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 0x2c),0);
    *(undefined2 *)(unaff_r7 + 0x28) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x2a) = unaff_r11;
    func_0x0c4c7b10(uVar4,*(undefined4 *)(unaff_r7 + 0x28),0);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
    func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x24),0);
    func_0x0c4c8830(uVar4,1,0);
    *(undefined4 *)(pbVar3 + 0x14) = uVar4;
    *(undefined4 *)(pbVar3 + 0x18) = unaff_r6;
    *(undefined4 *)(pbVar3 + 0x1c) = unaff_r6;
    iVar5 = FUN_0c480e88();
    switch(*(undefined1 *)(*(int *)(iVar5 + 0x10) + (uint)*pbVar3 * 0x188)) {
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
    if (*(int *)(pbVar3 + 4) != iVar5) {
      FUN_0c990c88(*(undefined4 *)(pbVar3 + 0xc),iVar5);
      *(int *)(pbVar3 + 4) = iVar5;
    }
LAB_0c482e1e:
    iVar5 = FUN_0c480e88();
    iVar13 = *(int *)(pbVar3 + 0x14);
    iVar5 = (uint)*pbVar3 * 0x188 + *(int *)(iVar5 + 0x10);
    cVar1 = *(char *)(iVar5 + 0x41);
    pcVar12 = (char *)(iVar5 + 0x41);
    cVar2 = (char)unaff_r6;
    pcVar10 = pcVar12;
    if (cVar1 != '\0') {
      while (pcVar11 = pcVar12, cVar1 == ' ') {
        cVar1 = pcVar10[1];
        pcVar10 = pcVar10 + 1;
      }
      do {
        pcVar8 = pcVar11;
        pcVar11 = pcVar8 + 1;
      } while (*pcVar11 != '\0');
      cVar1 = *pcVar8;
      while (cVar1 == ' ') {
        cVar1 = pcVar8[-1];
        pcVar11 = pcVar8;
        pcVar8 = pcVar8 + -1;
      }
      if (pcVar11 < pcVar10) {
        *pcVar12 = cVar2;
      }
      else {
        uVar7 = (int)pcVar11 - (int)pcVar10;
        if ((uVar7 < 6) || ((uint)((int)pcVar12 - (int)(pcVar10 + 1)) < 3)) {
          pcVar10 = pcVar10 + -1;
          pcVar8 = pcVar12;
          do {
            pcVar10 = pcVar10 + 1;
            *pcVar8 = *pcVar10;
            pcVar8 = pcVar8 + 1;
          } while (pcVar10 != pcVar11);
        }
        else {
          uVar9 = 0;
          uVar14 = (uVar7 - 3 >> 2) + 1;
          *(char **)(unaff_r7 + 4) = pcVar11;
          pcVar11 = pcVar12;
          pcVar8 = pcVar10;
          do {
            uVar9 = uVar9 + 1;
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
            pcVar11 = pcVar11 + 4;
            pcVar8 = pcVar8 + 4;
          } while (uVar9 < uVar14);
          pcVar11 = *(char **)(unaff_r7 + 4);
          if (((uVar7 + 1 != uVar14 * 4) &&
              (pcVar12[uVar14 * 4] = pcVar10[uVar14 * 4], pcVar10 + uVar14 * 4 + 1 <= pcVar11)) &&
             (pcVar12[uVar14 * 4 + 1] = pcVar10[uVar14 * 4 + 1], pcVar10 + uVar14 * 4 + 2 <= pcVar11
             )) {
            pcVar12[uVar14 * 4 + 2] = pcVar10[uVar14 * 4 + 2];
          }
        }
        pcVar12[uVar7 + 1] = cVar2;
      }
    }
    if (iVar13 != 0) {
      uVar4 = func_0x0c4c7bb0(iVar13);
      iVar5 = func_0x0c4c9518(pcVar12,uVar4);
      if (iVar5 != 0) {
        func_0x0c4c9490(iVar13,pcVar12);
        func_0x0c4c8bf8(iVar13,0);
        func_0x0c4c80e8(iVar13,0x200007d1);
        func_0x0c4c8090(iVar13);
        iVar5 = func_0x0c4c79b0(iVar13);
        if (0x90 < iVar5) {
          func_0x0c4c80e8(iVar13,0x90);
          func_0x0c4c8bf8(iVar13,1);
        }
        if (*(int *)(pbVar3 + 0x18) != 0) {
          func_0x0c4c8ef0(*(int *)(pbVar3 + 0x18),*(undefined4 *)(pbVar3 + 0x14),0xd,0);
        }
        func_0x0c4c8090(iVar13);
      }
    }
    if (*(char *)(*(int *)(unaff_r7 + 0x14) + 8) == '\x01') {
      iVar5 = FUN_0c480e88();
      iVar13 = *(int *)(iVar5 + 0x10) + (uint)*pbVar3 * 0x188;
      switch(*(undefined1 *)(*(int *)(iVar5 + 0x10) + (uint)*pbVar3 * 0x188)) {
      case 1:
      case 5:
      case 6:
        if ((*(char *)(iVar13 + 0x88) == '\0') || (*(char *)(iVar13 + 0x82) == '\0')) {
LAB_0c482f78:
          pcVar10 = (char *)FUN_0c125c38(0x2cba5bfc);
          goto LAB_0c482f80;
        }
        pcVar10 = (char *)0x20111654;
        func_0x0c4c8980(0x20111654,0,0x80);
        FUN_0c12a8bc(0x20111654,0x80,0x2cb446b0,iVar13 + 0x88);
        cVar1 = cRam20111654;
        break;
      default:
        FUN_0c130d20(3,0x2cba5c0c,0x2cba502c,0x2cd236ec);
LAB_0c48306e:
        if (*(int *)(pbVar3 + 0x18) != 0) {
          func_0x0c4c8de8();
          pbVar3[0x18] = 0;
          pbVar3[0x19] = 0;
          pbVar3[0x1a] = 0;
          pbVar3[0x1b] = 0;
        }
        goto LAB_0c482ec0;
      case 3:
        cVar1 = *(char *)(iVar13 + 0x83);
        if (cVar1 == '\0') goto LAB_0c482f78;
        pcVar12 = (char *)(iVar13 + 0x83);
        pcVar10 = pcVar12;
        goto joined_r0x0c482f8c;
      case 7:
        if (*(char *)(iVar13 + 0x82) == '\x01') {
          pcVar10 = (char *)FUN_0c125c38(0x2cba57b0);
        }
        else {
          if (*(char *)(iVar13 + 0x82) != '\x02') goto LAB_0c48306e;
          pcVar10 = (char *)FUN_0c125c38(0x2cba577c);
        }
LAB_0c482f80:
        if (pcVar10 == (char *)0x0) goto LAB_0c48306e;
        cVar1 = *pcVar10;
      }
      pcVar12 = pcVar10;
      if (cVar1 != '\0') {
joined_r0x0c482f8c:
        while (pcVar11 = pcVar10, cVar1 == ' ') {
          cVar1 = pcVar12[1];
          pcVar12 = pcVar12 + 1;
        }
        do {
          pcVar8 = pcVar11;
          pcVar11 = pcVar8 + 1;
        } while (*pcVar11 != '\0');
        cVar1 = *pcVar8;
        while (cVar1 == ' ') {
          cVar1 = pcVar8[-1];
          pcVar11 = pcVar8;
          pcVar8 = pcVar8 + -1;
        }
        pcVar8 = pcVar10;
        if (pcVar12 <= pcVar11) {
          uVar7 = (int)pcVar11 - (int)pcVar12;
          if ((uVar7 < 6) || ((uint)((int)pcVar10 - (int)(pcVar12 + 1)) < 3)) {
            pcVar12 = pcVar12 + -1;
            do {
              pcVar12 = pcVar12 + 1;
              *pcVar8 = *pcVar12;
              pcVar8 = pcVar8 + 1;
            } while (pcVar12 != pcVar11);
          }
          else {
            uVar9 = 0;
            uVar14 = (uVar7 - 3 >> 2) + 1;
            pcVar15 = pcVar12;
            do {
              uVar9 = uVar9 + 1;
              *(undefined4 *)pcVar8 = *(undefined4 *)pcVar15;
              pcVar8 = pcVar8 + 4;
              pcVar15 = pcVar15 + 4;
            } while (uVar9 < uVar14);
            if (((uVar7 + 1 != uVar14 * 4) &&
                (pcVar10[uVar14 * 4] = pcVar12[uVar14 * 4], pcVar12 + uVar14 * 4 + 1 <= pcVar11)) &&
               (pcVar10[uVar14 * 4 + 1] = pcVar12[uVar14 * 4 + 1],
               pcVar12 + uVar14 * 4 + 2 <= pcVar11)) {
              pcVar10[uVar14 * 4 + 2] = pcVar12[uVar14 * 4 + 2];
              pcVar8 = pcVar10 + uVar7 + 1;
              goto LAB_0c482fe0;
            }
          }
          pcVar8 = pcVar10 + uVar7 + 1;
        }
LAB_0c482fe0:
        *pcVar8 = cVar2;
      }
      iVar5 = *(int *)(pbVar3 + 0x18);
      if (iVar5 == 0) {
        uVar4 = *(undefined4 *)(pbVar3 + 0x14);
        iVar5 = func_0x0c4c8f30(*(undefined4 *)(pbVar3 + 0x10));
        func_0x0c4c8ef0(iVar5,uVar4,0xd,0);
        func_0x0c4c8628(iVar5,0xe2,0x200007d1);
        uVar4 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(iVar5,uVar4,0);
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
        *(int *)(pbVar3 + 0x18) = iVar5;
      }
      uVar4 = func_0x0c4c7bb0(iVar5);
      iVar5 = func_0x0c4c9518(pcVar10,uVar4);
      if (iVar5 != 0) {
        func_0x0c4c9490(*(undefined4 *)(pbVar3 + 0x18),pcVar10);
        func_0x0c4c8bf8(*(undefined4 *)(pbVar3 + 0x18),0);
        func_0x0c4c80e8(*(undefined4 *)(pbVar3 + 0x18),0x200007d1);
        func_0x0c4c8090(*(undefined4 *)(pbVar3 + 0x18));
        iVar5 = func_0x0c4c79b0(*(undefined4 *)(pbVar3 + 0x18));
        if (0x4a < iVar5) {
          func_0x0c4c80e8(*(undefined4 *)(pbVar3 + 0x18),0x4a);
          func_0x0c4c8bf8(*(undefined4 *)(pbVar3 + 0x18),1);
        }
        func_0x0c4c8ef0(*(undefined4 *)(pbVar3 + 0x18),*(undefined4 *)(pbVar3 + 0x14),0xd);
      }
    }
    else if (*(int *)(pbVar3 + 0x18) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(pbVar3 + 0x18) = unaff_r6;
    }
LAB_0c482ec0:
    iVar5 = *(int *)(pbVar3 + 8);
    if (iVar5 != 0) {
      if (*(char *)(*(int *)(unaff_r7 + 0x14) + 8) == '\0') {
        uVar7 = FUN_0c480d84();
        if (*pbVar3 == uVar7) {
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
      if ((*pbVar3 != 0) &&
         (iVar13 = func_0x0c4c84f8(*(undefined4 *)(unaff_r7 + 0x10),pbVar3),
         *(int *)(iVar13 + 8) != 0)) {
        func_0x0c4c8090(iVar5);
        func_0x0c4c8ef0(iVar5,*(undefined4 *)(iVar13 + 8),0xd,0);
      }
    }
    in_r3 = *(int *)(unaff_r7 + 8);
    unaff_r10 = unaff_r10 + 1;
  } while( true );
}


