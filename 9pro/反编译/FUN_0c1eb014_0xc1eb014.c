//  @ 0xc1eb014  (thumb)

void FUN_0c1eb014(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c685446,0x2c6891d7);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar7 = 0x2c685832;
  }
  else {
    pcVar10 = *(char **)(param_1 + 0x18);
    if (*pcVar10 == '\b') {
      if (pcVar10[1] != '\0') {
        return;
      }
      func_0x0c06b0e8(6,0x2c68587a,0x2c685446,0x2c6891d7);
      func_0x0c1f1f64();
      func_0x0c1f1f64();
      if (pcVar10[0x1c] == '\0') {
        uRam200ba452 = 0;
      }
      else {
        uRam200ba452 = *(undefined4 *)(pcVar10 + 0x20);
      }
      if (pcVar10[0x2a] == '\0') {
        uRam200ba45a = 0;
      }
      else {
        uRam200ba45a = *(undefined2 *)(pcVar10 + 0x2c);
      }
      if (pcVar10[0x3e] == '\0') {
        uRam200ba464 = 0;
      }
      else {
        uRam200ba464 = *(undefined2 *)(pcVar10 + 0x40);
      }
      uRam200ba462 = (ushort)(byte)pcVar10[0x3a];
      if (uRam200ba462 != 0) {
        uRam200ba462 = *(ushort *)(pcVar10 + 0x3c);
      }
      if (pcVar10[0x2e] == '\0') {
        uRam200ba45c = 0;
      }
      else {
        uRam200ba45c = *(undefined2 *)(pcVar10 + 0x30);
      }
      if (pcVar10[0x38] == '\0') {
        cRam200ba466 = '\0';
      }
      else {
        cRam200ba466 = pcVar10[0x39];
      }
      cRam200ba456 = '\0';
      if (pcVar10[0x10] != '\0') {
        cRam200ba456 = pcVar10[0x12];
      }
      uRam200ba458 = (ushort)(byte)pcVar10[0x26];
      if (uRam200ba458 != 0) {
        uRam200ba458 = *(ushort *)(pcVar10 + 0x28);
      }
      if (pcVar10[0x32] == '\0') {
        uRam200ba45e = 0;
      }
      else {
        uRam200ba45e = *(undefined4 *)(pcVar10 + 0x34);
      }
      if (pcVar10[0x14] == '\0') {
        uRam200ba44e = 0;
      }
      else {
        uRam200ba44e = *(undefined4 *)(pcVar10 + 0x18);
      }
      iVar8 = *(ushort *)(pcVar10 + 0x24) - 0x101;
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      bRam200ba457 = (byte)iVar8;
      if ((((pcVar10[0x2a] != '\0') || (pcVar10[0x3e] != '\0')) || (pcVar10[0x2e] != '\0')) ||
         (pcVar10[0x38] != '\0')) {
        func_0x0c06b0e8(6,0x2c6858bd,0x2c6858af,0x2c689194);
        if (((cRam200a03b4 == '\0') || (pcVar10[0x3e] == '\0')) ||
           ((pcVar10[0x2a] != '\0' || ((pcVar10[0x2e] != '\0' || (pcVar10[0x38] != '\0')))))) {
          if ((cRam200a0420 == '\0') ||
             ((((pcVar10[0x3e] != '\0' || (pcVar10[0x2a] != '\0')) || (pcVar10[0x2e] != '\0')) ||
              (pcVar10[0x38] == '\0')))) {
            func_0x0c06b0e8(4,0x2c685940,0x2c685930,0x2c689194);
            func_0x0c3b466c(0x130002,0,1);
            goto LAB_0c1eb16a;
          }
          uVar1 = 0x2c685908;
        }
        else {
          uVar1 = 0x2c6858dc;
        }
        func_0x0c06b0e8(6,uVar1,0x2c6858af,0x2c689194);
      }
LAB_0c1eb16a:
      cRam200ba467 = pcVar10[0x51];
      cRam200ba468 = pcVar10[0x53];
      cRam200ba469 = pcVar10[0x55];
      cRam200ba46a = pcVar10[0x60];
      iRam200c8b30 = FUN_0c1e7b68(iRam200c8b30,*(undefined4 *)(pcVar10 + 0x4c));
      iRam200c8b34 = FUN_0c1e7b68(iRam200c8b34,*(undefined4 *)(pcVar10 + 0x58));
      iRam200c8b38 = FUN_0c1e7b68(iRam200c8b38,*(undefined4 *)(pcVar10 + 0x5c));
      iRam200c8b3c = FUN_0c1e7b68(iRam200c8b3c,*(undefined4 *)(pcVar10 + 100));
      iRam200c8b40 = FUN_0c1e7b68(iRam200c8b40,*(undefined4 *)(pcVar10 + 0x68));
      iRam200c8b44 = FUN_0c1e7b68(iRam200c8b44,*(undefined4 *)(pcVar10 + 0x6c));
      func_0x0c2a8ac8(0x2c685970,&UNK_0c323071,0x200ba44e,0x1d);
      if (iRam200c8b30 == 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = func_0x0c434888();
        iVar8 = iVar8 + 1;
      }
      if (iRam200c8b34 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = func_0x0c434888();
        iVar2 = iVar2 + 1;
      }
      if (iRam200c8b38 == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = func_0x0c434888();
        iVar3 = iVar3 + 1;
      }
      if (iRam200c8b3c == 0) {
        iVar4 = 1;
      }
      else {
        iVar4 = func_0x0c434888();
        iVar4 = iVar4 + 1;
      }
      if (iRam200c8b40 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = func_0x0c434888();
        iVar5 = iVar5 + 1;
      }
      if (iRam200c8b44 == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = func_0x0c434888();
        iVar6 = iVar6 + 1;
      }
      iVar6 = iVar8 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6;
      iVar8 = func_0x0c1d78e8(iVar6);
      if (iVar8 == 0) {
        func_0x0c06b0e8(6,0x2c68597d,0x2c685446,0x2c6891ac);
      }
      else {
        func_0x0c066740(iVar8,iVar6);
        uVar1 = func_0x0c2a5c00(iVar8,iVar6,iRam200c8b30,0);
        uVar1 = func_0x0c2a5c00(iVar8,iVar6,iRam200c8b34,uVar1);
        uVar1 = func_0x0c2a5c00(iVar8,iVar6,iRam200c8b38,uVar1);
        uVar1 = func_0x0c2a5c00(iVar8,iVar6,iRam200c8b3c,uVar1);
        uVar1 = func_0x0c2a5c00(iVar8,iVar6,iRam200c8b40,uVar1);
        func_0x0c2a5c00(iVar8,iVar6,iRam200c8b44,uVar1);
        func_0x0c2a8ac8(0x2c685993,&UNK_0c323071,iVar8,iVar6);
        func_0x0c1d8498(iVar8);
      }
      func_0x0c06b0e8(6,0x2c6859a0,0x2c6858af,0x2c689194,uRam200ba452,uRam200ba45a,uRam200ba464,
                      uRam200ba462,uRam200ba45c,cRam200ba466);
      uVar9 = (uint)bRam200ba457;
      uVar11 = func_0x0c486028(uRam200ba44e);
      uVar12 = func_0x0c486028(uRam200ba45e);
      func_0x0c06b0e8(6,0x2c685a1a,0x2c6858af,0x2c689194,cRam200ba456,uRam200ba458,uVar12,uVar11,
                      uVar9);
      func_0x0c06b0e8(6,0x2c685a6e,0x2c6858af,0x2c689194,cRam200ba467,cRam200ba468,cRam200ba469,
                      cRam200ba46a);
      func_0x0c06b0e8(6,0x2c685acb,0x2c6858af,0x2c689194,iRam200c8b30);
      func_0x0c06b0e8(6,0x2c685adf,0x2c6858af,0x2c689194,iRam200c8b34);
      func_0x0c06b0e8(6,0x2c685afa,0x2c6858af,0x2c689194,iRam200c8b3c);
      func_0x0c06b0e8(6,0x2c685b19,0x2c6858af,0x2c689194,iRam200c8b40);
      func_0x0c06b0e8(6,0x2c685b37,0x2c6858af,0x2c689194,iRam200c8b44);
      func_0x0c1f1f64();
      if (uRam200c8acb != uRam200ba462) {
        uRam200c8acb = (uint)uRam200ba462;
        func_0x0c45d29c();
        func_0x0c3b466c(0xc0001,0);
        func_0x0c2abd0c(0);
      }
      func_0x0c1f2234(0);
      func_0x0c3b466c(0x130001,2,1);
      func_0x0c3b466c(0x1f0002,0,1);
      func_0x0c1f203c();
      return;
    }
    uVar1 = 3;
    uVar7 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar1,uVar7,0x2c685446,0x2c6891d7);
  return;
}


