// FUN_0c0f4bdc @ 0xc0f4bdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f4bdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  char *unaff_r4;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined1 *puVar12;
  undefined4 *puStack00000000;
  undefined4 uStack00000004;
  
  puStack00000000 = (undefined4 *)param_3;
  uStack00000004 = param_4;
  FUN_0c099a74(0x200babf8,param_2,60000,0);
  puVar3 = unaff_r7;
  puVar4 = (undefined4 *)0x2c649553;
  do {
    puVar10 = puVar4;
    puVar9 = puVar3;
    uVar8 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar8;
    puVar3 = puVar9 + 2;
    puVar4 = puVar10 + 2;
  } while (puVar10 + 2 != (undefined4 *)0x2c64956b);
  uVar1 = *(undefined2 *)(puVar10 + 3);
  puVar9[2] = uRam2c64956b;
  *(undefined2 *)(puVar9 + 3) = uVar1;
  if (bRam200a091a != -1) {
    FUN_0c0ea6c0();
    FUN_0c06e82c(1000);
  }
  func_0x0c4349c0(unaff_r7 + 8,0,0x30);
  *(undefined1 *)(unaff_r7 + 9) = 8;
  unaff_r7[0xd] = 0x640;
  unaff_r7[0xe] = 0x300fa;
  unaff_r7[0x10] = unaff_r7;
  *(undefined2 *)(unaff_r7 + 0xf) = 0x1e;
  FUN_0c0f110c(unaff_r7 + 8);
  bRam200a091a = *(byte *)(unaff_r7 + 8);
  puStack00000000 = (undefined4 *)(uint)bRam200a091a;
  uStack00000004 = 5;
  FUN_0c06b0e8(6,0x2c6484d2,0x2c7439c5,0x2c64965c);
  uVar8 = 0x2c6af372;
  puStack00000000 = (undefined4 *)0x0;
  if (unaff_r8 != 0) {
    uVar8 = 0x2c68ec59;
  }
  iVar5 = algo_run_gesture(uRam200ba4d8,0x2c64853b,uVar8,&UNK_0c1700e9);
  if (iVar5 != 0) {
    puStack00000000 = (undefined4 *)0x2c64853b;
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c64a055);
    return 0xffffffff;
  }
  if (unaff_r4 != (char *)0x0) {
    FUN_0c068350(unaff_r7 + 8,0xff,0x2c7af0ac,(int)*unaff_r4);
    iVar5 = FUN_0c417d3a(0x2c63f2a0,unaff_r7 + 8);
    puVar3 = (undefined4 *)0x2c63f2a0;
    if (iVar5 == 0) {
      _puStack00000000 = FUN_0c486028(*(undefined4 *)(unaff_r4 + 4));
      FUN_0c068350(unaff_r7 + 8,0xff,0x2c76a68b);
      iVar5 = FUN_0c417d3a(0x2c648562,unaff_r7 + 8);
      puVar3 = (undefined4 *)0x2c648562;
      if (iVar5 == 0) {
        puVar6 = *(undefined1 **)(unaff_r4 + 8);
        uVar2 = _puStack00000000;
        if (puVar6 != (undefined1 *)0x0) {
          iVar5 = SeApi_WiredEnable_lower_layer(*puVar6);
          uVar2 = _puStack00000000;
          if (iVar5 == 0) {
            FUN_0c0669b4(unaff_r7 + 8,puVar6);
            iVar5 = FUN_0c417d3a(0x2c64858a,unaff_r7 + 8);
            puVar3 = (undefined4 *)0x2c64858a;
            uVar2 = _puStack00000000;
            if (iVar5 != 0) goto LAB_0c0f4de0;
          }
        }
        uStack00000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        puVar6 = *(undefined1 **)(unaff_r4 + 0xc);
        if (puVar6 != (undefined1 *)0x0) {
          _puStack00000000 = uVar2;
          iVar5 = SeApi_WiredEnable_lower_layer(*puVar6);
          puVar3 = _FUN_0c0f4f18;
          if (iVar5 == 0) {
            FUN_0c0669b4(unaff_r7 + 8,puVar6);
            iVar5 = FUN_0c417d3a(puVar3,unaff_r7 + 8);
            if (iVar5 != 0) goto LAB_0c0f4de0;
          }
        }
        puStack00000000 = *(undefined4 **)(unaff_r4 + 0x18);
        FUN_0c06b0e8(6,0x2c6485d2,0x2c7439c5,_FUN_0c0f4f28);
        FUN_0c068350(unaff_r7 + 8,0xff,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x18));
        iVar5 = FUN_0c417d3a(0x2c643b43,unaff_r7 + 8);
        puVar3 = (undefined4 *)0x2c643b43;
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_r4 + 0x10);
          if (iVar5 == 0) {
            iVar5 = 0x2c62996e;
          }
          FUN_0c068350(unaff_r7 + 8,0xff,0x2c64bb12,iVar5);
          puStack00000000 = unaff_r7 + 8;
          FUN_0c06b0e8(6,_FUN_0c0f4f38,0x2c7439c5,_FUN_0c0f4f28);
          iVar5 = FUN_0c417d3a(0x2c643b5a,unaff_r7 + 8);
          if (iVar5 == 0) {
            iVar5 = *(int *)(unaff_r4 + 0x14);
            if (iVar5 == 0) {
              iVar5 = 0x2c62996e;
            }
            FUN_0c068350(unaff_r7 + 8,0xff,0x2c64bb12,iVar5);
            puStack00000000 = unaff_r7 + 8;
            FUN_0c06b0e8(6,0x2c648617,0x2c7439c5,_FUN_0c0f4f28);
            iVar5 = FUN_0c417d3a(0x2c64863b,unaff_r7 + 8);
            puVar3 = (undefined4 *)0x2c64863b;
            if (iVar5 == 0) {
              widget_read_data();
              goto LAB_0c0f4dec;
            }
          }
          else {
            puStack00000000 = (undefined4 *)0x2c643b5a;
            puVar3 = puStack00000000;
          }
        }
      }
    }
LAB_0c0f4de0:
    puStack00000000 = puVar3;
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f28);
  }
LAB_0c0f4dec:
  puVar6 = (undefined1 *)FUN_0c071170(0x48);
  if (puVar6 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  *puVar6 = 0;
  puVar6[4] = puVar6[4] & 0xfc | (byte)unaff_r8 & 1 | (byte)((unaff_r6 & 1) << 1);
  puVar12 = puVar6 + 0xc;
  if (unaff_r4 == (char *)0x0) {
    iVar5 = FUN_0c0e8f18();
    if (iVar5 == 0) {
      *(undefined4 *)(puVar6 + 8) = 0;
      puVar6[4] = puVar6[4] & 0xf3;
      bRam200badc8 = 0;
      pcRam200badc4 = unaff_r4;
      func_0x0c4349c0(puVar12);
      goto LAB_0c0f4e5a;
    }
    *(char **)(puVar6 + 8) = pcRam200badc4;
    puVar6[4] = puVar6[4] & 0xf3 | (byte)((bRam200badc8 & 3) << 2);
    puVar11 = (undefined1 *)0x200badc9;
    puVar7 = puVar12;
  }
  else {
    iVar5 = *(int *)(unaff_r4 + 0x10);
    if (iVar5 == 0) {
      iVar5 = 0x2c62996e;
    }
    FUN_0c068350(puVar12,8,0x2c64bb12,iVar5);
    pcRam200badc4 = *(char **)(unaff_r4 + 0x18);
    *(char **)(puVar6 + 8) = pcRam200badc4;
    if (*unaff_r4 == '\0') {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
    puVar6[4] = puVar6[4] & 0xf3 | (byte)(iVar5 << 2);
    bRam200badc8 = (byte)iVar5;
    puVar7 = (undefined1 *)0x200badc9;
    puVar11 = puVar12;
  }
  FUN_0c068350(puVar7,8,0x2c64bb12,puVar11);
LAB_0c0f4e5a:
  uVar8 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar8 = 0x2c68ec59;
  }
  puStack00000000 = (undefined4 *)puVar6;
  iVar5 = algo_run_gesture(uRam200ba4d8,0x2c648662,uVar8,&UNK_0c1700e9);
  if (iVar5 != 0) {
    puStack00000000 = (undefined4 *)0x2c648662;
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790(puVar6);
    return 0xffffffff;
  }
  return 0;
}


