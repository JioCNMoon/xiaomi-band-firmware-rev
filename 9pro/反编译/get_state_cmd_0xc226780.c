// get_state_cmd @ 0xc226780  (thumb)

void get_state_cmd(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  code *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int unaff_r4;
  undefined1 *puVar14;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  char *pcVar15;
  int unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  uint *unaff_s16;
  
code_r0x0c226780:
  unaff_r7[1] = param_3;
  uVar6 = (*param_2)(param_4);
  iVar7 = func_0x0c434c78(unaff_r7[1],uVar6);
  if (iVar7 != 0) goto LAB_0c226746;
  *(char *)(unaff_r7[9] + unaff_r6) = (char)unaff_r7[3];
  uVar9 = *(undefined1 *)(unaff_r4 + 1);
  switch(uVar9) {
  case 0:
    uVar9 = 1;
  }
  *(undefined1 *)(unaff_r4 + 1) = uVar9;
  uVar6 = (**(code **)(*unaff_r10 + 0x28))(0);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar6;
  uVar6 = (**(code **)(*unaff_r10 + 0x2c))(0);
  *(undefined4 *)(unaff_r4 + 0x20) = uVar6;
  *(int *)(unaff_r4 + 0x14) = *unaff_r10;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  do {
    do {
      do {
        unaff_r11 = unaff_r11 + 1;
        if ((uint)unaff_r7[0xb] <= (unaff_r11 & 0xffff)) {
          do {
            func_0x0c1d99dc(unaff_r5);
            do {
              unaff_r7[5] = unaff_r7[5] + 1 & 0xffff;
              if (unaff_r7[4] == unaff_r7[5]) {
                iVar7 = func_0x0c1d7fe2(0x200a35b4);
                if (iVar7 != 0) goto LAB_0c226408;
                unaff_r7[0xd] = 0;
                unaff_r7[0xe] = 0;
                unaff_r7[0xc] = 0x24;
                iVar7 = 0;
                puVar14 = puRam200a35b8;
                goto LAB_0c2265f0;
              }
              uVar2 = *(undefined2 *)(unaff_r7[8] + 2);
              pcVar11 = *(code **)(*(int *)(unaff_r9 + 0x18) + 0x78);
              unaff_r7[8] = (undefined2 *)(unaff_r7[8] + 2);
              iVar7 = (*pcVar11)(uVar2);
            } while (iVar7 == 0);
            unaff_r5 = func_0x0c1d9b80(iVar7 << 2);
            if (unaff_r5 == 0) {
              func_0x0c06b0e8(4,0x2c69dc87,0x2c6ea7f5,0x2c69e6c5);
              goto LAB_0c226408;
            }
            iVar7 = (**(code **)(*(int *)(unaff_r9 + 0x18) + 0x7c))
                              (*(undefined2 *)unaff_r7[8],unaff_r5,iVar7);
            unaff_r7[0xb] = iVar7;
          } while ((iVar7 == 0) ||
                  (iVar7 = (**(code **)(*(int *)(unaff_r9 + 0x18) + 4))(*(undefined2 *)unaff_r7[8]),
                  iVar7 == 0));
          iVar7 = (int)unaff_s16 + (8 - (unaff_r7[0xb] + 7 & 0xfffffff8));
          unaff_r7[9] = iVar7;
          unaff_r11 = 0;
          func_0x0c066740(iVar7,unaff_r7[0xb]);
          unaff_r8 = (int *)(unaff_r5 + -4);
        }
        unaff_r8 = unaff_r8 + 1;
        pbVar12 = (byte *)*unaff_r8;
      } while ((((pbVar12 == (byte *)0x0) || ((uint)*pbVar12 != unaff_r7[7])) ||
               (*(char *)(unaff_r7[9] + unaff_r11) != '\0')) ||
              (iVar7 = (**(code **)(pbVar12 + 0x28))(), iVar7 == 0));
      *(undefined1 *)(unaff_r7[9] + unaff_r11) = 1;
      unaff_r4 = func_0x0c1d7e94(0x200a35b4);
      func_0x0c066740(unaff_r4,0x24);
      uVar9 = *(undefined1 *)*unaff_r8;
      switch(uVar9) {
      case 1:
        uVar9 = 0;
        break;
      case 2:
        break;
      default:
        func_0x0c06b0e8(3,0x2c69dcaa,0x2c6ea7f5,0x2c69e65d);
        uVar9 = 2;
        break;
      case 4:
        uVar9 = 3;
        break;
      case 8:
        uVar9 = 4;
        break;
      case 9:
        uVar9 = 5;
      }
      *(undefined1 *)(unaff_r4 + 1) = uVar9;
      uVar6 = (**(code **)(*unaff_r8 + 0x28))(0);
      *(undefined4 *)(unaff_r4 + 0xc) = uVar6;
      uVar6 = (**(code **)(*unaff_r8 + 0x2c))(0);
      *(undefined4 *)(unaff_r4 + 0x10) = uVar6;
      *(int *)(unaff_r4 + 4) = *unaff_r8;
      *(undefined4 *)(unaff_r4 + 8) = 0;
      unaff_r6 = unaff_r11;
    } while (unaff_r7[7] != 1);
LAB_0c226746:
    while (unaff_r6 = unaff_r6 + 1, (unaff_r6 & 0xffff) < (uint)unaff_r7[0xb]) {
      pbVar12 = *(byte **)(unaff_r5 + unaff_r6 * 4);
      unaff_r10 = (int *)(unaff_r5 + unaff_r6 * 4);
      if (((pbVar12 != (byte *)0x0) && (bVar1 = *pbVar12, unaff_r7[3] = (uint)bVar1, bVar1 == 1)) &&
         (*(char *)(unaff_r7[9] + unaff_r6) == '\0')) {
        pcVar11 = *(code **)(pbVar12 + 0x28);
        *unaff_r7 = 0;
        iVar7 = (*pcVar11)(0);
        if (iVar7 != 0) {
          param_4 = *unaff_r7;
          param_3 = *(undefined4 *)(unaff_r4 + 0xc);
          param_2 = *(code **)(*(int *)(unaff_r5 + unaff_r6 * 4) + 0x28);
          goto code_r0x0c226780;
        }
      }
    }
  } while( true );
  while( true ) {
    iVar5 = func_0x0c1d7fe2(0x200a35b4);
    iVar7 = 0;
    puVar14 = puRam200a35b8;
    if (iVar5 != 0) break;
LAB_0c2265f0:
    if (puVar14 != (undefined1 *)0x0) {
      if (iVar7 == 0) {
        *puVar14 = 1;
      }
      else {
        iVar5 = func_0x0c434c78(*(undefined4 *)(puVar14 + 0xc),iVar7);
        if (iVar5 != 0) {
          puVar14 = *(undefined1 **)(puVar14 + iRam200a35b4 + 4);
          goto LAB_0c2265f0;
        }
      }
      iVar7 = *(int *)(puVar14 + 0xc);
      func_0x0c1d7f1e(0x200a35b4,unaff_r7 + 0xc,puVar14,0);
      puVar14 = puRam200a35b8;
      goto LAB_0c2265f0;
    }
  }
  func_0x0c1d84c4(0x200a35b4);
  func_0x0c4349f0(0x200a35b4,unaff_r7 + 0xc,0xc);
LAB_0c226408:
  func_0x0c1d8498(unaff_r7[6]);
  uVar6 = func_0x0c3bdbdc(unaff_r7[2]);
  uVar4 = func_0x0c0645e0(uRam200cb428);
  uRam200cb424 = func_0x0c4340b0(uVar6,uVar4,1,0);
  func_0x0c1baf58(uVar6,0x150,0x1e0);
  func_0x0c1f0074(uVar6,0);
  func_0x0c1c2eea(uVar6,0x3c,0);
  func_0x0c1c2efa(uVar6,100,0);
  func_0x0c4349c0(unaff_r7 + 0x10,0,0x18);
  unaff_r7[0xd] = &UNK_0c29aca5;
  unaff_r7[0xe] = &UNK_0c29e2e5;
  unaff_r7[0xf] = &UNK_0c29e395;
  unaff_r7[0xc] = 0x200a35b4;
  unaff_r7[0x11] = &UNK_0c29ee27;
  unaff_r7[0x12] = &UNK_0c29ee27;
  unaff_r7[0x13] = &UNK_0c29ee27;
  func_0x0c3bdbf8(uVar6,unaff_r7 + 0xc);
  func_0x0c3c1ff2(uVar6);
  func_0x0c3be6bc(uVar6,1);
  iVar7 = FUN_0c217fd4(0x200a35b4,0);
  if ((iVar7 == 0) || (*(char *)(iVar7 + 1) != '\x05')) goto LAB_0c2264ea;
  uVar4 = func_0x0c1d7f7a(0x200a35b4);
  iVar5 = *(int *)(iRam200cacd0 + 0x44);
  iVar7 = func_0x0c3d5d80(iVar5 + 8);
  if (iVar5 == 0) {
    uVar10 = 0x2c69dccd;
LAB_0c2264c6:
    *unaff_s16 = uVar10;
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e196);
  }
  else {
    if (iVar7 == 0) {
      uVar10 = 0x2c77af05;
      goto LAB_0c2264c6;
    }
    pcVar15 = *(char **)(iVar7 + 100);
    sRam200cb4c6 = 0;
    for (uVar10 = 0; uVar10 < *(uint *)(iVar7 + 0x60); uVar10 = uVar10 + 1) {
      sVar3 = sRam200cb4c6;
      if (*pcVar15 != '\0') {
        sVar3 = func_0x0c1d7f7a(0x200a35b4);
        unaff_r7[9] = (int)sVar3;
        for (iVar5 = 0; sVar3 = sRam200cb4c6, iVar5 < (int)unaff_r7[9]; iVar5 = iVar5 + 1) {
          iVar8 = FUN_0c217fd4(0x200a35b4,(int)(short)iVar5);
          uVar13 = (uint)*(ushort *)(*(int *)(iVar8 + 4) + 4);
          unaff_r7[0xb] = uVar13;
          *unaff_s16 = uVar13;
          func_0x0c06b0e8(6,0x2c69dcd4,0x2c658b15,0x2c69e196);
          sVar3 = (short)iVar5;
          if (unaff_r7[0xb] == *(int *)(pcVar15 + 0x10)) break;
        }
      }
      sRam200cb4c6 = sVar3;
      pcVar15 = pcVar15 + 0x14;
    }
  }
  func_0x0c3c0e70(uVar6,(int)sRam200cb4c6,uVar4);
  func_0x0c3c2c24(uVar6);
LAB_0c2264ea:
  *unaff_s16 = (int)sRam200cb4c6;
  func_0x0c06b0e8(6,0x2c69dcea,0x2c658b15,0x2c69e130);
  if (*(short *)(unaff_r7[10] + 0x16) == 2) {
    func_0x0c3b4534(0x20001,&UNK_0c2a0f6d,0,unaff_r7[10]);
  }
  uRam200a35cc = func_0x0c3b4534(0x100004,&UNK_0c29eb35,0);
  return;
}


