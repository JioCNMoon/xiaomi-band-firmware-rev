// FUN_0c988d64 @ 0xc988d64  (thumb)

void FUN_0c988d64(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar9;
  
  unaff_r7[2] = param_1;
  uVar2 = *(uint *)(unaff_r6 + 0x25c);
  if (uVar2 != 0) {
    cVar1 = *(char *)(unaff_r6 + 0x23c);
    iVar7 = unaff_r6 + 0x23b;
    *unaff_r7 = unaff_r4;
    iVar6 = unaff_r6 + 0x23c;
    iVar9 = unaff_r6;
    if (cVar1 == '\0') goto LAB_0c988da0;
    while (iVar8 = iVar7 + -0x23a, iVar7 = iVar6, (uint)(iVar8 - unaff_r6) < uVar2) {
      while( true ) {
        iVar9 = iVar9 + 0x10;
        iVar6 = iVar7 + 1;
        if (*(char *)(iVar7 + 1) != '\0') break;
LAB_0c988da0:
        uVar3 = *(undefined4 *)(iVar9 + 0x40);
        uVar4 = *(undefined4 *)(iVar9 + 0x44);
        uVar5 = *(undefined4 *)(iVar9 + 0x48);
        unaff_r7[2] = *(undefined4 *)(iVar9 + 0x3c);
        unaff_r7[3] = uVar3;
        unaff_r7[4] = uVar4;
        unaff_r7[5] = uVar5;
        func_0x0ca011d8(unaff_r7 + 2,unaff_r7[1],unaff_r8 + param_1);
        func_0x0ca00978();
        iVar8 = iVar7 + -0x23a;
        uVar2 = *(uint *)(unaff_r6 + 0x25c);
        iVar7 = iVar6;
        if (uVar2 <= (uint)(iVar8 - unaff_r6)) goto LAB_0c988dce;
      }
    }
LAB_0c988dce:
    unaff_r4 = *unaff_r7;
  }
  func_0x0ca00698(unaff_r4);
  return;
}


