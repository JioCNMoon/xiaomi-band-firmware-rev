// FUN_0c58f634 @ 0xc58f634  (thumb)

int FUN_0c58f634(int *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piStack_1c;
  int *piStack_18;
  
  piStack_1c = (int *)param_1[0x1b9];
  *(undefined1 *)(param_1 + 0x55) = 0;
  param_1[0x54] = (int)piStack_1c;
  FUN_0ca4ef40(6,0,0x2cc35ad0,0x2cc30ae0,0x2ccde7bc);
  *(int *)param_1[99] = param_1[0x52];
  uVar1 = FUN_0c5667bc();
  *(undefined1 *)(param_1[99] + 5) = uVar1;
  FUN_0c58e638(param_1[99],param_1 + 100);
  FUN_0c58f414(param_1,param_1 + 100);
  FUN_0c58f4d0(param_1,param_1 + 0xa4);
  if (*(char *)(param_1[99] + 8) != '\0') {
    (**(code **)(*param_1 + 8))(param_1,param_1 + 0xe4);
    FUN_0ca4ef40(6,0,0x2cc35ae8,0x2cc30ae0,0x2ccde7bc);
  }
  iVar4 = FUN_0ca46938(param_1 + 0x164,0x100,0x2cc35a7c,0x201043b4,param_1[0x56],param_1[0x54]);
  if (*(char *)(param_1[99] + 8) == '\0') {
    return iVar4;
  }
  piVar5 = param_1 + 0x1c;
  iVar4 = FUN_0c556ae4(piVar5,param_1 + 0x164,0x406,0x1b6);
  if (iVar4 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    iVar4 = FUN_0ca4ef40(3,0,0x2cc35ab0,0x2cc30ae0,0x2ccde7bc,uVar3,*puVar2);
    return iVar4;
  }
  if ((char)param_1[0x20] == '\0') {
    iVar4 = FUN_0ca2a76c(param_1[0x1d]);
    if (iVar4 != 0xc) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      puVar2 = (undefined4 *)FUN_0ca40254();
      piStack_1c = (int *)*puVar2;
      FUN_0ca4ef40(3,0,0x2cc2f0e4,0x2cc2ef2c,uVar3);
      return iVar4;
    }
    iVar4 = FUN_0ca2ac70(param_1[0x1d]);
    if (-1 < iVar4) {
      return 0xc;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = FUN_0ca4e8c0(*puVar2);
    puVar2 = (undefined4 *)FUN_0ca40254();
    piStack_1c = (int *)*puVar2;
    FUN_0ca4ef40(3,0,0x2cc2f0fc,0x2cc2ef2c,uVar3);
  }
  else if ((uint)param_1[0x1e] < 0xd) {
    iVar4 = (**(code **)*piVar5)();
    if (iVar4 == 0) {
      piStack_18 = param_1 + 0x1a4;
      iVar4 = FUN_0ca0f2e0(param_1[0x1d],&piStack_1c,0);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      else if (*piStack_1c << 0x1e < 0) {
        if (piStack_18 == (int *)0x0) {
          FUN_0ca0f3b8();
          iVar4 = 0xe;
        }
        else {
          iVar4 = FUN_0ca2a590(piStack_1c,&piStack_18,1);
          FUN_0ca0f3b8(piStack_1c);
          if (-1 < iVar4) {
            return iVar4;
          }
          iVar4 = -iVar4;
        }
      }
      else {
        FUN_0ca0f3b8();
        iVar4 = 9;
      }
      piVar5 = (int *)FUN_0ca40254();
      *piVar5 = iVar4;
      return -1;
    }
  }
  else {
    iVar4 = param_1[0x22];
    if ((uint)param_1[0x1e] < iVar4 + 0xcU) {
      iVar4 = (**(code **)*piVar5)();
      if (iVar4 != 0) {
        return -1;
      }
      iVar4 = param_1[0x22];
    }
    func_0x0c595e30(param_1[0x1f] + iVar4,param_1 + 0x1a4,0xc);
    iVar4 = param_1[0x22];
    param_1[0x22] = iVar4 + 0xc;
    if ((iVar4 + 0xc != param_1[0x1e]) || (iVar4 = (**(code **)*piVar5)(piVar5), iVar4 == 0)) {
      return 0xc;
    }
  }
  return -1;
}


