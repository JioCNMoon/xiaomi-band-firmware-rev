// toArrayString @ 0xc2b1968  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void toArrayString(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  int unaff_r7;
  undefined8 uVar6;
  
  FUN_0c1c2fda();
  FUN_0c1c2fea();
  sVar5 = 0x10b;
  do {
    if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
      uVar3 = FUN_0c1deba0();
      ingore_call_or_msg(uVar3,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
      FUN_0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
      uVar6 = FUN_0c4860d8();
      FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40554000);
      sVar1 = FUN_0c486638();
      FUN_0c1bafe2(uVar3,1,(int)sVar5,(int)sVar1);
    }
    sVar5 = sVar5 + -0x28;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
  } while (sVar5 != -0xd);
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
  uVar4 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x28) = uVar4 - 0x6270;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar4 < 0x6270);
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


