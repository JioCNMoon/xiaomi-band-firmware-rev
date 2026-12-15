// FUN_0c36eb70 @ 0xc36eb70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c36eb70(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_8c [108];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_2 + 0x111c) = 0;
    puVar4 = (undefined4 *)(param_2 + 0x11c);
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
    } while (puVar4 != (undefined4 *)(param_2 + 0x91c));
    iVar3 = param_2 + 0x9c;
    FUN_0c36f030(param_2);
    *(int *)(param_2 + 0x1130) = param_1;
    FUN_0c279a2c(iVar3);
    if (*(code **)(param_2 + 0x1124) != (code *)0x0) {
      (**(code **)(param_2 + 0x1124))();
    }
    FUN_0c27ec14(param_1,param_2,0);
    *(int *)param_2 = param_2;
    func_0x0c596e18(auStack_8c,0,0x6c);
    if (param_4 == (undefined1 *)0x0) {
      FUN_0ca46938(auStack_8c,0x6c,0x2cc05e74,param_3,0x2cc05e7c);
      param_4 = auStack_8c;
      FUN_0ca4ef40(7,0,0x2cc05e80,_FUN_0c36eccc,0x108,param_4);
      iVar1 = FUN_0c27ec34(param_2,auStack_8c);
      if (iVar1 < 0) {
        uVar2 = FUN_0c27b2fc();
        FUN_0ca4ef40(3,0,0x2cc05eb8,_FUN_0c36eccc,0x10a,uVar2);
        FUN_0ca4ef40(3,0,0x2cc05ee4,0x2cda1f88,0x15b);
        FUN_0c36f058(param_2);
        FUN_0c279a3c(iVar3);
        FUN_0c278508(param_2,0);
        return 0xfffffff9;
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc05f10,_FUN_0c36eccc,0x142,param_4);
    }
    iVar1 = FUN_0c27da70(param_2,0x80,0xc36e9f1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc05f44,0x2cda1f88,0x163,param_4);
      FUN_0c36f058(param_2);
      FUN_0c279a3c(iVar3);
      FUN_0c278508(param_2,0);
      uVar2 = 0xfffffff8;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


