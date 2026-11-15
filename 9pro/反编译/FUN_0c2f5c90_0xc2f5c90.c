//  @ 0xc2f5c90  (thumb)

void FUN_0c2f5c90(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  int *piVar7;
  uint uVar8;
  undefined4 *unaff_r5;
  undefined4 uVar9;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  
  puVar4 = (undefined2 *)func_0x0c4916d8(0x154);
  *(undefined4 *)(puVar4 + 0x82) = unaff_r4;
  *(undefined4 *)(puVar4 + 0x84) = unaff_r4;
  *(undefined4 *)(puVar4 + 0x8a) = unaff_r4;
  *(undefined4 *)(puVar4 + 0x8c) = unaff_r4;
  *(undefined4 *)(puVar4 + 0x86) = unaff_r4;
  *(undefined2 **)(puVar4 + 0x88) = puVar4 + 0x8a;
  uVar2 = uRam2c6ef5fc;
  uVar1 = uRam2c6ef5f8;
  uVar9 = uRam2c6ef5f4;
  *(undefined4 *)(puVar4 + 0x8e) = uRam2c6ef5f0;
  *(undefined4 *)(puVar4 + 0x90) = uVar9;
  *(undefined4 *)(puVar4 + 0x92) = uVar1;
  *(undefined4 *)(puVar4 + 0x94) = uVar2;
  uVar9 = uRam2c6ef604;
  *(undefined4 *)(puVar4 + 0x96) = uRam2c6ef600;
  *(undefined4 *)(puVar4 + 0x98) = uVar9;
  *unaff_r5 = 0x2c6ef9b0;
  *(undefined4 *)(puVar4 + 0x9a) = unaff_r4;
  *(undefined4 *)(puVar4 + 0x9c) = unaff_r4;
  *(undefined4 *)(puVar4 + 0x9e) = unaff_r4;
  *(undefined4 *)(puVar4 + 0xa0) = unaff_r4;
  *(undefined4 *)(puVar4 + 0xa2) = unaff_r4;
  *(undefined4 *)(puVar4 + 0xa4) = unaff_r4;
  unaff_r5[3] = unaff_r4;
  unaff_r5[4] = unaff_r4;
  *(undefined4 *)(puVar4 + 0x80) = unaff_r4;
  *(char *)(puVar4 + 0xa6) = (char)unaff_r4;
  *(undefined4 *)(puVar4 + 2) = unaff_r4;
  *(undefined4 *)(puVar4 + 0xa8) = unaff_r4;
  unaff_r5[1] = puVar4;
  unaff_r5[5] = unaff_r4;
  unaff_r5[6] = unaff_r4;
  uVar3 = uRam2c6ef5fc;
  uVar2 = uRam2c6ef5f8;
  uVar1 = uRam2c6ef5f4;
  uVar9 = uRam2c6ef5f0;
  unaff_r5[7] = unaff_r4;
  unaff_r5[8] = unaff_r4;
  unaff_r5[0xc] = unaff_r4;
  unaff_r5[0xd] = unaff_r4;
  unaff_r5[0xe] = unaff_r4;
  unaff_r5[0xf] = unaff_r4;
  unaff_r5[0x10] = unaff_r4;
  unaff_r5[0x11] = uVar9;
  unaff_r5[0x12] = uVar1;
  unaff_r5[0x13] = uVar2;
  unaff_r5[0x14] = uVar3;
  uVar9 = uRam2c6ef604;
  unaff_r5[0x15] = uRam2c6ef600;
  unaff_r5[0x16] = uVar9;
  unaff_r5[0x17] = unaff_r4;
  unaff_r5[0x18] = unaff_r4;
  unaff_r5[0x2f] = unaff_r4;
  unaff_r5[0x30] = unaff_r4;
  unaff_r5[0x48] = unaff_r4;
  unaff_r5[0x49] = unaff_r4;
  unaff_r5[0x61] = unaff_r4;
  unaff_r5[0x62] = unaff_r4;
  unaff_r5[0x19] = unaff_r4;
  unaff_r5[0x31] = unaff_r4;
  unaff_r5[0x4a] = unaff_r4;
  unaff_r5[99] = unaff_r4;
  *puVar4 = 0x100;
  *unaff_r10 = unaff_r5;
  piVar7 = (int *)*unaff_r10;
  if (piVar7 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6ef1b6,0x2c6a600e,0x2c6ef19e);
  }
  else {
    (**(code **)(*piVar7 + 8))(piVar7,0);
    *(undefined4 *)(piVar7[1] + 4) = unaff_r9;
    func_0x0c43a93c(piVar7,1);
    func_0x0c43a93c(piVar7,2);
    func_0x0c43a93c(piVar7,3);
    func_0x0c43a93c(piVar7,4);
    func_0x0c43a93c(piVar7,5);
    func_0x0c43a93c(piVar7,6);
    piRam200cbb88 = piVar7;
  }
  iVar5 = func_0x0c2f01c8();
  for (uVar8 = 0; (int)uVar8 < iVar5; uVar8 = uVar8 + 1) {
    piVar7 = piRam200cbb88;
    if (piRam200cbb88 == (int *)0x0) {
      func_0x0c064b8a(0x2c6a6091,0xba);
    }
    iVar6 = piVar7[0x17];
    if (((uVar8 <= (uint)(piVar7[0x18] - iVar6 >> 2)) && (piVar7[0x18] != iVar6)) &&
       (iVar6 = *(int *)(iVar6 + uVar8 * 4), iVar6 != 0)) {
      func_0x0c2ef08c(iVar6,unaff_r7 + 0x30);
      func_0x0c244d18(uRam200a4a6e,unaff_r7 + 0x30);
    }
  }
  if (cRam200d2f61 == '\0') {
    uVar9 = *unaff_r8;
    func_0x0c06b0e8(6,0x2c6ef1dc,0x2c6a600e,0x2c6efd9c);
    cRam200d2f61 = '\x01';
    func_0x0c0942b4(uVar9,0x200cc23c,0x2c6ef203,&UNK_0c2c0b8d);
    func_0x0c3b4534(7,&UNK_0c2c0cad,0,0);
  }
  func_0x0c3e9fd8(0x14,0,&UNK_0c2ba979);
  func_0x0c3e9fd8(0x14,1,&UNK_0c2c4005,0);
  func_0x0c3e9fd8(0x14,4,&UNK_0c2c4359,0);
  func_0x0c3e9fd8(0x14,3,&UNK_0c2c4415,0);
  func_0x0c3e9fd8(0x14,7,&UNK_0c2c45ad,0);
  func_0x0c3e9fd8(0x14,8,&UNK_0c2c449d,0);
  func_0x0c434594(5,&UNK_0c2c416d);
  iVar5 = func_0x0c244638(0,unaff_r7 + 0x30);
  if ((iVar5 != -1) &&
     (iVar5 = func_0x0c3b4f74(*(undefined4 *)(unaff_r7 + 0x30),0x200ca6d0), iVar5 == 0)) {
    func_0x0c06b0e8(6,0x2c6ef28d,0x2c6a600e,0x2c6efce9);
    goto LAB_0c2f4c34;
  }
  func_0x0c06b0e8(6,0x2c6ef211,0x2c6a600e,0x2c6efce9);
  uRam200d2280 = 0;
  func_0x0c09bc3c(*unaff_r8,0x200d2280,&UNK_0c2be631);
  uVar9 = *unaff_r8;
  uRam200cbfd0 = uVar9;
  iVar5 = func_0x0c06e7a6(0x2c6aa966,0);
  if (iVar5 == 0) {
    iVar5 = func_0x0c071170(0x128);
    if (iVar5 == 0) {
      uVar9 = 0x2c6ef265;
      goto LAB_0c2f5e3c;
    }
    uRam200cbfc4 = 0x200d2280;
    iVar6 = func_0x0c09d664(uVar9,iVar5,0x2c6aa966,0x401);
    if (iVar6 == 0) goto LAB_0c2f4c34;
    func_0x0c06b0e8(3,0x2c6ef277,0x2c6a600e,0x2c6efdde);
    func_0x0c070790(iVar5);
  }
  else {
    uVar9 = 0x2c6ef238;
LAB_0c2f5e3c:
    func_0x0c06b0e8(3,uVar9,0x2c6a600e,0x2c6efdde);
  }
  func_0x0c09ba60(0x200d2280);
LAB_0c2f4c34:
  func_0x0c2f00e8();
  return;
}


