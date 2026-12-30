// FUN_0c350f30 @ 0xc350f30  (thumb)

void FUN_0c350f30(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r7;
  uint uVar10;
  undefined4 uVar11;
  uint unaff_r8;
  byte *pbVar12;
  uint unaff_r9;
  uint uVar13;
  uint unaff_r10;
  undefined1 *unaff_r11;
  uint uVar14;
  
  do {
    *param_2 = (char)param_4;
    *(undefined1 *)(param_4 + unaff_r7 + 0x3c) = 1;
    do {
      param_2 = param_2 + 1;
      if (param_2 == unaff_r11) {
        uVar10 = *(uint *)(unaff_r7 + 0xc);
        uVar4 = uVar10 & 4;
        uVar6 = uVar10 & 8;
        uVar8 = uVar10 & 0x10;
        uVar9 = uVar10 & 0x20;
        uVar14 = uVar10 & 0x40;
        uVar13 = uVar10 >> 7;
        if ((uVar10 & 1) != 0) {
          uVar3 = 0;
          pcVar2 = (char *)(unaff_r7 + 0x43);
          *(uint *)(unaff_r7 + 0x24) = uVar10;
          *(undefined1 **)(unaff_r7 + 4) = unaff_r11;
          goto LAB_0c350b90;
        }
        pcVar2 = (char *)(unaff_r7 + 0x43);
        if ((uVar10 & 2) != 0) {
          *(uint *)(unaff_r7 + 4) = uVar10;
          uVar3 = 0;
          do {
            pcVar2 = pcVar2 + 1;
            cVar5 = *pcVar2;
            if ((((cVar5 == '\x01') || ((uVar4 != 0 && (cVar5 == '\x02')))) ||
                ((uVar6 != 0 && (cVar5 == '\x03')))) ||
               (((((uVar8 != 0 && (cVar5 == '\x04')) || ((uVar9 != 0 && (cVar5 == '\x05')))) ||
                 ((uVar14 != 0 && (cVar5 == '\x06')))) || ((uVar13 != 0 && (cVar5 == '\a')))))) {
              *(char *)(uVar3 + unaff_r7 + 0x2c) = cVar5;
              uVar3 = uVar3 + 1 & 0xff;
            }
          } while (pcVar2 != (char *)(unaff_r7 + 0x4b));
          uVar11 = *(undefined4 *)(unaff_r7 + 4);
          goto joined_r0x0c350bea;
        }
        *(uint *)(unaff_r7 + 4) = uVar10;
        uVar3 = 0;
        goto LAB_0c350cee;
      }
      cVar5 = *(char *)(unaff_r7 + 0x43);
      if (*(char *)(unaff_r7 + 0x3c) != '\0') {
        if (*(char *)(unaff_r7 + 0x3d) == '\0') goto LAB_0c350f10;
        if (*(char *)(unaff_r7 + 0x3e) == '\0') {
          param_4 = 2;
          uVar4 = *(uint *)(unaff_r7 + 0x20);
          goto LAB_0c350ec8;
        }
        if (*(char *)(unaff_r7 + 0x3f) == '\0') goto LAB_0c350f16;
        if (*(char *)(unaff_r7 + 0x40) == '\0') {
          param_4 = 4;
          uVar4 = unaff_r9;
        }
        else {
          param_4 = 0xff;
          uVar4 = 0xffff;
        }
LAB_0c350e62:
        if (*(char *)(unaff_r7 + 0x41) != '\0') goto LAB_0c350ee2;
LAB_0c350e66:
        if (uVar4 <= unaff_r10) goto LAB_0c350ee2;
        if (*(char *)(unaff_r7 + 0x42) == '\0') {
          if (unaff_r10 <= *(uint *)(unaff_r7 + 0x24)) {
            if (cVar5 == '\0') goto LAB_0c350f28;
            goto LAB_0c350e7a;
          }
LAB_0c350eea:
          if ((cVar5 == '\0') && (*(uint *)(unaff_r7 + 0x1c) < *(uint *)(unaff_r7 + 0x24))) {
            param_4 = 7;
          }
          else {
            param_4 = 6;
          }
        }
        else if (cVar5 == '\0') {
LAB_0c350f28:
          if (*(uint *)(unaff_r7 + 0x1c) < unaff_r10) goto LAB_0c350f2e;
LAB_0c350e7a:
          param_4 = 5;
        }
        else {
          param_4 = 5;
        }
        break;
      }
      if (*(char *)(unaff_r7 + 0x3d) == '\0') {
LAB_0c350f10:
        param_4 = 1;
        uVar4 = *(uint *)(unaff_r7 + 0x14);
      }
      else {
        uVar4 = *(uint *)(unaff_r7 + 0x18);
        param_4 = 0;
      }
      if ((*(char *)(unaff_r7 + 0x3e) == '\0') && (*(uint *)(unaff_r7 + 0x20) < uVar4)) {
        param_4 = 2;
        uVar4 = *(uint *)(unaff_r7 + 0x20);
      }
LAB_0c350ec8:
      if ((*(char *)(unaff_r7 + 0x3f) == '\0') && (unaff_r8 < uVar4)) {
LAB_0c350f16:
        param_4 = 3;
        uVar4 = unaff_r8;
      }
      if (*(char *)(unaff_r7 + 0x40) != '\0') goto LAB_0c350e62;
      if (unaff_r9 < uVar4) {
        param_4 = 4;
        uVar4 = unaff_r9;
      }
      if (*(char *)(unaff_r7 + 0x41) == '\0') goto LAB_0c350e66;
LAB_0c350ee2:
      if ((*(char *)(unaff_r7 + 0x42) == '\0') && (*(uint *)(unaff_r7 + 0x24) < uVar4))
      goto LAB_0c350eea;
      if ((cVar5 == '\0') && (*(uint *)(unaff_r7 + 0x1c) < uVar4)) {
LAB_0c350f2e:
        param_4 = 7;
        break;
      }
    } while (param_4 == 0xff);
  } while( true );
  while( true ) {
    if (((((uVar6 != 0) && (cVar5 == '\x03')) || ((uVar8 != 0 && (cVar5 == '\x04')))) ||
        ((uVar9 != 0 && (cVar5 == '\x05')))) ||
       (((uVar14 != 0 && (cVar5 == '\x06')) || ((uVar13 != 0 && (cVar5 == '\a')))))) {
      *(char *)(uVar3 + unaff_r7 + 0x2c) = cVar5;
      uVar3 = uVar3 + 1 & 0xff;
    }
    if (pcVar2 == (char *)(unaff_r7 + 0x4b)) break;
LAB_0c350cee:
    pcVar2 = pcVar2 + 1;
    cVar5 = *pcVar2;
    if (uVar4 != 0) {
      while (cVar5 == '\x02') {
        *(undefined1 *)(uVar3 + unaff_r7 + 0x2c) = 2;
        uVar3 = uVar3 + 1 & 0xff;
        if (pcVar2 == (char *)(unaff_r7 + 0x4b)) goto LAB_0c350d1e;
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar2;
      }
    }
  }
LAB_0c350d1e:
  uVar11 = *(undefined4 *)(unaff_r7 + 4);
  goto joined_r0x0c350bea;
LAB_0c350b90:
  do {
    pcVar2 = pcVar2 + 1;
    cVar5 = *pcVar2;
    if (cVar5 == '\0') {
      *(undefined1 *)(uVar3 + unaff_r7 + 0x2c) = 0;
      uVar3 = uVar3 + 1 & 0xff;
      if (uVar14 != 0) goto LAB_0c350dc4;
    }
    else {
      if ((((((uVar10 & 2) == 0) || (cVar5 != '\x01')) && ((uVar4 == 0 || (cVar5 != '\x02')))) &&
          ((uVar6 == 0 || (cVar5 != '\x03')))) &&
         (((uVar8 == 0 || (cVar5 != '\x04')) &&
          (((uVar9 == 0 || (cVar5 != '\x05')) && ((uVar14 == 0 || (cVar5 != '\x06')))))))) {
LAB_0c350dc4:
        if ((uVar13 == 0) || (cVar5 != '\a')) goto LAB_0c350bdc;
      }
      *(char *)(uVar3 + unaff_r7 + 0x2c) = cVar5;
      uVar3 = uVar3 + 1 & 0xff;
    }
LAB_0c350bdc:
  } while (pcVar2 != (char *)(unaff_r7 + 0x4b));
  uVar11 = *(undefined4 *)(unaff_r7 + 0x24);
  unaff_r11 = *(undefined1 **)(unaff_r7 + 4);
joined_r0x0c350bea:
  if (uVar3 < 8) {
    *(undefined1 *)(uVar3 + unaff_r7 + 0x2c) = 8;
    uVar6 = uVar3 + 1 & 0xff;
    uVar4 = basketball(0);
    *(uint *)(unaff_r7 + 0x24) = uVar4;
    FUN_0c34eb64(0,uVar4 & 0xfffe);
  }
  else {
    uVar4 = basketball(0);
    *(uint *)(unaff_r7 + 0x24) = uVar4;
    uVar6 = 8;
    FUN_0c34eb64(0,uVar4 & 0xfffe);
  }
  sVar7 = 0x1ec;
  uVar4 = 0;
  pbVar12 = (byte *)(unaff_r7 + 0x2b);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar11;
  do {
    while( true ) {
      pbVar12 = pbVar12 + 1;
      bVar1 = *pbVar12;
      if ((uVar4 & 1) == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 8;
      }
      FUN_0c34ec44((uVar4 & 0xfe) + 0x100,uVar11);
      if (7 < bVar1) break;
      uVar4 = uVar4 + 1;
      FUN_0c34eb64(sVar7,*(undefined2 *)((uint)bVar1 * 2 + 0x20107b8c));
      sVar7 = sVar7 + 2;
      if (uVar6 == uVar4) goto LAB_0c350c5e;
    }
    uVar4 = uVar4 + 1;
    sVar7 = sVar7 + 2;
  } while (uVar6 != uVar4);
LAB_0c350c5e:
  uVar4 = *(uint *)(unaff_r7 + 0x20);
  FUN_0c34eb64(0,*(undefined4 *)(unaff_r7 + 0x24));
  badminton(uVar4);
  FUN_0c353924(uVar4 ^ bRam20107178);
  bRam20107178 = (byte)uVar4;
  func_0x0c4c8980(unaff_r11,0,0xb4);
  FUN_0c12a8bc(unaff_r11,0xb4,0x2cb6e6bc,uVar4);
  electronic(unaff_r11);
  return;
}


