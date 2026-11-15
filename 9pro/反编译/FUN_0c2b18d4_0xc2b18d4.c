//  @ 0xc2b18d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b18d4(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint unaff_r5;
  short sVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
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
  func_0x0c06b0e8(6,0x2c6d4401,0x2c6d4321,0x2c6d5030);
  sVar5 = 0x2b;
  iVar6 = 0;
  iVar7 = 0x200cf3b8;
  do {
    if ((*(byte *)(iVar7 + 4) - 1 < 100) && (iVar6 < (int)unaff_r5)) {
      *(short *)(iVar6 * 4 + 0x200cf34e) = sVar5;
      uVar8 = func_0x0c486004();
      uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x47ae147b,0x3fe47ae1);
      func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40594000);
      uVar1 = func_0x0c486638();
      *(undefined2 *)(iVar6 * 4 + 0x200cf350) = uVar1;
      iVar6 = iVar6 + 1;
    }
    sVar5 = sVar5 + 0x28;
    iVar7 = iVar7 + 0xc;
  } while (sVar5 != 0x143);
  uVar3 = func_0x0c1e0778();
  func_0x0c1e0794(uVar3,0x200cf34e,unaff_r5);
  func_0x0c1c2fda(uVar3,2,0);
  func_0x0c1c2fea(uVar3,0xff4d6b64,0);
  sVar5 = 0x10b;
  do {
    if (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x4c) - 1 < 100) {
      uVar3 = func_0x0c1deba0();
      func_0x0c1e17d8(uVar3,*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x50));
      uVar8 = func_0x0c486004(*(undefined1 *)(*(int *)(unaff_r7 + 0x14) + 0x4c));
      uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x47ae147b,0x3fe47ae1);
      func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40554000);
      sVar2 = func_0x0c486638();
      func_0x0c1bafe2(uVar3,1,(int)sVar5,(int)sVar2);
    }
    sVar5 = sVar5 + -0x28;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0xc;
  } while (sVar5 != -0xd);
  func_0x0c06b470(unaff_r7 + 0x28);
  iVar6 = func_0x0c0712b4(unaff_r7 + 0x28);
  func_0x0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e4 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf5e4 = 0;
  iRam200cf5e4 = func_0x0c1debbc();
  func_0x0c2eee14(iRam200cf5e4,_FUN_0c2b1584,0xff,0);
  func_0x0c1c303a(iRam200cf5e4,uRam0c2b1588,0);
  func_0x0c1e4450(iRam200cf5e4,0x2c6c7b4a,*(undefined4 *)(iVar6 + 8));
  func_0x0c1bafe2(iRam200cf5e4,6,0xffffffec,0xffffffee);
  uVar4 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x28) = uVar4 - 0x6270;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - (uint)(uVar4 < 0x6270);
  func_0x0c0712b4(unaff_r7 + 0x28);
  if (iRam200cf5e0 != 0) {
    func_0x0c1c2784();
  }
  iRam200cf5e0 = 0;
  iRam200cf5e0 = func_0x0c1debbc();
  func_0x0c2eee14(iRam200cf5e0,_FUN_0c2b1584,0xff,0);
  func_0x0c1c303a(iRam200cf5e0,uRam0c2b1588,0);
  func_0x0c1e4450(iRam200cf5e0,0x2c6c7b4a,*(undefined4 *)(iVar6 + 8));
  func_0x0c1bafe2(iRam200cf5e0,4,0x14,0xffffffee);
  func_0x0c1f0008();
  return;
}


