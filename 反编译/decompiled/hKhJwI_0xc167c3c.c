/* hKhJwI @ 0xc167c3c */

/* WARNING: Instruction at (ram,0x0c167c3e) overlaps instruction at (ram,0x0c167c3c)
    */

void hKhJwI(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6,
           int param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11,
           undefined4 param_12,undefined1 param_13)

{
  uint unaff_r4;
  int unaff_r5;
  int iVar1;
  uint unaff_r6;
  int unaff_r7;
  int iVar2;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    iVar2 = unaff_r4 + 0x5e80000;
    iVar1 = unaff_r5 + param_2 * 4;
    do {
      while( true ) {
        while( true ) {
          if (*(char *)(unaff_r7 + 1) == '\0') {
            unaff_r9 = (int)(short)param_3 << 3;
          }
          else if (*(char *)(unaff_r7 + 1) == '\x01') {
            unaff_r9 = (int)(short)param_3 << 2;
          }
          param_10 = param_4;
          func_0x0c4c8e04(&stack0x00000022,iVar1,unaff_r9);
          func_0x0c1697cc(0xfcff,unaff_r9 + 6U & 0xfe,&param_12);
          func_0x0c4c83ec(0x10);
          *(undefined1 *)(unaff_r7 + 2) = 0;
          param_12._2_1_ = 0;
          iVar2 = iVar2 + 1;
          param_4 = param_10 + param_6;
          unaff_r11 = unaff_r11 + param_9;
          unaff_r6 = unaff_r6 + unaff_r4 & 0xff;
          if (param_8 == iVar2) {
            return;
          }
          param_13 = (undefined1)iVar2;
          if (unaff_r10 <= iVar2) break;
          param_3 = unaff_r4;
          if (*(char *)(unaff_r7 + 1) == '\0') {
            iVar1 = *(int *)(unaff_r7 + 8) + param_4;
          }
          else if (*(char *)(unaff_r7 + 1) == '\x01') {
            iVar1 = *(int *)(unaff_r7 + 8) + unaff_r11;
          }
        }
        if (unaff_r10 != iVar2) {
          return;
        }
        param_3 = *(byte *)(unaff_r7 + 5) - unaff_r6 & 0xff;
        if (*(char *)(unaff_r7 + 1) != '\0') break;
        iVar1 = *(int *)(unaff_r7 + 8) + param_7;
      }
    } while (*(char *)(unaff_r7 + 1) != '\x01');
    param_2 = unaff_r10 * unaff_r4;
    unaff_r5 = *(int *)(unaff_r7 + 8);
  } while( true );
}

