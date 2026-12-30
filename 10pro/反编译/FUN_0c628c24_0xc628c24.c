// FUN_0c628c24 @ 0xc628c24  (thumb)

undefined4 FUN_0c628c24(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  char *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  undefined4 unaff_r10;
  char *pcVar6;
  
  do {
    cVar3 = 'a';
    pcVar6 = (char *)0x2cc060e4;
    do {
      if (cVar3 == '|') {
        unaff_r4 = unaff_r4 + 1;
        pcVar6 = pcVar6 + unaff_r4;
        cVar3 = *pcVar6;
      }
      else {
        iVar2 = FUN_0c130b48(unaff_r9,pcVar6,unaff_r4);
        if (iVar2 == 0) {
          iVar2 = func_0x0c4c8db0((int)unaff_r7 + 0xd,unaff_r9,unaff_r4);
          *(undefined1 *)(iVar2 + unaff_r4) = 0;
          unaff_r9 = unaff_r9 + unaff_r4;
          goto LAB_0c628c6c;
        }
        pcVar6 = pcVar6 + unaff_r4;
        cVar3 = *pcVar6;
      }
    } while ((cVar3 != '\0') && (unaff_r4 <= unaff_r8));
    do {
      uVar5 = *unaff_r7;
      uVar1 = FUN_0c609e7c(uVar5,0x2cc0616c,unaff_r9);
      FUN_0c60b8d8(uVar5,1,uVar1);
LAB_0c628c6c:
      iVar2 = FUN_0c130f94(unaff_r10,0xfa,unaff_r7 + 3,unaff_r7[1]);
      unaff_r7[8] = unaff_r7[8] + iVar2;
      pcVar6 = unaff_r9;
      while( true ) {
        if (unaff_r6 <= pcVar6) {
          FUN_0c60c550(unaff_r7 + 6);
          return 1;
        }
        unaff_r9 = pcVar6 + 1;
        if (*pcVar6 == '%') break;
        uVar4 = unaff_r7[8];
        if ((uint)unaff_r7[7] <= uVar4) {
          FUN_0c60c4b8(unaff_r7 + 6,1);
          uVar4 = unaff_r7[8];
        }
        unaff_r7[8] = uVar4 + 1;
        *(char *)(unaff_r7[6] + uVar4) = *pcVar6;
        pcVar6 = unaff_r9;
      }
      unaff_r10 = FUN_0c60c4b8(unaff_r7 + 6,0xfa);
      unaff_r8 = (int)unaff_r6 - (int)unaff_r9;
    } while (unaff_r8 < 1);
    unaff_r4 = 1;
  } while( true );
}


