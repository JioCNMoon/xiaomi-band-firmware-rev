// FUN_0c10f04e @ 0xc10f04e  (thumb)

void FUN_0c10f04e(int param_1,int param_2,int param_3,uint param_4)

{
  short *psVar1;
  byte bVar2;
  char cVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  undefined1 *unaff_r7;
  
  do {
    cVar3 = *(char *)(param_1 + 0x40c);
    unaff_r7[param_4 + 0x12] = cVar3;
    do {
      if (*(char *)(param_3 + 0x3a2) == cVar3) {
        bVar2 = unaff_r7[1];
        unaff_r7[1] = bVar2 + 1;
        *(undefined4 *)(unaff_r7 + (uint)bVar2 * 5 + 2) = *(undefined4 *)(param_3 + 0x3a0);
        unaff_r7[(uint)bVar2 * 5 + 6] = *(undefined1 *)(param_3 + 0x3a4);
      }
      unaff_r6 = unaff_r6 + -1;
      param_3 = param_3 + 5;
      iVar4 = param_1;
    } while (unaff_r6 != 0);
    do {
      param_2 = param_2 + -1;
      param_1 = iVar4 + 8;
      if (param_2 == 0) {
        iVar4 = 3;
        unaff_r7[0x18] = 0;
        do {
          if ((*(char *)(unaff_r4 + 0x3a0) != '\0') && (*(char *)(unaff_r4 + 0x3a2) == 'A')) {
            bVar2 = unaff_r7[0x18];
            unaff_r7[0x18] = bVar2 + 1;
            func_0x0c4349f0(unaff_r7 + (short)(ushort)bVar2 * 5 + 0x19,unaff_r4 + 0x3a0,5);
          }
          iVar4 = iVar4 + -1;
          unaff_r4 = unaff_r4 + 5;
        } while (iVar4 != 0);
        *unaff_r7 = 0;
        FUN_0c10effc(2);
        return;
      }
      psVar1 = (short *)(iVar4 + 0x416);
      iVar4 = param_1;
    } while (*psVar1 != *(short *)(unaff_r5 + 8));
    param_4 = (uint)(byte)unaff_r7[0x11];
    unaff_r6 = 3;
    unaff_r7[0x11] = unaff_r7[0x11] + 1;
    param_3 = unaff_r4;
  } while( true );
}


