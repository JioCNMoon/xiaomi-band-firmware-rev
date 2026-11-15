/* oldlace @ 0xc5eef30 */

undefined4 oldlace(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined2 *unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined2 *puVar10;
  
  if (!in_ZR && in_NG == in_OV) {
    if (param_1 != 0) {
      uVar2 = func_0x0c12bd2c();
      func_0x0c5ed2f0(uRam0c5eef7c,uVar2);
      uStack_18 = 1;
      uStack_17 = (undefined1)uVar2;
      uStack_24 = 0;
      iVar3 = func_0x0c229750(uRam0c5eef80,auStack_20,&uStack_24,1,0);
      if (-1 < iVar3) {
        func_0x0c2296a4();
      }
      func_0x0c5ed2f0(uRam0c5eef84);
      return 1;
    }
    return 0;
  }
  puVar7 = (undefined4 *)(param_2 * 2);
  *(uint *)(unaff_r7 + 0x3c) = param_4 & 0xffffff | param_1 << 0x18;
  func_0x0c4c89d4(puVar7);
  iVar3 = func_0x0c31ae04(uRam0c5ef150,puVar7,0);
  if (iVar3 < 1) {
    func_0x0c5ed2f0(uRam0c5ef160);
  }
  else {
    func_0x0c12c294(puVar7,0,10);
    func_0x0c12a910(puVar7,0x30,uRam0c5ef154);
    uVar2 = puVar7[1];
    uVar5 = puVar7[2];
    uVar6 = puVar7[3];
    *(undefined4 *)(unaff_r7 + 0x42) = *puVar7;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x46) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
    func_0x0c4c89d4(puVar7,0,0x30);
    iVar3 = func_0x0c31ae04(uRam0c5ef158,puVar7,0);
    uVar2 = uRam0c5ef174;
    if (iVar3 < 1) {
      func_0x0c5ed2f0(uRam0c5ef170);
    }
    else {
      puVar9 = unaff_r7 + 0x12;
      puVar8 = (undefined1 *)((int)unaff_r7 + 0x47);
      do {
        puVar8 = puVar8 + 1;
        func_0x0c12a910(puVar9,3,uVar2,*puVar8);
        puVar9 = puVar9 + 1;
      } while (puVar8 != (undefined1 *)((int)unaff_r7 + 0x57));
      *(undefined1 *)(unaff_r7 + 0x22) = 0;
      *(undefined4 *)(unaff_r7 + 0x4a) = *(undefined4 *)(unaff_r7 + 0x12);
      *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x4e) = *(undefined4 *)(unaff_r7 + 0x16);
      *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x52) = *(undefined4 *)(unaff_r7 + 0x1a);
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x56) = *(undefined4 *)(unaff_r7 + 0x1e);
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x20);
      iVar3 = func_0x0c4c8604(unaff_r7 + 0x3c);
      if (iVar3 < 0x3c) {
        func_0x0c5ed2f0(uRam0c5ef164,unaff_r7 + 0x3c,0);
      }
      else {
        puVar8 = (undefined1 *)((int)unaff_r7 + 3);
        puVar9 = unaff_r7 + 0x3c;
        do {
          puVar10 = puVar9 + 1;
          *unaff_r7 = *puVar9;
          *(undefined1 *)(unaff_r7 + 1) = 0;
          uVar1 = func_0x0c12c1f4();
          puVar8 = puVar8 + 1;
          *puVar8 = uVar1;
          puVar9 = puVar10;
        } while (puVar10 != unaff_r7 + 0x5a);
        iVar3 = func_0x0c31b034(uRam0c5ef15c,0);
        iVar4 = func_0x0c12709c(unaff_r7 + 2,0x1e);
        if (iVar3 == iVar4) {
          return 1;
        }
        func_0x0c5ed2f0(uRam0c5ef16c,iVar3,iVar4);
      }
    }
  }
  return 0;
}

