// FUN_0c83ef80 @ 0xc83ef80  (thumb)

undefined4 FUN_0c83ef80(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  if ((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeeea8);
    return 0;
  }
  iVar3 = (**(code **)(*(int *)(iRam20115f70 + 4) + 0x18))();
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4b40,0x2ccbb310,0x2cdeeea8);
    return 0;
  }
  if ((ushort)(*(short *)(iVar3 + 0x180) - 1U) < 0x19) {
    uVar2 = *(undefined2 *)(iVar3 + 0x184);
    uVar1 = *(undefined2 *)(iVar3 + 0x182);
    func_0x0c596e18(auStack_118,0,0xff);
    FUN_0c9081b0(auStack_118);
    uStack_1a = 0;
    iVar3 = func_0x0c597140(auStack_118,0x2cc1869c);
    if (iVar3 != 0) {
      FUN_0c842280(uVar2);
      uVar4 = FUN_0ca41974();
      func_0x0c596378(0x20115d58,uVar4);
      return 0x20115d58;
    }
    FUN_0c842280(uVar2);
    uVar4 = FUN_0ca41974();
    FUN_0c842280(uVar1);
    uVar5 = FUN_0ca41974();
    iVar3 = func_0x0c597140(uVar4,uVar5);
    if (iVar3 != 0) {
      FUN_0c842280(uVar1);
      uVar4 = FUN_0ca41974();
      uVar5 = FUN_0ca41974(0x2ccb4b5c);
      FUN_0c842280(uVar2);
      uVar6 = FUN_0ca41974();
      FUN_0ca46938(0x20115d58,0x80,0x2cbeaa9c,uVar4,uVar5,uVar6);
      return 0x20115d58;
    }
  }
  else {
    uVar2 = *(undefined2 *)(iVar3 + 0xcc);
  }
  FUN_0c842280(uVar2);
  uVar4 = FUN_0ca41974();
  FUN_0ca46938(0x20115d58,0x80,0x2cbe8de4,uVar4);
  return 0x20115d58;
}


