//  @ 0xc2f5d3c  (thumb)

void FUN_0c2f5d3c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  
  piVar3 = (int *)*unaff_r10;
  if (piVar3 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6ef1b6,0x2c6a600e,0x2c6ef19e);
  }
  else {
    (**(code **)(*piVar3 + 8))(piVar3,0);
    *(undefined4 *)(piVar3[1] + 4) = unaff_r9;
    func_0x0c43a93c(piVar3,1);
    func_0x0c43a93c(piVar3,2);
    func_0x0c43a93c(piVar3,3);
    func_0x0c43a93c(piVar3,4);
    func_0x0c43a93c(piVar3,5);
    func_0x0c43a93c(piVar3,6);
    piRam200cbb88 = piVar3;
  }
  iVar1 = func_0x0c2f01c8();
  for (uVar4 = 0; (int)uVar4 < iVar1; uVar4 = uVar4 + 1) {
    piVar3 = piRam200cbb88;
    if (piRam200cbb88 == (int *)0x0) {
      func_0x0c064b8a(0x2c6a6091,0xba);
    }
    iVar2 = piVar3[0x17];
    if (((uVar4 <= (uint)(piVar3[0x18] - iVar2 >> 2)) && (piVar3[0x18] != iVar2)) &&
       (iVar2 = *(int *)(iVar2 + uVar4 * 4), iVar2 != 0)) {
      func_0x0c2ef08c(iVar2,unaff_r7 + 0x30);
      func_0x0c244d18(uRam200a4a6e,unaff_r7 + 0x30);
    }
  }
  if (cRam200d2f61 == '\0') {
    uVar5 = *unaff_r8;
    func_0x0c06b0e8(6,0x2c6ef1dc,0x2c6a600e,0x2c6efd9c);
    cRam200d2f61 = '\x01';
    func_0x0c0942b4(uVar5,0x200cc23c,0x2c6ef203,&UNK_0c2c0b8d);
    func_0x0c3b4534(7,&UNK_0c2c0cad,0,0);
  }
  func_0x0c3e9fd8(0x14,0,&UNK_0c2ba979);
  func_0x0c3e9fd8(0x14,1,&UNK_0c2c4005,0);
  func_0x0c3e9fd8(0x14,4,&UNK_0c2c4359,0);
  func_0x0c3e9fd8(0x14,3,&UNK_0c2c4415,0);
  func_0x0c3e9fd8(0x14,7,&UNK_0c2c45ad,0);
  func_0x0c3e9fd8(0x14,8,&UNK_0c2c449d,0);
  func_0x0c434594(5,&UNK_0c2c416d);
  iVar1 = func_0x0c244638(0,unaff_r7 + 0x30);
  if ((iVar1 != -1) &&
     (iVar1 = func_0x0c3b4f74(*(undefined4 *)(unaff_r7 + 0x30),0x200ca6d0), iVar1 == 0)) {
    func_0x0c06b0e8(6,0x2c6ef28d,0x2c6a600e,0x2c6efce9);
    goto LAB_0c2f4c34;
  }
  func_0x0c06b0e8(6,0x2c6ef211,0x2c6a600e,0x2c6efce9);
  uRam200d2280 = 0;
  func_0x0c09bc3c(*unaff_r8,0x200d2280,&UNK_0c2be631);
  uVar5 = *unaff_r8;
  uRam200cbfd0 = uVar5;
  iVar1 = func_0x0c06e7a6(0x2c6aa966,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c071170(0x128);
    if (iVar1 == 0) {
      uVar5 = 0x2c6ef265;
      goto LAB_0c2f5e3c;
    }
    uRam200cbfc4 = 0x200d2280;
    iVar2 = func_0x0c09d664(uVar5,iVar1,0x2c6aa966,0x401);
    if (iVar2 == 0) goto LAB_0c2f4c34;
    func_0x0c06b0e8(3,0x2c6ef277,0x2c6a600e,0x2c6efdde);
    func_0x0c070790(iVar1);
  }
  else {
    uVar5 = 0x2c6ef238;
LAB_0c2f5e3c:
    func_0x0c06b0e8(3,uVar5,0x2c6a600e,0x2c6efdde);
  }
  func_0x0c09ba60(0x200d2280);
LAB_0c2f4c34:
  func_0x0c2f00e8();
  return;
}


