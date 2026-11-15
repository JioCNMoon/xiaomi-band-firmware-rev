//  @ 0xc14050e  (thumb)

void FUN_0c14050e(void)

{
  uint uVar1;
  int in_r3;
  int iVar2;
  int unaff_r4;
  int iVar3;
  uint *unaff_r7;
  int unaff_r8;
  
  *unaff_r7 = 0x4f - in_r3;
  uVar1 = func_0x0c434888();
  do {
    if (uVar1 == 0) {
LAB_0c140576:
      func_0x0c1235e8();
      return;
    }
    func_0x0c06b98e();
    if (uVar1 <= *unaff_r7) {
      func_0x0c06b98e(unaff_r8,*(undefined4 *)(unaff_r4 + 8));
      goto LAB_0c140576;
    }
    iVar3 = 0x4e - unaff_r7[1];
    for (iVar2 = iVar3;
        (*(char *)(unaff_r8 + iVar2) != ' ' && (*(char *)(unaff_r8 + iVar2) != '\t'));
        iVar2 = iVar2 + -1) {
      if (iVar2 == 0) goto LAB_0c140542;
    }
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
LAB_0c140542:
    func_0x0c06b7aa(unaff_r8,iVar3 + 1,1,*(undefined4 *)(unaff_r4 + 8));
    func_0x0c06b98e(0x2c62929c,*(undefined4 *)(unaff_r4 + 8));
    unaff_r8 = unaff_r8 + iVar3 + 1;
    uVar1 = (uVar1 - iVar3) - 1;
  } while( true );
}


