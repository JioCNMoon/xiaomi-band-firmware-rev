// FUN_0c988dc0 @ 0xc988dc0  (thumb)

void FUN_0c988dc0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar6;
  int unaff_r8;
  undefined4 *unaff_r9;
  
  while (iVar4 = unaff_r4, iVar6 = unaff_r8,
        (uint)(unaff_r5 - unaff_r6) < *(uint *)(unaff_r6 + 0x25c)) {
    while( true ) {
      unaff_r8 = iVar6 + 0x10;
      unaff_r4 = iVar4 + 1;
      if (*(char *)(iVar4 + 1) == '\0') break;
      iVar5 = iVar4 + -0x23a;
      iVar4 = unaff_r4;
      iVar6 = unaff_r8;
      if (*(uint *)(unaff_r6 + 0x25c) <= (uint)(iVar5 - unaff_r6)) goto LAB_0c988dce;
    }
    uVar1 = *(undefined4 *)(iVar6 + 0x50);
    uVar2 = *(undefined4 *)(iVar6 + 0x54);
    uVar3 = *(undefined4 *)(iVar6 + 0x58);
    *unaff_r9 = *(undefined4 *)(iVar6 + 0x4c);
    unaff_r9[1] = uVar1;
    unaff_r9[2] = uVar2;
    unaff_r9[3] = uVar3;
    func_0x0ca011d8();
    func_0x0ca00978();
    unaff_r5 = iVar4 + -0x23a;
  }
LAB_0c988dce:
  func_0x0ca00698(*unaff_r7);
  return;
}


