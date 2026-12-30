// toFixed @ 0xc4078dc  (FUN_0c3a2658)

void toFixed(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  func_0x0c130d20(6,0x2cb8b664,0x2cb8b454,0x2cd1a9bc);
  if (*(int *)(param_1 + 0x1c) == 0) {
    func_0x0c130d20(4,0x2cb8b68c,0x2cb8b454,0x2cd1a9bc);
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x18);
  if (*pcVar4 == '\b') {
    if (pcVar4[1] == '\0') {
      func_0x0c130d20(6,0x2cb8b6b4,0x2cb8b454,0x2cd1a9bc);
      if (cRam2010d8a5 == '\0') {
        func_0x0c5687f8(0x2010d8c0,0x1d);
        func_0x0c568830(0x2010d8a8);
        cRam2010d8a5 = '\x01';
      }
      uVar2 = uRam2010d8a8;
      uRam2010d8c4 = (uint)(byte)pcVar4[0x1c];
      if (uRam2010d8c4 != 0) {
        uRam2010d8c4 = *(uint *)(pcVar4 + 0x20);
      }
      uRam2010d8cc = (ushort)(byte)pcVar4[0x2a];
      if (uRam2010d8cc != 0) {
        uRam2010d8cc = *(ushort *)(pcVar4 + 0x2c);
      }
      if (pcVar4[0x3e] == '\0') {
        uRam2010d8d6 = 0;
      }
      else {
        uRam2010d8d6 = *(undefined2 *)(pcVar4 + 0x40);
      }
      if (pcVar4[0x3a] == '\0') {
        uRam2010d8d4 = 0;
      }
      else {
        uRam2010d8d4 = *(undefined2 *)(pcVar4 + 0x3c);
      }
      if (pcVar4[0x2e] == '\0') {
        uRam2010d8ce = 0;
      }
      else {
        uRam2010d8ce = *(undefined2 *)(pcVar4 + 0x30);
      }
      cRam2010d8d8 = pcVar4[0x38];
      if (cRam2010d8d8 != '\0') {
        cRam2010d8d8 = pcVar4[0x39];
      }
      cRam2010d8c8 = '\0';
      if (pcVar4[0x10] != '\0') {
        cRam2010d8c8 = pcVar4[0x12];
      }
      uRam2010d8ca = (ushort)(byte)pcVar4[0x26];
      if (uRam2010d8ca != 0) {
        uRam2010d8ca = *(ushort *)(pcVar4 + 0x28);
      }
      if (pcVar4[0x32] == '\0') {
        uRam2010d8d0 = 0;
      }
      else {
        uRam2010d8d0 = *(undefined4 *)(pcVar4 + 0x34);
      }
      if (pcVar4[0x14] == '\0') {
        uRam2010d8c0 = 0;
      }
      else {
        uRam2010d8c0 = *(undefined4 *)(pcVar4 + 0x18);
      }
      iVar3 = *(ushort *)(pcVar4 + 0x24) - 0x101;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      iVar6 = *(int *)(pcVar4 + 0x4c);
      uRam2010d8d9 = CONCAT13(pcVar4[0x60],
                              CONCAT12(pcVar4[0x55],CONCAT11(pcVar4[0x53],pcVar4[0x51])));
      bRam2010d8c9 = (byte)iVar3;
      if (iVar6 == 0) {
        func_0x0c4c7aa8(uRam2010d8a8);
        uVar2 = 0;
      }
      else {
        iVar3 = func_0x0c4c85b0(iVar6);
        uVar5 = iVar3 + 1;
        if (0x1ff < uVar5) {
          uVar5 = 0x200;
        }
        uVar2 = func_0x0c4c8478(uVar2,uVar5);
        func_0x0c12a8bc(uVar2,uVar5,0x2cb417c4,iVar6);
      }
      uVar1 = uRam2010d8ac;
      iVar3 = *(int *)(pcVar4 + 0x58);
      uRam2010d8a8 = uVar2;
      if (iVar3 == 0) {
        func_0x0c4c7aa8(uRam2010d8ac);
        uVar2 = 0;
      }
      else {
        iVar6 = func_0x0c4c85b0(iVar3);
        uVar5 = iVar6 + 1;
        if (0x1ff < uVar5) {
          uVar5 = 0x200;
        }
        uVar2 = func_0x0c4c8478(uVar1,uVar5);
        func_0x0c12a8bc(uVar2,uVar5,0x2cb417c4,iVar3);
      }
      uVar1 = uRam2010d8b0;
      iVar3 = *(int *)(pcVar4 + 0x5c);
      uRam2010d8ac = uVar2;
      if (iVar3 == 0) {
        func_0x0c4c7aa8(uRam2010d8b0);
        uVar2 = 0;
      }
      else {
        iVar6 = func_0x0c4c85b0(iVar3);
        uVar5 = iVar6 + 1;
        if (0x1ff < uVar5) {
          uVar5 = 0x200;
        }
        uVar2 = func_0x0c4c8478(uVar1,uVar5);
        func_0x0c12a8bc(uVar2,uVar5,0x2cb417c4,iVar3);
      }
      uVar1 = uRam2010d8b4;
      iVar3 = *(int *)(pcVar4 + 100);
      uRam2010d8b0 = uVar2;
      if (iVar3 == 0) {
        func_0x0c4c7aa8(uRam2010d8b4);
        uVar2 = 0;
      }
      else {
        iVar6 = func_0x0c4c85b0(iVar3);
        uVar5 = iVar6 + 1;
        if (0x1ff < uVar5) {
          uVar5 = 0x200;
        }
        uVar2 = func_0x0c4c8478(uVar1,uVar5);
        func_0x0c12a8bc(uVar2,uVar5,0x2cb417c4,iVar3);
      }
      uVar1 = uRam2010d8b8;
      iVar3 = *(int *)(pcVar4 + 0x68);
      uRam2010d8b4 = uVar2;
      if (iVar3 == 0) {
        func_0x0c4c7aa8(uRam2010d8b8);
        uVar2 = 0;
      }
      else {
        iVar6 = func_0x0c4c85b0(iVar3);
        uVar5 = iVar6 + 1;
        if (0x1ff < uVar5) {
          uVar5 = 0x200;
        }
        uVar2 = func_0x0c4c8478(uVar1,uVar5);
        func_0x0c12a8bc(uVar2,uVar5,0x2cb417c4,iVar3);
      }
      uVar1 = uRam2010d8bc;
      iVar3 = *(int *)(pcVar4 + 0x6c);
      uRam2010d8b8 = uVar2;
      if (iVar3 == 0) {
        func_0x0c4c7aa8(uRam2010d8bc);
        uVar2 = 0;
      }
      else {
        iVar6 = func_0x0c4c85b0(iVar3);
        uVar5 = iVar6 + 1;
        if (0x1ff < uVar5) {
          uVar5 = 0x200;
        }
        uVar2 = func_0x0c4c8478(uVar1,uVar5);
        func_0x0c12a8bc(uVar2,uVar5,0x2cb417c4,iVar3);
      }
      uRam2010d8bc = uVar2;
      func_0x0c568814(0x2010d8c0,0x1d);
      func_0x0c5689ec(0x2010d8a8);
      func_0x0c130d20(6,0x2cb8b6fc,0x2cb8b6ec,0x2cd1a9a4,uRam2010d8c4,uRam2010d8cc,uRam2010d8d6,
                      uRam2010d8d4,uRam2010d8ce,cRam2010d8d8);
      uVar5 = (uint)bRam2010d8c9;
      uVar7 = func_0x0c67ddfc(uRam2010d8c0);
      uVar8 = func_0x0c67ddfc(uRam2010d8d0);
      func_0x0c130d20(6,0x2cb8b778,0x2cb8b6ec,0x2cd1a9a4,cRam2010d8c8,uRam2010d8ca,uVar8,uVar7,uVar5
                     );
      if (cRam2010d8a5 == '\0') {
        func_0x0c5687f8(0x2010d8c0,0x1d);
        func_0x0c568830(0x2010d8a8);
        cRam2010d8a5 = '\x01';
      }
      func_0x0c57a4e8(uRam2010d8d4);
      localeCompare(0);
      func_0x0c981584(0x130001,2,1);
      func_0x0c981584(0x1f0002,0,1);
      iVar3 = func_0x0c3fe54c();
      if (iVar3 == 1) {
        iVar3 = func_0x0c31ae94(0x2cb81a74,0);
        if ((iVar3 != 0) && (iVar3 = func_0x0c31ae94(0x2cb71ca0,0), iVar3 != 0)) {
          toLowerCase();
        }
      }
      else {
        func_0x0c130d20(3,0x2cb8b5cc,0x2cb8b454,0x2cd1a9f0);
      }
    }
    return;
  }
  func_0x0c130d20(3,0x2cb87abc,0x2cb8b454,0x2cd1a9bc);
  return;
}


