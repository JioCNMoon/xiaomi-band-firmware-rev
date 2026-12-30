// FUN_0c2b18d4 @ 0xc2b18d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b18d4(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  uint unaff_r5;
  short sVar6;
  int unaff_r7;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  uint uStack00000000;
  
  while( true ) {
    if (param_2 - 1 < 100) {
      unaff_r5 = unaff_r5 + 1 & 0xff;
    }
    if (param_4 == 7) break;
    param_2 = (uint)*(byte *)(param_3 + 0x10);
    param_4 = param_4 + 1;
    param_3 = param_3 + 0xc;
  }
  uStack00000000 = unaff_r5;
  FUN_0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
  sVar6 = 0x2b;
  iVar7 = 0;
  iVar8 = 0x200cf3b8;
  do {
    if ((*(byte *)(iVar8 + 4) - 1 < 100) && (iVar7 < (int)unaff_r5)) {
      *(short *)(iVar7 * 4 + 0x200cf34e) = sVar6;
      uVar9 = FUN_0c486004();
      uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),_FUN_0c2b19f8,0x3fe47ae1);
      FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40594000);
      uVar2 = FUN_0c486638();
      *(undefined2 *)(iVar7 * 4 + 0x200cf350) = uVar2;
      iVar7 = iVar7 + 1;
    }
    uVar1 = _FUN_0c2b19f8;
    sVar6 = sVar6 + 0x28;
    iVar8 = iVar8 + 0xc;
  } while (sVar6 != 0x143);
  uVar4 = FUN_0c1e0778();
  FUN_0c1e0794(uVar4,0x200cf34e,unaff_r5);
  FUN_0c1c2fda(uVar4,2,0);
  FUN_0c1c2fea(uVar4,0xff4d6b64,0);
  sVar6 = 0x10b;
  do {
    if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
      uVar4 = FUN_0c1deba0();
      ingore_call_or_msg(uVar4,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
      uVar9 = FUN_0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
      uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar1,0x3fe47ae1);
      FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40554000);
      sVar3 = FUN_0c486638();
      FUN_0c1bafe2(uVar4,1,(int)sVar6,(int)sVar3);
    }
    sVar6 = sVar6 + -0x28;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
  } while (sVar6 != -0xd);
  num_connects(unaff_r7 + 0x28);
  iVar7 = FUN_0c0712b4(unaff_r7 + 0x28);
  FUN_0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = FUN_0c1debbc();
  FUN_0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e4,uRam0c2b1588,0);
  check_support_language(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar7 + 8));
  FUN_0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
  uVar5 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x28) = uVar5 - 0x6270;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar5 < 0x6270);
  FUN_0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e0 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf5e0 = 0;
  iRam200cf5e0 = FUN_0c1debbc();
  FUN_0c2eee14(iRam200cf5e0,_FUN_0c2b1584,0xff,0);
  FUN_0c1c303a(iRam200cf5e0,uRam0c2b1588,0);
  check_support_language(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar7 + 8));
  FUN_0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  FUN_0c1f0008();
  return;
}


