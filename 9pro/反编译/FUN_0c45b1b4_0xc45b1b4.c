//  @ 0xc45b1b4  (thumb)

undefined4 FUN_0c45b1b4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  undefined4 uVar4;
  int *unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r9;
  int unaff_r11;
  char in_NG;
  
  while( true ) {
    if (in_NG == '\0') {
      in_r3 = in_r3 >> 1;
    }
    else {
      in_r3 = *(uint *)(unaff_r8 + 4);
    }
    if (in_r3 <= unaff_r9) {
      if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
        uVar4 = 0;
        *(undefined4 *)(unaff_r7 + 0x7c) = 0;
        func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                        unaff_r7 + 0x7c);
        if (*(int *)(unaff_r7 + 0x7c) != 0) {
          *unaff_r6 = *unaff_r6 | 4;
          goto LAB_0c45ad34;
        }
      }
      uVar4 = 1;
      goto LAB_0c45ad34;
    }
    if ((*unaff_r4 != 0) && (iVar2 = func_0x0c0769d6(), iVar2 == -1)) {
      *unaff_r4 = 0;
    }
    iVar2 = *unaff_r4;
    if ((unaff_r5 == 0) || (iVar3 = func_0x0c0769d6(unaff_r5), iVar3 == -1)) {
      unaff_r5 = 0;
    }
    if ((unaff_r5 == 0) == (iVar2 == 0)) break;
    cVar1 = func_0x0c0769d6(*unaff_r4);
    iVar2 = unaff_r11;
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      iVar2 = *(int *)(unaff_r8 + 8);
    }
    if (*(char *)(iVar2 + unaff_r9) != cVar1) break;
    unaff_r9 = unaff_r9 + 1;
    func_0x0c0769ba(*unaff_r4);
    in_r3 = (uint)*unaff_r8;
    in_NG = (int)(in_r3 << 0x1f) < 0;
  }
  uVar4 = 0;
  *unaff_r6 = *unaff_r6 | 4;
LAB_0c45ad34:
  func_0x0c0761d8(unaff_r7 + 0x70);
  func_0x0c0761d8(unaff_r7 + 100);
  func_0x0c0761d8(unaff_r7 + 0x58);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c0761d8(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    (**(code **)(unaff_r7 + 0x3c))();
  }
  return uVar4;
}


