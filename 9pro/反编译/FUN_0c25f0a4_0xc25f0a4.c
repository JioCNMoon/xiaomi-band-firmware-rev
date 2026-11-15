//  @ 0xc25f0a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c25f0a4(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  char *pcVar6;
  undefined1 *unaff_r9;
  undefined4 *unaff_r10;
  
  do {
    iVar5 = func_0x0c068350(param_1 + unaff_r7,0x100 - unaff_r6,param_3,*unaff_r9);
    param_3 = 0x2c6b2f5c;
    unaff_r6 = unaff_r6 + iVar5;
    pcVar6 = unaff_r8;
    do {
      unaff_r9 = unaff_r9 + 8;
      if (unaff_r5 == pcVar6) {
        iVar5 = func_0x0c068350(unaff_r6 + 8 + unaff_r7,0x100 - unaff_r6,0x2c64bb12,0x2c6b2f4b);
        func_0x0c068350(iVar5 + unaff_r6 + unaff_r7 + 8,0x100 - (iVar5 + unaff_r6),uRam0c25ef04,
                        0x200cd581);
        uVar2 = func_0x0c434888(unaff_r7 + 8);
        func_0x0c06b0e8(6,0x2c6b2fa0,0x2c6655dc,0x2c6b374d);
        if (iRam200cd13c != 0) {
          func_0x0c1c2784();
          iRam200cd13c = 0;
        }
        func_0x0c1c2cf2(*unaff_r10);
        uRam200cd124 = 0;
        uVar3 = func_0x0c1debbc(*unaff_r10);
        func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
        func_0x0c1b913a(uVar3,0x130);
        func_0x0c1c308a(uVar3,2,0);
        uVar4 = func_0x0c0645e0(0x2c6b2fbb);
        func_0x0c1e4450(uVar3,0x2c5ea4d9,uVar4,*(undefined4 *)(unaff_r4 + 0x28));
        func_0x0c1bafe2(uVar3,2,0,0x41);
        uVar3 = func_0x0c1bf09c(*unaff_r10);
        func_0x0c1baf58(uVar3,0x14e);
        func_0x0c1bafe2(uVar3,2,0,0x84);
        func_0x0c1f0074(uVar3,0,0);
        func_0x0c1c309a(uVar3,0x1c,0);
        uVar4 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar3,uVar4,0);
        uVar4 = func_0x0c1c13ec();
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        uVar4 = func_0x0c1c13a8();
        uVar3 = func_0x0c1c9738(uVar3,0x12a,uVar4,*(undefined4 *)(unaff_r7 + 4));
        func_0x0c1efff6();
        func_0x0c1ca570(uVar3,unaff_r7 + 8,uVar2);
        func_0x0c1c2f9a(uVar3,uVar4,0);
        func_0x0c1c2faa(uVar3,0,0);
        uVar2 = func_0x0c1bf09c(*unaff_r10);
        func_0x0c1baf58(uVar2,0x50);
        func_0x0c1c2f4a(uVar2,0,0);
        func_0x0c1f0074(uVar2,0,0);
        func_0x0c1c2faa(uVar2,0,0);
        func_0x0c1bbaba(uVar2,0x10);
        func_0x0c1bba44(uVar2,2);
        func_0x0c1c1158(uVar2,&UNK_0c2d6d75,4,0);
        func_0x0c1bafe2(uVar2,6,0,0);
        uVar3 = func_0x0c1c13ec();
        func_0x0c1c2f3a(uVar2,uVar3,0);
        FUN_0c25813c(uRam200cd134);
        return;
      }
      unaff_r8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = unaff_r8;
    } while (cVar1 != '\0');
    param_1 = unaff_r6 + 8;
  } while( true );
}


