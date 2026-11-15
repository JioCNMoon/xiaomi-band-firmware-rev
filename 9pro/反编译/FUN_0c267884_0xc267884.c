//  @ 0xc267884  (thumb)

void FUN_0c267884(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = func_0x0c1c073c(param_1,0);
  uVar1 = func_0x0c258796(param_1,uVar1);
  uVar2 = func_0x0c1c073c(uVar1,0);
  iVar5 = param_2[1];
  uVar2 = FUN_unresolved(uVar1,uVar2,param_2);
  if (*param_2 == 0x29) {
    if (piRam200cd7fc == (int *)0x0) {
      uVar3 = func_0x0c269c38(param_1,*(undefined4 *)(*(int *)(iVar5 + 0x18) + 8));
      piVar4 = (int *)func_0x0c1c073c(uVar3,0xffffffff);
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0x2c6b7140)) {
        piRam200cd7fc = piVar4;
      }
    }
    func_0x0c1c2efa(uVar2,0x94,0);
    func_0x0c1c2eea(uVar2,0);
    func_0x0c3be6bc(uVar1,1);
    func_0x0c1bafe2(uVar2,2,0,0x38);
    func_0x0c1bbaba(uVar1,0x10);
  }
  else {
    func_0x0c47ae3c();
  }
  if (iRam200cd804 == 0) {
    iRam200cd804 = func_0x0c3b4534(0xf0002,&UNK_0c2e0189,uVar2);
  }
  if ((param_3 != 0) && (cRam200cd81e == '\0')) {
    if (*param_2 != 0x29) {
      return;
    }
    cRam200cd81e = '\x01';
    uVar1 = func_0x0c1deba0(param_1);
    func_0x0c1baf58(uVar1,0x150,0x78);
    func_0x0c1e17d8(uVar1,0x2c6b632d);
    func_0x0c1bc8b8(uVar1,param_1,5,0,0);
    uVar1 = func_0x0c1deba0(param_1);
    uRam200cd870 = uVar1;
    iVar5 = func_0x0c27a9f8(*(undefined4 *)(*(int *)(param_2[1] + 0x18) + 8));
    func_0x0c1baf58(uVar1,0xa0,0x50);
    if ((iVar5 == 0) ||
       ((piRam200cd7fc != (int *)0x0 && (iVar5 = func_0x0c1d1eb0(), *(char *)(iVar5 + 0x24) != '\0')
        ))) {
      func_0x0c1e17d8(uRam200cd870,0x2c6b513a);
    }
    else {
      func_0x0c1e17d8(uRam200cd870,0x2c6b5166);
      func_0x0c25d938(uRam200cd870,0x42,&UNK_0c2e16b5,0);
    }
    func_0x0c1bc8b8(uRam200cd870,param_1,5,0,0xfffffffc);
    func_0x0c1bba44(uRam200cd870,2);
    func_0x0c1c1158(uRam200cd870,&UNK_0c2e057d,7,param_2[1]);
  }
  if (*param_2 == 0x29) {
    uVar1 = ((undefined4 *)param_2[1])[7];
    uVar2 = *(undefined4 *)param_2[1];
    iVar5 = func_0x0c260a58(uVar1,9);
    if (iVar5 == 0) {
      func_0x0c263e88(uVar2,uVar1,9,1);
    }
  }
  return;
}


