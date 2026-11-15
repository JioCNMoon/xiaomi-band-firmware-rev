//  @ 0xc0d04b4  (thumb)

undefined4 FUN_0c0d04b4(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  uint uVar4;
  int *unaff_r10;
  int unaff_r11;
  
  if (*(int *)(unaff_r5 + 0x10) == unaff_r4) goto LAB_0c0d0508;
  bVar1 = *unaff_r9;
  if ((*(int *)(unaff_r5 + 0x10) == *(int *)(*unaff_r10 + 0x24)) &&
     (*(int *)(*unaff_r10 + 0x1c) == unaff_r4)) {
    if (unaff_r11 < 0x28) {
      if ((bVar1 & 0xfd) != 0) goto joined_r0x0c0d0502;
      uVar4 = (unaff_r4 + 1) * 8;
LAB_0c0d0474:
      uVar2 = 6;
LAB_0c0d04ea:
      func_0x0c06b0e8(uVar2,0x2c63a02c);
      func_0x0c04525c();
      func_0x0c062b50(uVar4 & 0xffff);
      *(int *)(unaff_r5 + 0x10) = unaff_r4;
    }
  }
  else {
    if ((bVar1 & 0xfd) == 0) {
      uVar4 = (unaff_r4 + 1) * 8;
      uVar2 = 1;
      goto LAB_0c0d04ea;
    }
joined_r0x0c0d0502:
    if (bVar1 == 1) {
      uVar4 = unaff_r4 << 2;
      goto LAB_0c0d0474;
    }
  }
  *(undefined1 *)(unaff_r5 + 0x1c) = 1;
LAB_0c0d0508:
  if ((*unaff_r9 == 0) && (*(int *)(unaff_r5 + 0x14) != unaff_r6)) {
    func_0x0c06b0e8(1,0x2c63a06c);
    func_0x0c045298();
    *(int *)(unaff_r5 + 0x14) = unaff_r6;
  }
  if (*(int *)(unaff_r5 + 0x18) != unaff_r8) {
    func_0x0c06b0e8(1,0x2c63a0b4);
    *(int *)(unaff_r7 + 0xc) = unaff_r8;
    iVar3 = func_0x0c2fe30c(0x2c5dab75,0x41);
    if (iVar3 < 0) {
      func_0x0c06b0e8(6,0x2c5dab8e);
    }
    else {
      func_0x0c2fe1b4(iVar3,0xe04,unaff_r7 + 0xc);
      func_0x0c2fdba4(iVar3);
    }
    *(int *)(unaff_r5 + 0x18) = unaff_r8;
  }
  elliptical_machine(1);
  return 1;
}


