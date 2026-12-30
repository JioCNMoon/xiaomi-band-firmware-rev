// FUN_0c2cc8f8 @ 0xc2cc8f8  (thumb)

void FUN_0c2cc8f8(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined2 unaff_r10;
  int unaff_r11;
  int iVar4;
  
  do {
    iVar3 = unaff_r4 + -0x11;
    while( true ) {
      func_0x0c4349f0(iVar3,param_2,param_3);
      *(undefined1 *)(unaff_r4 + -4) = 1;
      *(undefined2 *)(unaff_r4 + -2) = 0x40;
      func_0x0c4349f0(unaff_r4,unaff_r11,0x40);
      do {
        iVar4 = unaff_r11;
        iVar3 = unaff_r4;
        unaff_r9 = unaff_r9 + 1;
        unaff_r4 = iVar3 + 0x54;
        unaff_r11 = iVar4 + 0x49;
        if (unaff_r9 == 0x10) {
          *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
          *(undefined4 *)(unaff_r7 + 0x10) = 0x400;
          *(undefined2 *)(unaff_r7 + 8) = unaff_r10;
          *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 4);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined2 *)(unaff_r7 + 0x14) = 0x10;
          *(undefined4 *)(unaff_r7 + 0x68) = 0x70105;
          *(int *)(unaff_r7 + 0x18) = unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x18);
          *(undefined4 *)(unaff_r7 + 0x28) = unaff_r6;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0x400;
          *(undefined2 *)(unaff_r7 + 0x1c) = 0xe;
          *(undefined2 *)(unaff_r7 + 0x24) = unaff_r10;
          *(undefined2 *)(unaff_r7 + 0x30) = 0x10;
          *(int *)(unaff_r7 + 0x34) = unaff_r5;
          func_0x0c4349f0(unaff_r7 + 0x70,unaff_r7 + 0x1c,0x4c);
          FUN_0c44f53e(unaff_r7 + 0x68);
          FUN_0c070790();
          FUN_0c070790();
          if (unaff_r5 != 0) {
            FUN_0c070790();
          }
          return;
        }
        *(char *)(iVar3 + 0x40) = (char)unaff_r9;
        cVar2 = *(char *)(iVar4 + 0x48);
        *(char *)(iVar3 + 0x41) = cVar2;
      } while (cVar2 != '\0');
      bVar1 = *(byte *)(iVar4 + 0x89);
      param_2 = iVar4 + 0x8a;
      *(byte *)(iVar3 + 0x42) = bVar1;
      *(byte *)(iVar3 + 0x49) = bVar1 ^ 1;
      if (*(char *)(iVar4 + 0x89) != '\0') break;
      param_3 = 6;
      iVar3 = iVar3 + 0x4a;
    }
    param_3 = 6;
  } while( true );
}


