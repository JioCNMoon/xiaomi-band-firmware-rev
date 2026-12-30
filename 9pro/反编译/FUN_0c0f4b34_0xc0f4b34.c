// FUN_0c0f4b34 @ 0xc0f4b34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f4b34(int param_1,uint param_2,char *param_3)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint extraout_r1;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 auStack_148 [3];
  undefined2 auStack_13c [10];
  char acStack_128 [4];
  undefined1 uStack_124;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined4 *puStack_108;
  
  iVar5 = param_1;
  uVar14 = param_2;
  FUN_0c06b0e8(6,0x2c6484ad,0x2c7439c5,0x2c64a055,param_1,param_2);
  if ((param_1 == 0) || (param_2 != 0)) {
    app_wxpay_data_init();
  }
  else {
    iVar6 = FUN_0c0e8f18();
    cVar2 = cRam200ba49d;
    if ((iVar6 == 0) || (cRam200ba49d != '\x01')) {
      FUN_0c06b0e8(6,0x2c648513,0x2c7439c5,0x2c649efe,iVar5,uVar14);
    }
    else {
      if (cRam200bb271 == '\0') {
        capture_notify(uRam200ba4d8,0x200babf8);
        cRam200bb271 = cVar2;
      }
      FUN_0c06b0e8(6,0x2c64244f,0x2c7439c5,0x2c649efe,iVar5,uVar14);
      FUN_0c099a74(0x200babf8,&UNK_0c16a6f9,60000,0,0,0);
      puVar3 = auStack_148;
      puVar4 = (undefined4 *)0x2c649553;
      do {
        puVar11 = puVar4;
        puVar10 = puVar3;
        uVar9 = puVar11[1];
        *puVar10 = *puVar11;
        puVar10[1] = uVar9;
        puVar3 = puVar10 + 2;
        puVar4 = puVar11 + 2;
      } while (puVar11 + 2 != (undefined4 *)0x2c64956b);
      uVar1 = *(undefined2 *)(puVar11 + 3);
      puVar10[2] = uRam2c64956b;
      *(undefined2 *)(puVar10 + 3) = uVar1;
      if (cRam200a091a != -1) {
        FUN_0c0ea6c0();
        FUN_0c06e82c(1000);
      }
      func_0x0c4349c0(acStack_128,0,0x30);
      uStack_124 = 8;
      uStack_114 = 0x640;
      uStack_110 = 0x300fa;
      uStack_10c = 0x1e;
      puStack_108 = auStack_148;
      uVar9 = FUN_0c0f110c(acStack_128);
      cRam200a091a = acStack_128[0];
      uVar14 = 5;
      FUN_0c06b0e8(6,0x2c6484d2,0x2c7439c5,0x2c64965c,acStack_128[0],5,(int)(char)uStack_110,uVar9);
    }
  }
  uVar9 = 0x2c6af372;
  if (param_1 != 0) {
    uVar9 = 0x2c68ec59;
  }
  iVar5 = algo_run_gesture(uRam200ba4d8,0x2c64853b,uVar9,&UNK_0c1700e9,0);
  if (iVar5 != 0) {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c64a055,0x2c64853b,uVar14);
    return 0xffffffff;
  }
  if (param_3 != (char *)0x0) {
    uVar9 = 0x2c63f2a0;
    FUN_0c068350(acStack_128,0xff,0x2c7af0ac,(int)*param_3);
    iVar5 = FUN_0c417d3a(0x2c63f2a0,acStack_128);
    if (iVar5 == 0) {
      FUN_0c486028(*(undefined4 *)(param_3 + 4));
      uVar9 = 0x2c648562;
      uVar14 = extraout_r1;
      FUN_0c068350(acStack_128,0xff,0x2c76a68b);
      iVar5 = FUN_0c417d3a(0x2c648562,acStack_128);
      if (iVar5 == 0) {
        puVar7 = *(undefined1 **)(param_3 + 8);
        if ((puVar7 != (undefined1 *)0x0) &&
           (iVar5 = SeApi_WiredEnable_lower_layer(*puVar7), iVar5 == 0)) {
          uVar9 = 0x2c64858a;
          FUN_0c0669b4(acStack_128,puVar7);
          iVar5 = FUN_0c417d3a(0x2c64858a,acStack_128);
          if (iVar5 != 0) goto LAB_0c0f4de0;
        }
        puVar7 = *(undefined1 **)(param_3 + 0xc);
        if ((puVar7 != (undefined1 *)0x0) &&
           (iVar5 = SeApi_WiredEnable_lower_layer(*puVar7), uVar9 = _FUN_0c0f4f18, iVar5 == 0)) {
          FUN_0c0669b4(acStack_128,puVar7);
          iVar5 = FUN_0c417d3a(uVar9,acStack_128);
          if (iVar5 != 0) goto LAB_0c0f4de0;
        }
        uVar9 = 0x2c643b43;
        FUN_0c06b0e8(6,0x2c6485d2,0x2c7439c5,_FUN_0c0f4f28,*(undefined4 *)(param_3 + 0x18),uVar14);
        FUN_0c068350(acStack_128,0xff,0x2c69c717,*(undefined4 *)(param_3 + 0x18));
        iVar5 = FUN_0c417d3a(0x2c643b43,acStack_128);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_3 + 0x10);
          if (iVar5 == 0) {
            iVar5 = 0x2c62996e;
          }
          FUN_0c068350(acStack_128,0xff,0x2c64bb12,iVar5);
          FUN_0c06b0e8(6,_FUN_0c0f4f38,0x2c7439c5,_FUN_0c0f4f28,acStack_128);
          iVar5 = FUN_0c417d3a(0x2c643b5a,acStack_128);
          if (iVar5 == 0) {
            iVar5 = *(int *)(param_3 + 0x14);
            if (iVar5 == 0) {
              iVar5 = 0x2c62996e;
            }
            FUN_0c068350(acStack_128,0xff,0x2c64bb12,iVar5);
            uVar9 = 0x2c64863b;
            FUN_0c06b0e8(6,0x2c648617,0x2c7439c5,_FUN_0c0f4f28,acStack_128);
            iVar5 = FUN_0c417d3a(0x2c64863b,acStack_128);
            if (iVar5 == 0) {
              widget_read_data();
              goto LAB_0c0f4dec;
            }
          }
          else {
            uVar9 = 0x2c643b5a;
          }
        }
      }
    }
LAB_0c0f4de0:
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f28,uVar9,uVar14);
  }
LAB_0c0f4dec:
  puVar7 = (undefined1 *)FUN_0c071170(0x48);
  if (puVar7 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  *puVar7 = 0;
  puVar7[4] = puVar7[4] & 0xfc | (byte)param_1 & 1 | (byte)((param_2 & 1) << 1);
  puVar13 = puVar7 + 0xc;
  if (param_3 == (char *)0x0) {
    iVar5 = FUN_0c0e8f18();
    if (iVar5 == 0) {
      *(undefined4 *)(puVar7 + 8) = 0;
      puVar7[4] = puVar7[4] & 0xf3;
      bRam200badc8 = 0;
      pcRam200badc4 = param_3;
      func_0x0c4349c0(puVar13,0,8);
      goto LAB_0c0f4e5a;
    }
    *(char **)(puVar7 + 8) = pcRam200badc4;
    puVar7[4] = puVar7[4] & 0xf3 | (byte)((bRam200badc8 & 3) << 2);
    puVar12 = (undefined1 *)0x200badc9;
    puVar8 = puVar13;
  }
  else {
    iVar5 = *(int *)(param_3 + 0x10);
    if (iVar5 == 0) {
      iVar5 = 0x2c62996e;
    }
    FUN_0c068350(puVar13,8,0x2c64bb12,iVar5);
    pcRam200badc4 = *(char **)(param_3 + 0x18);
    *(char **)(puVar7 + 8) = pcRam200badc4;
    if (*param_3 == '\0') {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
    puVar7[4] = puVar7[4] & 0xf3 | (byte)(iVar5 << 2);
    bRam200badc8 = (byte)iVar5;
    puVar8 = (undefined1 *)0x200badc9;
    puVar12 = puVar13;
  }
  FUN_0c068350(puVar8,8,0x2c64bb12,puVar12);
LAB_0c0f4e5a:
  uVar9 = 0x2c6af372;
  if (param_2 != 0) {
    uVar9 = 0x2c68ec59;
  }
  iVar5 = algo_run_gesture(uRam200ba4d8,0x2c648662,uVar9,&UNK_0c1700e9,puVar7);
  if (iVar5 != 0) {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54,0x2c648662);
    FUN_0c070790(puVar7);
    return 0xffffffff;
  }
  return 0;
}


