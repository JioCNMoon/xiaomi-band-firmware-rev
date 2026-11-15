/* Format @ 0xc5adfa4 */

/* WARNING: Control flow encountered bad instruction data */

void Format(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r5;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r7;
  int unaff_r8;
  bool bVar6;
  
  while( true ) {
    uVar2 = (undefined2)param_1;
    *(undefined2 *)(unaff_r5 + 0xc) = uVar2;
    *(short *)(unaff_r7 + 0xc) = (short)unaff_r4;
    *(undefined2 *)(param_2 + 0xe) = uVar2;
    if (0xbe < unaff_r4) {
      *puRam0c5adfc4 = (char)param_1;
      return;
    }
    unaff_r4 = param_1 >> 0x1f;
    sVar1 = (short)(param_1 >> 0x1f);
    *(short *)(param_3 + 10) = sVar1;
    if (unaff_r4 < 0xbf) break;
    if (!SBORROW4(unaff_r4,0xbe)) {
      uVar4 = unaff_r4 >> 0x11;
      *(undefined2 *)(unaff_r5 + 10) = uVar2;
      *(undefined2 *)(param_1 + 0xc) = uVar2;
      *(short *)(param_3 + 0xc) = sVar1;
      bVar6 = unaff_r4 < 0xbe;
      unaff_r4 = *(uint *)(uVar4 + 4);
      unaff_r5 = *(int *)(uVar4 + 8);
      uVar5 = *(undefined4 *)(uVar4 + 0xc);
      unaff_r7 = *(int *)(uVar4 + 0x10);
      param_1 = 0x10;
      if (bVar6) {
        uVar3 = func_0x0c125c8c();
        *(undefined1 *)(unaff_r7 + 10) = 0x22;
        *(undefined2 *)(unaff_r7 + 8) = 0x2222;
        uVar3 = func_0x0c5a9e98(uVar5,uVar3,uRam0c5adf88,*(undefined4 *)(unaff_r7 + 8));
        *(undefined4 *)(unaff_r4 + 0x20) = uVar3;
        if (*(int *)(unaff_r4 + 0x24) == 0) {
          uVar3 = func_0x0c125c8c(0x2cbe81c8);
          *(undefined2 *)(unaff_r7 + 0xc) = 0x7afa;
          *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
          uVar5 = func_0x0c5a9e98(uVar5,uVar3,0xc66d9e5,*(undefined4 *)(unaff_r7 + 0xc));
          *(undefined4 *)(unaff_r4 + 0x24) = uVar5;
        }
        *(undefined4 *)(unaff_r8 + 0x28) = 0;
        func_0x0c5ada60();
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

