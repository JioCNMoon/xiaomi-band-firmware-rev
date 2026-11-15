//  @ 0xc3826ac  (thumb)

undefined4 FUN_0c3826ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((param_4 != 0x8000 || param_3 != 0) && (param_4 != 0x2000 || param_3 != 0)) {
      return 1;
    }
    puVar6 = (undefined4 *)unaff_r9[2];
    uVar1 = puVar6[1];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    unaff_r7[0xc] = *puVar6;
    unaff_r7[0xd] = uVar1;
    unaff_r7[0xe] = uVar2;
    unaff_r7[0xf] = uVar3;
    uVar1 = puVar6[5];
    uVar2 = puVar6[6];
    uVar3 = puVar6[7];
    unaff_r7[0x10] = puVar6[4];
    unaff_r7[0x11] = uVar1;
    unaff_r7[0x12] = uVar2;
    unaff_r7[0x13] = uVar3;
    uVar1 = puVar6[8];
    uVar2 = puVar6[9];
    uVar3 = *(undefined4 *)(in_r12 + 8);
    unaff_r7[2] = 0;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    iVar4 = unaff_r9[2];
    unaff_r7[0x14] = uVar1;
    unaff_r7[0x15] = uVar2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x0c0783be();
    }
    iVar5 = 0;
    unaff_r7[5] = 0;
    iVar4 = unaff_r9[2];
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    uVar7 = *(uint *)(iVar4 + 0xc);
    if (uVar7 != 0) {
      if (0x3fffffff < uVar7) {
        func_0x0c064b80();
      }
      func_0x0c187df8(unaff_r7 + 0x16,uVar7,0,unaff_r7 + 5);
      func_0x0c07699e(unaff_r7 + 0x16,uVar7);
      func_0x0c187582(unaff_r7 + 3,unaff_r7 + 0x16);
      func_0x0c18755e(unaff_r7 + 0x16);
      for (; iVar5 < *(int *)(unaff_r9[2] + 0xc); iVar5 = iVar5 + 1) {
        *(undefined4 *)(unaff_r7[3] + iVar5 * 4) =
             *(undefined4 *)(*(int *)(unaff_r9[2] + 4) + iVar5 * 4);
      }
    }
    uVar1 = unaff_r9[1];
    unaff_r7[0x18] = *unaff_r9;
    unaff_r7[0x19] = uVar1;
    unaff_r7[0x16] = unaff_r8;
    unaff_r7[0x1a] = uVar3;
    unaff_r7[0x1b] = unaff_r7[0xc];
    unaff_r7[0x1c] = unaff_r7[0xd];
    unaff_r7[0x1d] = unaff_r7[0xe];
    unaff_r7[0x1e] = unaff_r7[0xf];
    unaff_r7[0x1f] = unaff_r7[0x10];
    unaff_r7[0x20] = unaff_r7[0x11];
    unaff_r7[0x21] = unaff_r7[0x12];
    unaff_r7[0x22] = unaff_r7[0x13];
    unaff_r7[0x23] = unaff_r7[0x14];
    unaff_r7[0x24] = unaff_r7[0x15];
    func_0x0c07813e(unaff_r7 + 0x25);
    FUN_0c375106(unaff_r7 + 0x28,unaff_r7 + 3);
    puVar6 = (undefined4 *)func_0x0c4916d8(0x60);
    *puVar6 = 0x2c74327c;
    puVar6[2] = unaff_r7[0x16];
    uVar1 = unaff_r7[0x19];
    puVar6[4] = unaff_r7[0x18];
    puVar6[5] = uVar1;
    puVar6[6] = unaff_r7[0x1a];
    uVar1 = unaff_r7[0x1c];
    uVar2 = unaff_r7[0x1d];
    uVar3 = unaff_r7[0x1e];
    puVar6[7] = unaff_r7[0x1b];
    puVar6[8] = uVar1;
    puVar6[9] = uVar2;
    puVar6[10] = uVar3;
    uVar1 = unaff_r7[0x20];
    uVar2 = unaff_r7[0x21];
    uVar3 = unaff_r7[0x22];
    puVar6[0xb] = unaff_r7[0x1f];
    puVar6[0xc] = uVar1;
    puVar6[0xd] = uVar2;
    puVar6[0xe] = uVar3;
    uVar1 = unaff_r7[0x24];
    puVar6[0xf] = unaff_r7[0x23];
    puVar6[0x10] = uVar1;
    uVar1 = unaff_r7[0x26];
    uVar2 = unaff_r7[0x27];
    puVar6[0x11] = unaff_r7[0x25];
    puVar6[0x12] = uVar1;
    puVar6[0x13] = uVar2;
    puVar6[0x14] = unaff_r7[0x28];
    puVar6[0x15] = unaff_r7[0x29];
    puVar6[0x16] = unaff_r7[0x2a];
    unaff_r7[10] = puVar6;
    unaff_r7[0x25] = 0;
    unaff_r7[0x26] = 0;
    unaff_r7[0x29] = 0;
    unaff_r7[0x2a] = 0;
    unaff_r7[0x27] = 0;
    unaff_r7[0x28] = 0;
    func_0x0c3a6cb4();
    stay_normal(unaff_r7 + 6);
    func_0x0c47265c(unaff_r7 + 0x16);
    func_0x0c187518(unaff_r7 + 3);
    func_0x0c0761d8();
  }
  else {
    uVar1 = *(undefined4 *)(in_r12 + 8);
    unaff_r7[0x16] = 0x2c743258;
    unaff_r7[0x17] = unaff_r8;
    unaff_r7[0x18] = uVar1;
    unaff_r7[0x1a] = unaff_r7 + 0x16;
    func_0x0c3a6cb4();
    stay_normal(unaff_r7 + 0x16);
  }
  return 0;
}


