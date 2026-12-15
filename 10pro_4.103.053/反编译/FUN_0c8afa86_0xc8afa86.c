// FUN_0c8afa86 @ 0xc8afa86  (thumb)

void FUN_0c8afa86(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uStack00000000;
  int *piStack00000004;
  
  do {
    if (unaff_r6 == (int *)0x0) {
      unaff_r6 = unaff_r4;
    }
    if (param_3 != 0) {
      unaff_r5 = unaff_r4;
    }
    do {
      unaff_r4 = (int *)*unaff_r4;
      if ((int *)param_4 == unaff_r4) {
        if ((unaff_r6 != (int *)0x0) && (unaff_r5 == (int *)0x0)) {
          piStack00000004 = unaff_r6 + 2;
          *(undefined1 *)(unaff_r6 + 0x24) = 1;
          uStack00000000 = 0x2cdfc63c;
          FUN_0ca4ef40(6,0,0x2ccc6380,0x2cc66bd0);
        }
        return;
      }
    } while (*(char *)(unaff_r4 + 0x22) == '\x02');
    param_3 = (uint)*(byte *)(unaff_r4 + 0x24);
  } while( true );
}


