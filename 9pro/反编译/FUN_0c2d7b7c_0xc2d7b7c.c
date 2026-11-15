//  @ 0xc2d7b7c  (thumb)

void FUN_0c2d7b7c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  
  do {
    iVar2 = func_0x0c428cc8();
    func_0x0c2dfd48(iVar2,0x12,0xc4);
    iVar4 = unaff_r8;
    do {
      unaff_r8 = iVar4 + 8;
      if (unaff_r5 == unaff_r8) {
        if (iVar2 != 0) {
          uVar3 = func_0x0c0645e0(0x2c76d46c);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
          *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c357909;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0xff333333;
          *(undefined4 *)(unaff_r7 + 0x28) = 0xff277af7;
          func_0x0c2dfda0();
        }
        return;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = unaff_r8;
    } while (*piVar1 == 0);
  } while( true );
}


