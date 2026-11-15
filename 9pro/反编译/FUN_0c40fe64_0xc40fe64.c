//  @ 0xc40fe64  (thumb)

undefined4 FUN_0c40fe64(void)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  undefined1 *unaff_r4;
  int *unaff_r5;
  undefined4 in_fpscr;
  undefined4 in_stack_00000050;
  undefined2 in_stack_00000054;
  
  bVar3 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == (bVar3 >> 4 & 1)) {
    iVar2 = unaff_r5[2];
    uVar1 = *(undefined4 *)(unaff_r4 + 0x7c);
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(unaff_r4 + 0x78);
    *(undefined4 *)(iVar2 + 0x3c) = uVar1;
    *(undefined1 *)(unaff_r5 + 0x12) = 0;
    *(undefined1 *)(unaff_r5[2] + 4) = 2;
  }
  iVar2 = *unaff_r5;
  uVar4 = *(ushort *)(iVar2 + 0x2c);
  if ((short)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  if (uVar4 < 200) {
    iVar5 = (int)*(short *)(iVar2 + 0x28);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (0x9e < (iVar5 - 0x33fU & 0xffff)) goto LAB_0c40fea4;
    uVar4 = *(ushort *)(iVar2 + 0x2a);
    if ((short)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if (499 < uVar4) goto LAB_0c40fea4;
  }
  else {
LAB_0c40fea4:
    *(undefined1 *)((int)unaff_r5 + 0x16) = 0;
  }
  if ((*(ushort *)(unaff_r4 + 4) < 0x49d4) || (*(uint *)(unaff_r4 + 0xc) < 0x49d4)) {
    *(undefined1 *)((int)unaff_r5 + 0x1a) = 0;
LAB_0c40ff1a:
    if (*(char *)((int)unaff_r5 + 0x19) == '\0') goto LAB_0c41014a;
    unaff_r4[7] = 0;
    iVar2 = unaff_r5[2];
    if ((*(short *)(iVar2 + 0x240) != 0) || (*(char *)(iVar2 + 0x240) == '\x01')) goto LAB_0c41025c;
    *(undefined2 *)(iVar2 + 0x240) = 0x101;
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c764834,0x45);
  }
  else {
    if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c7647cf,0x45);
      FUN_0c40ab24(unaff_r5[2]);
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
      *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)((int)unaff_r5 + 0x1a) = 1;
      FUN_0c40f7d8();
      goto LAB_0c40ff1a;
    }
    *(undefined1 *)((int)unaff_r5 + 0x1a) = 0;
LAB_0c41014a:
    if (unaff_r4[3] == '\0') {
      bVar3 = unaff_r4[7];
      if (bVar3 != 0xff) {
        bVar3 = bVar3 + 1;
      }
    }
    else {
      bVar3 = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    unaff_r4[7] = bVar3;
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    *(undefined2 *)(unaff_r4 + 0x44) = 0;
    unaff_r4[8] = 0;
    iVar2 = unaff_r5[2];
    if ((((*(char *)((int)unaff_r5 + 0x1d) != '\0') || (*(char *)(iVar2 + 0x241) != '\x02')) ||
        (unaff_r4[2] == '\0')) || (unaff_r4[3] == '\0')) {
      if (((*(char *)(iVar2 + 0x241) == '\x01') && (0x18 < bVar3)) &&
         (*(char *)(iVar2 + 0x240) != '\x02')) {
        *(undefined2 *)(iVar2 + 0x240) = 0x202;
        func_0x0c486a24(*(undefined4 *)(unaff_r5[2] + 0x248),*(undefined4 *)(unaff_r5[2] + 0x24c),
                        1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764812,0x45);
        (*(code *)unaff_r5[0x15])(2);
        FUN_0c40ab24(unaff_r5[2]);
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
        unaff_r4[7] = 0;
      }
      goto LAB_0c41025c;
    }
    if (*(char *)(iVar2 + 0x240) == '\x01') goto LAB_0c41025c;
    *(undefined2 *)(iVar2 + 0x240) = 0x101;
    func_0x0c486a24(*(undefined4 *)(unaff_r5[2] + 0x40),*(undefined4 *)(unaff_r5[2] + 0x44),1000,0);
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c7647ea,0x45);
  }
  (*(code *)unaff_r5[0x15])(1);
LAB_0c41025c:
  *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x22);
  *(undefined2 *)(unaff_r4 + 0x20) = *(undefined2 *)(unaff_r4 + 0x26);
  *(undefined4 *)(unaff_r4 + 0x22) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r4 + 0x26) = *(undefined2 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x28) = in_stack_00000050;
  *(undefined2 *)(unaff_r4 + 0x2c) = in_stack_00000054;
  func_0x0c4349c0(unaff_r4 + 0x50,0,0xc);
  *unaff_r4 = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  FUN_0c40a9fe(*(undefined4 *)(*unaff_r5 + 0x60),unaff_r4[3]);
  return 0;
}


