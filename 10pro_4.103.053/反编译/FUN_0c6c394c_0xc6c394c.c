// FUN_0c6c394c @ 0xc6c394c  (thumb)

void FUN_0c6c394c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int aiStack_88 [4];
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [64];
  
  func_0x0c595e50(param_1,&UNK_0c6c4621,7,param_2);
  func_0x0c595b38(param_1,2,0);
  func_0x0c5964a8(param_1,&UNK_0c6c4621);
  uStack_78 = 0;
  puStack_74 = &UNK_0c6c45c5;
  puStack_64 = &UNK_0c6c4805;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  iStack_6c = param_2;
  iStack_5c = param_2;
  iVar1 = FUN_0c5f91d0(param_1);
  if (iVar1 != 0) {
    if (piRam20108e20 == (int *)0x0) {
      aiStack_88[0] = 0x2cdd1858;
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
      uVar2 = 0;
    }
    else {
      (**(code **)(*piRam20108e20 + 0x60))(*piRam20108e20,param_2 + 0x10);
      if ((char)piRam20108e20[1] == '\0') {
        uVar2 = FUN_0ca41974(piRam20108e20[0xb]);
      }
      else {
        uVar2 = FUN_0ca41974(piRam20108e20[10]);
      }
    }
    FUN_0c914db0(auStack_58,0x40);
    iVar3 = func_0x0c5975d8(uVar2);
    iVar4 = func_0x0c5975d8(auStack_58);
    iVar5 = func_0x0c5975d8(param_2 + 0x18);
    uVar6 = (iVar3 + iVar4 & 0xffU) + 1 + iVar5 & 0xff;
    iVar3 = -(uVar6 + 7 & 0x1f8);
    *(int *)((int)aiStack_88 + iVar3) = param_2 + 0x18;
    FUN_0ca46938((int)&uStack_78 + iVar3,uVar6,uVar2,auStack_58);
    *(undefined4 **)((int)aiStack_88 + iVar3 + 4) = &uStack_78;
    *(undefined4 *)((int)aiStack_88 + iVar3 + 8) = 2;
    *(undefined4 *)((int)aiStack_88 + iVar3) = 0;
    FUN_0c5f9294(iVar1,1,0,(int)&uStack_78 + iVar3);
    return;
  }
  aiStack_88[0] = 0x2cdd1898;
  FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cbd1080);
  return;
}


