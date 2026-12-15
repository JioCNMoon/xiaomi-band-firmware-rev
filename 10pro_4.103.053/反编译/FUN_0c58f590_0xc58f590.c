// FUN_0c58f590 @ 0xc58f590  (thumb)

int FUN_0c58f590(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piStack_1c;
  int iStack_18;
  
  iVar2 = FUN_0ca46938(param_1 + 0x590,0x100,0x2cc35a7c,0x201043b4,*(undefined4 *)(param_1 + 0x158),
                       *(undefined4 *)(param_1 + 0x150));
  if (*(char *)(*(int *)(param_1 + 0x18c) + 8) == '\0') {
    return iVar2;
  }
  puVar4 = (undefined4 *)(param_1 + 0x70);
  iVar2 = FUN_0c556ae4(puVar4,param_1 + 0x590,0x406,0x1b6);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar1 = FUN_0ca4e8c0(*puVar4);
    puVar4 = (undefined4 *)FUN_0ca40254();
    iVar2 = FUN_0ca4ef40(3,0,0x2cc35ab0,0x2cc30ae0,0x2ccde7bc,uVar1,*puVar4);
    return iVar2;
  }
  if (*(char *)(param_1 + 0x80) == '\0') {
    iVar2 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x74));
    if (iVar2 != 0xc) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar1 = FUN_0ca4e8c0(*puVar4);
      puVar4 = (undefined4 *)FUN_0ca40254();
      piStack_1c = (int *)*puVar4;
      FUN_0ca4ef40(3,0,0x2cc2f0e4,0x2cc2ef2c,uVar1);
      return iVar2;
    }
    iVar2 = FUN_0ca2ac70(*(undefined4 *)(param_1 + 0x74));
    if (-1 < iVar2) {
      return 0xc;
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar1 = FUN_0ca4e8c0(*puVar4);
    puVar4 = (undefined4 *)FUN_0ca40254();
    piStack_1c = (int *)*puVar4;
    FUN_0ca4ef40(3,0,0x2cc2f0fc,0x2cc2ef2c,uVar1);
  }
  else if (*(uint *)(param_1 + 0x78) < 0xd) {
    iVar2 = (**(code **)*puVar4)();
    if (iVar2 == 0) {
      iStack_18 = param_1 + 0x690;
      iVar2 = FUN_0ca0f2e0(*(undefined4 *)(param_1 + 0x74),&piStack_1c,0);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      else if (*piStack_1c << 0x1e < 0) {
        if (iStack_18 == 0) {
          FUN_0ca0f3b8();
          iVar2 = 0xe;
        }
        else {
          iVar2 = FUN_0ca2a590(piStack_1c,&iStack_18,1);
          FUN_0ca0f3b8(piStack_1c);
          if (-1 < iVar2) {
            return iVar2;
          }
          iVar2 = -iVar2;
        }
      }
      else {
        FUN_0ca0f3b8();
        iVar2 = 9;
      }
      piVar3 = (int *)FUN_0ca40254();
      *piVar3 = iVar2;
      return -1;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x88);
    if (*(uint *)(param_1 + 0x78) < iVar2 + 0xcU) {
      iVar2 = (**(code **)*puVar4)();
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = *(int *)(param_1 + 0x88);
    }
    func_0x0c595e30(*(int *)(param_1 + 0x7c) + iVar2,param_1 + 0x690,0xc);
    iVar2 = *(int *)(param_1 + 0x88) + 0xc;
    *(int *)(param_1 + 0x88) = iVar2;
    if ((iVar2 != *(int *)(param_1 + 0x78)) || (iVar2 = (**(code **)*puVar4)(puVar4), iVar2 == 0)) {
      return 0xc;
    }
  }
  return -1;
}


