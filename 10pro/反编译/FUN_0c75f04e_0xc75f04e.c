// FUN_0c75f04e @ 0xc75f04e  (thumb)

void FUN_0c75f04e(int param_1)

{
  char cVar1;
  int iVar2;
  short *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r8;
  
  do {
    do {
      iVar2 = FUN_0c73f378(param_1 + 0x20);
      if (iVar2 != 0) {
LAB_0c75f05a:
        *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
        cVar1 = *(char *)((int)unaff_r5 + 0x17);
        if (cVar1 == '\x02') {
          unaff_r4[7] = *(short *)(unaff_r5 + 1);
          status_init();
          return;
        }
        if (cVar1 == '\x03') {
          if ((int)((uint)*(byte *)((int)unaff_r5 + 0x16) << 0x1f) < 0) {
            *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) | 4;
          }
          if (*(char *)((int)unaff_r4 + 9) == '\x01') {
            FUN_0c75e4c8(unaff_r4);
          }
        }
        else if (cVar1 == '\x01') {
          unaff_r4[8] = 0;
          unaff_r4[9] = 0;
          FUN_0c75e678(unaff_r4);
          status_init();
          return;
        }
        status_init();
        return;
      }
      do {
        unaff_r4 = *(short **)(unaff_r4 + -2);
        if (unaff_r4 == (short *)0x0) {
          unaff_r4 = (short *)FUN_0c75ee3c();
          goto LAB_0c75f05a;
        }
      } while ((char)unaff_r4[5] != '\x01');
      param_1 = **(int **)*unaff_r8;
    } while (param_1 == 0);
    do {
      if (*(short *)(param_1 + 0x28) == *unaff_r4) break;
      param_1 = *(int *)(param_1 + -4);
    } while (param_1 != 0);
  } while( true );
}


