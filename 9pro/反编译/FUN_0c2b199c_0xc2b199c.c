// FUN_0c2b199c @ 0xc2b199c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b199c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  do {
    ingore_call_or_msg(param_1,*(undefined4 *)(param_4 + 0x50));
    FUN_0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
    FUN_0c4860d8();
    FUN_0c485d6c();
    sVar1 = FUN_0c486638();
    FUN_0c1bafe2(unaff_r6,1,(int)unaff_r5,(int)sVar1);
    do {
      unaff_r5 = unaff_r5 + -0x28;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
      if (unaff_r5 == -0xd) {
        num_connects(unaff_r7 + 0x28);
        iVar2 = FUN_0c0712b4(unaff_r7 + 0x28);
        FUN_0c0712b4(unaff_r7 + 0x28);
        if (iRam200cf5e4 != 0) {
          FUN_0c1c2784();
        }
        iRam200cf5e4 = 0;
        iRam200cf5e4 = FUN_0c1debbc();
        FUN_0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
        FUN_0c1c303a(iRam200cf5e4,uRam0c2b1588,0);
        check_support_language(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar2 + 8));
        FUN_0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
        uVar3 = *(uint *)(unaff_r7 + 0x28);
        *(uint *)(unaff_r7 + 0x28) = uVar3 - 0x6270;
        *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar3 < 0x6270);
        FUN_0c0712b4(unaff_r7 + 0x28);
        if (iRam200cf5e0 != 0) {
          FUN_0c1c2784();
        }
        iRam200cf5e0 = 0;
        iRam200cf5e0 = FUN_0c1debbc();
        FUN_0c2eee14(iRam200cf5e0,_FUN_0c2b1584,0xff,0);
        FUN_0c1c303a(iRam200cf5e0,uRam0c2b1588,0);
        check_support_language(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar2 + 8));
        FUN_0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
        FUN_0c1f0008();
        return;
      }
    } while (99 < *(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1);
    param_1 = FUN_0c1deba0();
    param_4 = *(int *)(unaff_r7 + 0x14);
    unaff_r6 = param_1;
  } while( true );
}


