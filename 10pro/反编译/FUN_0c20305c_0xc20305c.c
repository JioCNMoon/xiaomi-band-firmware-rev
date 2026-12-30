// FUN_0c20305c @ 0xc20305c  (thumb)

undefined4 FUN_0c20305c(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_30 [4];
  byte *pbStack_2c;
  int iStack_28;
  byte *apbStack_24 [2];
  
  if (auStack_30 < *(undefined1 **)(*(int *)(*param_1 + 0x10) + 0x78)) {
    uVar1 = FUN_0c202220(param_1,0x2cb3a954);
    return uVar1;
  }
  FUN_0c1b952c(param_1,param_1 + 4);
  pbVar7 = (byte *)param_1[0xe];
  iVar4 = param_1[2];
  param_1[0xd] = (int)pbVar7;
  param_1[0xc] = 0;
  param_1[1] = param_1[5];
  pbStack_2c = pbVar7;
LAB_0c20308c:
  param_1[5] = iVar4;
  param_1[6] = (int)pbVar7;
  uVar2 = (uint)*pbVar7;
  switch(uVar2) {
  case 0:
    goto code_r0x0c2032f8;
  default:
    if (uVar2 < 0x80) goto LAB_0c203390;
    uVar2 = FUN_0c21a42c(pbVar7,6,&pbStack_2c);
    if (uVar2 - 0x2028 < 2) {
      iVar4 = param_1[2];
      goto LAB_0c203206;
    }
    iVar4 = FUN_0c2159d4();
    if (iVar4 == 0) {
      if (uVar2 < 0x80) {
        uVar6 = *(uint *)(((int)uVar2 >> 5) * 4 + 0x2cce9f48) >> (uVar2 & 0x1f) & 1;
      }
      else {
        uVar6 = FUN_0c219390(uVar2);
      }
      if (uVar6 == 0) {
        FUN_0c202220(param_1,0x2cb3be40);
        goto LAB_0c203536;
      }
      iStack_28 = 0;
      goto LAB_0c20322a;
    }
code_r0x0c2032ae:
    iVar4 = param_1[2];
    pbVar7 = pbStack_2c;
    goto LAB_0c20308c;
  case 9:
  case 0xb:
  case 0xc:
  case 0x20:
    pbVar7 = pbVar7 + 1;
    pbStack_2c = pbVar7;
    goto LAB_0c20308c;
  case 10:
    goto code_r0x0c203202;
  case 0xd:
    if (pbVar7[1] == 10) {
      pbVar7 = pbVar7 + 1;
    }
code_r0x0c203202:
    pbStack_2c = pbVar7 + 1;
LAB_0c203206:
    iVar4 = iVar4 + 1;
    param_1[2] = iVar4;
    param_1[0xc] = 1;
    pbVar7 = pbStack_2c;
    goto LAB_0c20308c;
  case 0x21:
    if (pbVar7[1] != 0x3d) {
      uVar2 = 0x21;
      goto LAB_0c203390;
    }
    if (pbVar7[2] == 0x3d) {
      iVar4 = -0x60;
      pbStack_2c = pbVar7 + 3;
    }
    else {
      iVar4 = -0x61;
      pbStack_2c = pbVar7 + 2;
    }
    param_1[4] = iVar4;
    goto LAB_0c2031ee;
  case 0x22:
  case 0x27:
    iVar4 = FUN_0c202368(param_1,uVar2,1,pbVar7 + 1,param_1 + 4,&pbStack_2c);
    if (iVar4 != 0) goto LAB_0c203536;
    goto LAB_0c2031ee;
  case 0x23:
    pbStack_2c = pbVar7 + 1;
    apbStack_24[0] = pbVar7 + 2;
    uVar2 = (uint)pbVar7[1];
    if (uVar2 == 0x5c) {
      if (pbVar7[2] == 0x75) {
        uVar2 = FUN_0c215a70(apbStack_24,1);
        goto code_r0x0c2033ca;
      }
      uVar6 = 0x1c;
      iVar4 = 2;
code_r0x0c20361c:
      uVar6 = *(uint *)(iVar4 * 4 + 0x2cce9f48) >> uVar6 & 1;
    }
    else {
      if (uVar2 < 0x80) {
code_r0x0c203616:
        iVar4 = (int)uVar2 >> 5;
        uVar6 = uVar2 & 0x1f;
        goto code_r0x0c20361c;
      }
      uVar2 = FUN_0c21a42c(pbStack_2c,6,apbStack_24);
code_r0x0c2033ca:
      if (uVar2 < 0x80) goto code_r0x0c203616;
      uVar6 = FUN_0c219390(uVar2);
    }
    if (uVar6 != 0) {
      pbStack_2c = apbStack_24[0];
      iStack_28 = 0;
      iVar4 = FUN_0c1db9c4(param_1,&pbStack_2c,&iStack_28,uVar2,1);
      if (iVar4 == 0) goto LAB_0c203536;
      param_1[8] = iVar4;
      param_1[4] = -0x57;
      goto LAB_0c2031ee;
    }
    FUN_0c202220(param_1,0x2cb3be58);
    goto LAB_0c203536;
  case 0x24:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5f:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    pbStack_2c = pbVar7 + 1;
    iStack_28 = 0;
LAB_0c20322a:
    uVar2 = FUN_0c1db9c4(param_1,&pbStack_2c,&iStack_28,uVar2,0);
    if (uVar2 == 0) goto LAB_0c203536;
    param_1[8] = uVar2;
    param_1[9] = iStack_28;
    param_1[10] = 0;
    if (uVar2 < 0x27) {
LAB_0c2035c8:
      if (iStack_28 == 0) {
        param_1[4] = uVar2 - 0x56;
      }
      else {
        param_1[10] = 1;
        param_1[4] = -0x7d;
      }
    }
    else {
      if (uVar2 < 0x30) {
        iVar4 = param_1[0x10];
        if ((int)((uint)*(byte *)(iVar4 + 0x6e) << 0x1f) < 0) goto LAB_0c2035c8;
        if (uVar2 == 0x2f) {
          if ((int)((uint)*(byte *)(iVar4 + 0x6c) << 0x1f) < 0) goto LAB_0c2035c8;
          if (((*(char *)(iVar4 + 0x6d) == '\x03') && (*(int *)(iVar4 + 100) == 0)) &&
             (*(int *)(iVar4 + 4) != 0)) {
            iVar4 = (uint)*(byte *)(*(int *)(iVar4 + 4) + 0x6c) << 0x1f;
            goto joined_r0x0c2035c4;
          }
        }
      }
      else if (uVar2 == 0x30) {
        if ((param_1[0x11] != 0) ||
           (iVar4 = param_1[0x10], (int)((uint)*(byte *)(iVar4 + 0x6c) << 0x1e) < 0))
        goto LAB_0c2035c8;
        if ((*(char *)(iVar4 + 0x6d) == '\x03') &&
           ((*(int *)(iVar4 + 100) == 0 && (*(int *)(iVar4 + 4) != 0)))) {
          iVar4 = (uint)*(byte *)(*(int *)(iVar4 + 4) + 0x6c) << 0x1e;
joined_r0x0c2035c4:
          if (iVar4 < 0) goto LAB_0c2035c8;
        }
      }
      param_1[4] = -0x7d;
    }
    goto LAB_0c2031ee;
  case 0x25:
    if (pbVar7[1] != 0x3d) {
      uVar2 = 0x25;
      goto LAB_0c203390;
    }
    param_1[4] = -0x79;
    pbStack_2c = pbVar7 + 2;
    goto LAB_0c2031ee;
  case 0x26:
    if (pbVar7[1] == 0x3d) {
      param_1[4] = -0x73;
      pbStack_2c = pbVar7 + 2;
      goto LAB_0c2031ee;
    }
    if (pbVar7[1] != 0x26) {
      uVar2 = 0x26;
      goto LAB_0c203390;
    }
    if (pbVar7[2] == 0x3d) {
      iVar4 = -0x6f;
      pbStack_2c = pbVar7 + 3;
    }
    else {
      iVar4 = -0x5f;
      pbStack_2c = pbVar7 + 2;
    }
    param_1[4] = iVar4;
    goto LAB_0c2031ee;
  case 0x2a:
    if (pbVar7[1] == 0x3d) {
      param_1[4] = -0x7b;
      pbStack_2c = pbVar7 + 2;
      goto LAB_0c2031ee;
    }
    if (pbVar7[1] != 0x2a) {
      uVar2 = 0x2a;
      goto LAB_0c203390;
    }
    if (pbVar7[2] == 0x3d) {
      iVar4 = -0x70;
      pbStack_2c = pbVar7 + 3;
    }
    else {
      iVar4 = -0x5d;
      pbStack_2c = pbVar7 + 2;
    }
    param_1[4] = iVar4;
    goto LAB_0c2031ee;
  case 0x2b:
    if (pbVar7[1] == 0x3d) {
      param_1[4] = -0x78;
      pbStack_2c = pbVar7 + 2;
      goto LAB_0c2031ee;
    }
    if (pbVar7[1] != 0x2b) {
      uVar2 = 0x2b;
      goto LAB_0c203390;
    }
    param_1[4] = -0x6b;
    pbStack_2c = pbVar7 + 2;
    goto LAB_0c2031ee;
  case 0x2d:
    if (pbVar7[1] != 0x3d) {
      if (pbVar7[1] == 0x2d) {
        if (((param_1[0x12] != 0) && (pbVar7[2] == 0x3e)) && (uVar2 = 0x2d, param_1[1] != iVar4))
        goto code_r0x0c203334;
        param_1[4] = -0x6c;
        pbStack_2c = pbVar7 + 2;
        goto LAB_0c2031ee;
      }
      uVar2 = 0x2d;
      goto LAB_0c203390;
    }
    param_1[4] = -0x77;
    pbStack_2c = pbVar7 + 2;
    goto LAB_0c2031ee;
  case 0x2e:
    if (pbVar7[1] == 0x2e) {
      uVar2 = 0x2e;
      if (pbVar7[2] != 0x2e) goto LAB_0c203390;
      param_1[4] = -0x5b;
      pbStack_2c = pbVar7 + 3;
      goto LAB_0c2031ee;
    }
    if (9 < pbVar7[1] - 0x30) {
      uVar2 = 0x2e;
      goto LAB_0c203390;
    }
    break;
  case 0x2f:
    bVar5 = pbVar7[1];
    if (bVar5 == 0x2a) goto code_r0x0c203672;
    if (bVar5 == 0x2f) {
      pbStack_2c = pbVar7 + 2;
      uVar2 = (uint)pbVar7[2];
      pbVar7 = pbStack_2c;
      goto code_r0x0c203334;
    }
    if (bVar5 == 0x3d) {
      iVar4 = -0x7a;
      pbStack_2c = pbVar7 + 2;
    }
    else {
      iVar4 = 0x2f;
      pbStack_2c = pbVar7 + 1;
    }
    param_1[4] = iVar4;
    goto LAB_0c2031ee;
  case 0x30:
    if ((pbVar7[1] - 0x30 < 10) && ((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0)) {
      FUN_0c202220(param_1,0x2cb3be80);
      goto LAB_0c203536;
    }
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    break;
  case 0x3c:
    bVar5 = pbVar7[1];
    if (bVar5 == 0x3d) {
      param_1[4] = -0x66;
      pbStack_2c = pbVar7 + 2;
      goto LAB_0c2031ee;
    }
    if (bVar5 == 0x3c) {
      if (pbVar7[2] == 0x3d) {
        iVar4 = -0x76;
        pbStack_2c = pbVar7 + 3;
      }
      else {
        iVar4 = -0x6a;
        pbStack_2c = pbVar7 + 2;
      }
      param_1[4] = iVar4;
      goto LAB_0c2031ee;
    }
    if ((((param_1[0x12] == 0) || (bVar5 != 0x21)) || (pbVar7[2] != 0x2d)) || (pbVar7[3] != 0x2d)) {
      uVar2 = 0x3c;
      goto LAB_0c203390;
    }
code_r0x0c203334:
    if (uVar2 != 0) goto code_r0x0c203348;
code_r0x0c203336:
    if (pbVar7 < (byte *)param_1[0xf]) {
      do {
        pbStack_2c = pbVar7 + 1;
        do {
          uVar2 = (uint)*pbStack_2c;
          pbVar7 = pbStack_2c;
          if (uVar2 == 0) goto code_r0x0c203336;
code_r0x0c203348:
          if ((uVar2 == 0xd) || (uVar2 == 10)) goto code_r0x0c203588;
          if (-1 < (int)(uVar2 << 0x18)) break;
          iVar4 = FUN_0c21a42c(pbVar7,6,&pbStack_2c);
          if (iVar4 - 0x2028U < 2) goto code_r0x0c2032ae;
          pbVar7 = pbStack_2c;
        } while (iVar4 != -1);
      } while( true );
    }
code_r0x0c203588:
    iVar4 = param_1[2];
    goto LAB_0c20308c;
  case 0x3d:
    if (pbVar7[1] == 0x3d) {
      if (pbVar7[2] == 0x3d) {
        iVar4 = -0x62;
        pbStack_2c = pbVar7 + 3;
      }
      else {
        iVar4 = -99;
        pbStack_2c = pbVar7 + 2;
      }
      param_1[4] = iVar4;
    }
    else {
      if (pbVar7[1] != 0x3e) {
        uVar2 = 0x3d;
        goto LAB_0c203390;
      }
      param_1[4] = -0x5c;
      pbStack_2c = pbVar7 + 2;
    }
    goto LAB_0c2031ee;
  case 0x3e:
    if (pbVar7[1] == 0x3d) {
      param_1[4] = -100;
      pbStack_2c = pbVar7 + 2;
      goto LAB_0c2031ee;
    }
    if (pbVar7[1] != 0x3e) {
      uVar2 = 0x3e;
      goto LAB_0c203390;
    }
    if (pbVar7[2] == 0x3e) {
      if (pbVar7[3] == 0x3d) {
        iVar4 = -0x74;
        pbStack_2c = pbVar7 + 4;
      }
      else {
        iVar4 = -0x68;
        pbStack_2c = pbVar7 + 3;
      }
      param_1[4] = iVar4;
    }
    else {
      if (pbVar7[2] == 0x3d) {
        iVar4 = -0x75;
        pbStack_2c = pbVar7 + 3;
      }
      else {
        iVar4 = -0x69;
        pbStack_2c = pbVar7 + 2;
      }
      param_1[4] = iVar4;
    }
    goto LAB_0c2031ee;
  case 0x3f:
    if (pbVar7[1] == 0x3f) {
      if (pbVar7[2] == 0x3d) {
        iVar4 = -0x6d;
        pbStack_2c = pbVar7 + 3;
      }
      else {
        iVar4 = -0x5a;
        pbStack_2c = pbVar7 + 2;
      }
      param_1[4] = iVar4;
      goto LAB_0c2031ee;
    }
    if ((pbVar7[1] != 0x2e) || (pbVar7[2] - 0x30 < 10)) {
      uVar2 = 0x3f;
      goto LAB_0c203390;
    }
    param_1[4] = -0x59;
    pbStack_2c = pbVar7 + 2;
    goto LAB_0c2031ee;
  case 0x5c:
    if (pbVar7[1] == 0x75) {
      apbStack_24[0] = pbVar7 + 1;
      uVar2 = FUN_0c215a70(apbStack_24,1);
      if (-1 < (int)uVar2) {
        if (uVar2 < 0x80) {
          uVar6 = *(uint *)(((int)uVar2 >> 5) * 4 + 0x2cce9f48) >> (uVar2 & 0x1f) & 1;
        }
        else {
          uVar6 = FUN_0c219390();
        }
        if (uVar6 != 0) {
          pbStack_2c = apbStack_24[0];
          iStack_28 = 1;
          goto LAB_0c20322a;
        }
      }
      uVar2 = 0x5c;
      pbVar7 = pbStack_2c;
    }
    else {
      uVar2 = 0x5c;
    }
    goto LAB_0c203390;
  case 0x5e:
    if (pbVar7[1] != 0x3d) {
      uVar2 = 0x5e;
      goto LAB_0c203390;
    }
    param_1[4] = -0x72;
    pbStack_2c = pbVar7 + 2;
    goto LAB_0c2031ee;
  case 0x60:
    iVar4 = FGh(param_1,pbVar7 + 1);
    if (iVar4 != 0) goto LAB_0c203536;
    pbStack_2c = (byte *)param_1[0xe];
    goto LAB_0c2031ee;
  case 0x7c:
    if (pbVar7[1] == 0x3d) {
      param_1[4] = -0x71;
      pbStack_2c = pbVar7 + 2;
      goto LAB_0c2031ee;
    }
    if (pbVar7[1] != 0x7c) {
      uVar2 = 0x7c;
      goto LAB_0c203390;
    }
    if (pbVar7[2] == 0x3d) {
      iVar4 = -0x6e;
      pbStack_2c = pbVar7 + 3;
    }
    else {
      iVar4 = -0x5e;
      pbStack_2c = pbVar7 + 2;
    }
    param_1[4] = iVar4;
    goto LAB_0c2031ee;
  }
  uVar8 = FUN_0c1cffa0(*param_1,pbVar7,&pbStack_2c,0,0x34);
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  if (iVar4 == 6) goto LAB_0c203536;
  iVar3 = iVar4;
  if (iVar4 != -0xc) {
    uVar9 = FUN_0c21a42c(pbStack_2c,6,apbStack_24);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
    if (uVar2 < 0x80) {
      if (-1 < (int)((*(uint *)(((int)uVar2 >> 5) * 4 + 0x2cce9f38) >> (uVar2 & 0x1f)) << 0x1f)) {
code_r0x0c2031e2:
        *(undefined8 *)(param_1 + 8) = uVar8;
        param_1[4] = -0x80;
        goto LAB_0c2031ee;
      }
    }
    else {
      uVar9 = FUN_0c2193a8();
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      if (((int)uVar9 == 0) && (1 < uVar2 - 0x200c)) goto code_r0x0c2031e2;
    }
  }
  FUN_0c1b8294(*param_1,iVar3,(int)uVar8,iVar4);
  FUN_0c202220(param_1,0x2cb3beb0);
  goto LAB_0c203536;
code_r0x0c2032f8:
  if (pbVar7 < (byte *)param_1[0xf]) {
    uVar2 = 0;
LAB_0c203390:
    param_1[4] = uVar2;
    pbStack_2c = pbVar7 + 1;
  }
  else {
    param_1[4] = -0x56;
    pbStack_2c = pbVar7;
  }
LAB_0c2031ee:
  param_1[0xe] = (int)pbStack_2c;
  return 0;
code_r0x0c203672:
  pbStack_2c = pbVar7 + 2;
code_r0x0c203678:
  bVar5 = *pbStack_2c;
  if (bVar5 != 0) goto code_r0x0c20368c;
  while (pbStack_2c < (byte *)param_1[0xf]) {
    while( true ) {
      pbStack_2c = pbStack_2c + 1;
      bVar5 = *pbStack_2c;
      if (bVar5 == 0) break;
code_r0x0c20368c:
      if (bVar5 == 0x2a) {
        if (pbStack_2c[1] == 0x2f) {
          pbVar7 = pbStack_2c + 2;
          iVar4 = param_1[2];
          pbStack_2c = pbVar7;
          goto LAB_0c20308c;
        }
      }
      else {
        if (bVar5 == 10) {
          pbStack_2c = pbStack_2c + 1;
          param_1[2] = param_1[2] + 1;
          param_1[0xc] = 1;
          goto code_r0x0c203678;
        }
        if (bVar5 == 0xd) {
          pbStack_2c = pbStack_2c + 1;
          param_1[0xc] = 1;
          goto code_r0x0c203678;
        }
        if ((int)((uint)bVar5 << 0x18) < 0) {
          iVar4 = FUN_0c21a42c(pbStack_2c,6,&pbStack_2c);
          if (iVar4 - 0x2028U < 2) {
            param_1[0xc] = 1;
            goto code_r0x0c203678;
          }
          if (iVar4 != -1) goto code_r0x0c203678;
        }
      }
    }
  }
  FUN_0c202220(param_1,0x2cb3be24);
LAB_0c203536:
  param_1[4] = -0x58;
  return 0xffffffff;
}


