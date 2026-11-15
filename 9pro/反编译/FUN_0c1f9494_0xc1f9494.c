//  @ 0xc1f9494  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1f9494(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int unaff_r5;
  int unaff_r6;
  byte unaff_r8;
  int unaff_r11;
  undefined4 uVar12;
  float extraout_s13;
  float extraout_s14;
  int extraout_s15;
  float fVar13;
  undefined8 uVar14;
  undefined1 auStack_1c8 [96];
  undefined4 uStack_168;
  undefined2 uStack_160;
  undefined1 auStack_158 [324];
  
  uVar12 = 0xc1f94a9;
  uVar14 = func_0x0c06b0e8(6,0x2c68e52b,0x2c685930,0x2c690db0);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if (param_1 == 0) {
    uVar12 = 0x2c690db0;
    uVar3 = 0x2c68e557;
LAB_0c1f94b0:
    func_0x0c06b0e8(3,uVar3,0x2c685930,uVar12);
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar12 = 0x2c690db0;
    uVar3 = 0x2c68e575;
    goto LAB_0c1f94b0;
  }
  pcVar11 = *(char **)(param_1 + 0x18);
  if (*pcVar11 != '\b') {
    uVar12 = 0x2c690db0;
    uVar3 = 0x2c68585a;
    goto LAB_0c1f94b0;
  }
  uVar6 = (uint)(byte)pcVar11[1];
  if (uVar6 < 0x17) {
    if (uVar6 < 0xc) {
      return;
    }
    uVar7 = uVar6 - 0xc;
    switch(uVar7) {
    case 0:
      func_0x0c3c90b8((int)uVar14,(int)uVar14,&UNK_0c1f94f0,uVar7,auStack_1c8,uVar12);
      return;
    case 1:
      *(uint *)(pcVar11 + 0x54) = uVar7;
      *(undefined4 *)(uVar6 + 0x68) = uVar3;
      iVar8 = func_0x0c0645e0(0x2c6bd0f6,uVar3,&UNK_0c1f94f0,unaff_r5 << 1);
      if (iVar8 != 0) {
        uVar3 = FUN_0c1debbc();
        func_0x0c1b913a(uVar3,0x128);
        func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
        get_connect_state(uVar3,3);
        vibrate_custom_timer_cb(uVar3,iVar8);
        func_0x0c1bafe2(uVar3,1,0x10,0x14);
        iVar8 = func_0x0c2e6c74();
        if (iVar8 != 0) {
          func_0x0c1bafe2(uVar3,3,0xfffffff0,0x14);
        }
        uVar12 = func_0x0c1bf09c();
        func_0x0c2f3a68();
        func_0x0c1baf58(uVar12,0x128,1);
        func_0x0c1c2f3a(uVar12,0xff383838,0);
        func_0x0c1bc8b8(uVar12,uVar3,0xd,0,0x14);
      }
      return;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      fVar13 = (float)(longlong)extraout_s15 + extraout_s14 * extraout_s13;
      *(short *)(pcVar11 + 0x16) = (short)(int)(336.0 / fVar13);
      *(short *)(pcVar11 + 0x18) = (short)(int)(480.0 / fVar13);
      pcVar11[0x1a] = -0x58;
      pcVar11[0x1b] = '\0';
      pcVar11[0x1c] = -0x10;
      pcVar11[0x1d] = '\0';
      pcVar11[0x14] = '\b';
      pcVar11[0x15] = '\0';
      pcVar11[0x20] = 't';
      pcVar11[0x21] = -0x2f;
      pcVar11[0x22] = '\x03';
      pcVar11[0x23] = '\0';
      pcVar11[0x24] = '\x01';
      pcVar11[0x40] = '\x01';
      pcVar11[0x44] = '\0';
      pcVar11[0x45] = '\0';
      pcVar11[0x46] = -0x80;
      pcVar11[0x47] = '?';
      return;
    case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 10:
      uVar7 = uVar7 >> 0xc;
      break;
    default:
      return;
    }
    for (; (uint)unaff_r8 < (uint)*(byte *)(unaff_r6 + 0x14); unaff_r8 = unaff_r8 + 1) {
      iVar8 = (uint)unaff_r8 * 0x18 + unaff_r11;
      if (*(char *)(iVar8 + 2) != '\0') {
        func_0x0c1d9674(uVar7);
        uVar6 = (**(code **)((uint)*(byte *)(iVar8 + 1) * 4 + 0x2c6c0770))();
        uVar7 = uVar6;
        if (uVar6 != 0) {
          func_0x0c1bafe2(uVar6,*(undefined1 *)(iVar8 + 4),(int)*(short *)(iVar8 + 8),
                          (int)*(short *)(iVar8 + 10));
          uVar7 = func_0x0c2e6c74();
          if (uVar7 != 0) {
            uVar7 = func_0x0c1bafe2(uVar6,0,(int)-*(short *)(iVar8 + 8),(int)*(short *)(iVar8 + 10))
            ;
          }
          if (*(short *)(iVar8 + 0xe) != 0) {
            uVar7 = func_0x0c1b913a(uVar6,(int)*(short *)(iVar8 + 0xe));
          }
          if (*(short *)(iVar8 + 0x10) != 0) {
            uVar7 = func_0x0c1b916c(uVar6,(int)*(short *)(iVar8 + 0x10));
          }
        }
      }
    }
    return;
  }
  if (uVar6 != 0x2a) {
    if (uVar6 != 0x2b) {
      return;
    }
    func_0x0c06b0e8(6,0x2c68e64d,0x2c685930,0x2c690d1b,bRam200a03b4);
    iVar8 = 0;
    for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(pcVar11 + 0x10); iVar4 = iVar4 + 1) {
      if (*(char *)(*(int *)(pcVar11 + 0x14) + iVar4) == '\x03') {
        iVar8 = 3;
      }
      else if (*(char *)(*(int *)(pcVar11 + 0x14) + iVar4) == '\x04') {
        iVar8 = 2;
      }
    }
    func_0x0c06b0e8(6,0x2c68e660,0x2c685930,0x2c690d1b,iVar8,
                    *(undefined1 *)(iVar8 * 0x6c + 0x200a02dc));
    cVar1 = *(char *)(iVar8 * 0x6c + 0x200a02dc);
    bRam200a02dc = 0;
    bRam200a0348 = 0;
    bRam200a03b4 = 0;
    bRam200a0420 = 0;
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(pcVar11 + 0x10); iVar8 = iVar8 + 1) {
      switch(*(undefined1 *)(*(int *)(pcVar11 + 0x14) + iVar8)) {
      case 1:
        bRam200a0348 = 1;
        break;
      case 2:
        bRam200a02dc = 1;
        break;
      case 3:
        bRam200a0420 = 1;
        break;
      case 4:
        bRam200a03b4 = 1;
      }
    }
    uVar6 = (uint)bRam200a0420;
    uVar7 = (uint)bRam200a03b4;
    uVar9 = (uint)bRam200a0348;
    uVar10 = (uint)bRam200a02dc;
    func_0x0c06b0e8(6,0x2c68e682,0x2c685930,0x2c690cc7,uVar10,uVar9,uVar7,uVar6);
    if (cVar1 != '\x01') {
      func_0x0c3b466c(0x130001,1);
      func_0x0c06b0e8(4,0x2c685940,0x2c685930,0x2c690db0,uVar10,uVar9,uVar7,uVar6);
      func_0x0c3b466c(0x130002,0,1);
    }
    uStack_168 = CONCAT13(bRam200a0420,CONCAT12(bRam200a03b4,CONCAT11(bRam200a0348,bRam200a02dc)));
    func_0x0c2a8ac8(0x2c68e6d0,&UNK_0c323089,&uStack_168,4);
    return;
  }
  puVar2 = (undefined2 *)func_0x0c07110c(0x10,1);
  if (puVar2 == (undefined2 *)0x0) {
    uVar12 = 0x2c690d4a;
    uVar3 = 0x2c68e59c;
    goto LAB_0c1f94b0;
  }
  *puVar2 = 3;
  iVar8 = func_0x0c071170(3);
  *(int *)(puVar2 + 2) = iVar8;
  if (iVar8 == 0) {
    uVar3 = 0x2c68e5c5;
  }
  else {
    uVar6 = 0;
    iVar8 = 0;
    puVar5 = (undefined1 *)0x200a0274;
    do {
      if (puVar5[0x68] != '\0') {
        *(undefined1 *)(*(int *)(puVar2 + 2) + uVar6) = *puVar5;
        uVar6 = uVar6 + 1 & 0xffff;
      }
      iVar8 = iVar8 + 1;
      puVar5 = puVar5 + 0x6c;
    } while (iVar8 != 4);
    puVar2[4] = 4;
    puVar5 = (undefined1 *)func_0x0c071170(4);
    *(undefined1 **)(puVar2 + 6) = puVar5;
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 1;
      *(undefined1 *)(*(int *)(puVar2 + 6) + 1) = 2;
      *(undefined1 *)(*(int *)(puVar2 + 6) + 2) = 3;
      *(undefined1 *)(*(int *)(puVar2 + 6) + 3) = 4;
      func_0x0c4349c0(&uStack_168,0,0x150);
      uStack_168 = 0xa2a08;
      uStack_160 = 0x26;
      func_0x0c4349f0(auStack_158,puVar2,0x10);
      func_0x0c44f53e(&uStack_168);
      uVar12 = 6;
      uVar3 = 0x2c68e627;
      goto LAB_0c1f9620;
    }
    uVar3 = 0x2c68e5f5;
  }
  uVar12 = 3;
LAB_0c1f9620:
  func_0x0c06b0e8(uVar12,uVar3,0x2c685930,0x2c690d4a);
  if (*(int *)(puVar2 + 2) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  if (*(int *)(puVar2 + 6) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(puVar2 + 6) = 0;
  }
  func_0x0c1d8498(puVar2);
  return;
}


