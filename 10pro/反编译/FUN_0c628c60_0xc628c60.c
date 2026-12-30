// FUN_0c628c60 @ 0xc628c60  (thumb)

undefined4 FUN_0c628c60(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 unaff_r4;
  char *unaff_r6;
  undefined4 *unaff_r7;
  char *unaff_r9;
  undefined4 unaff_r10;
  char *pcVar5;
  
  do {
    FUN_0c60b8d8(unaff_r4,1,param_1);
LAB_0c628c6c:
    iVar2 = FUN_0c130f94(unaff_r10,0xfa,unaff_r7 + 3,unaff_r7[1]);
    unaff_r7[8] = unaff_r7[8] + iVar2;
    pcVar5 = unaff_r9;
    while( true ) {
      if (unaff_r6 <= pcVar5) {
        FUN_0c60c550(unaff_r7 + 6);
        return 1;
      }
      unaff_r9 = pcVar5 + 1;
      if (*pcVar5 == '%') break;
      uVar4 = unaff_r7[8];
      if ((uint)unaff_r7[7] <= uVar4) {
        FUN_0c60c4b8(unaff_r7 + 6,1);
        uVar4 = unaff_r7[8];
      }
      unaff_r7[8] = uVar4 + 1;
      *(char *)(unaff_r7[6] + uVar4) = *pcVar5;
      pcVar5 = unaff_r9;
    }
    unaff_r10 = FUN_0c60c4b8(unaff_r7 + 6,0xfa);
    if (0 < (int)unaff_r6 - (int)unaff_r9) {
      iVar2 = 1;
      cVar3 = 'a';
      pcVar5 = (char *)0x2cc060e4;
      do {
        if (cVar3 == '|') {
          iVar2 = iVar2 + 1;
          pcVar5 = pcVar5 + iVar2;
          cVar3 = *pcVar5;
        }
        else {
          iVar1 = FUN_0c130b48(unaff_r9,pcVar5,iVar2);
          if (iVar1 == 0) goto LAB_0c628ca2;
          pcVar5 = pcVar5 + iVar2;
          cVar3 = *pcVar5;
        }
        if ((cVar3 == '\0') || ((int)unaff_r6 - (int)unaff_r9 < iVar2)) break;
      } while( true );
    }
    unaff_r4 = *unaff_r7;
    param_1 = FUN_0c609e7c(unaff_r4,0x2cc0616c,unaff_r9);
  } while( true );
LAB_0c628ca2:
  iVar1 = func_0x0c4c8db0((int)unaff_r7 + 0xd,unaff_r9,iVar2);
  *(undefined1 *)(iVar1 + iVar2) = 0;
  unaff_r9 = unaff_r9 + iVar2;
  goto LAB_0c628c6c;
}


