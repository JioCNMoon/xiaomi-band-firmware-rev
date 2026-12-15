// FUN_0cb2fa90 @ 0xcb2fa90  (thumb)

undefined4
FUN_0cb2fa90(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_420 [1024];
  
  FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd1893c);
  *(int *)(param_2 + 0x1fc) = param_6;
  *(undefined4 *)(param_2 + 0x200) = param_3;
  *(undefined4 *)(param_2 + 0x204) = param_4;
  *(undefined4 *)(param_2 + 0x208) = param_5;
  FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd184a0,0x2ce96218);
  iVar3 = param_2 + 8;
  iVar1 = FUN_0ca95550(iVar3,0,0);
  if (iVar1 == 0) {
    FUN_0ca94a78(iVar3,3);
    FUN_0ca94a8c(iVar3,3);
    FUN_0ca94810(iVar3,0xcb2fa21,param_1);
    FUN_0ca94800(iVar3,0xcb2f079,0);
    FUN_0ca947e0(iVar3,1);
    FUN_0ca948ec(iVar3,0x2014b988,0);
    FUN_0ca947f0(iVar3,0xcb2fa0d,0);
    if (param_7 != 0) {
      FUN_0ca94a38(iVar3,param_7);
    }
    if (param_8 != (int *)0x0) {
      *(int **)(param_2 + 0x1f8) = param_8;
      param_8 = (int *)*param_8;
      if (param_8 == (int *)0x0) {
        iVar1 = FUN_0c61c1d8(0x80);
        if (iVar1 == 0) {
          *(undefined4 *)(param_2 + 0x1f8) = 0;
          param_8 = (int *)0x0;
        }
        else {
          FUN_0ca94724();
          **(int **)(param_2 + 0x1f8) = iVar1;
        }
      }
    }
    iVar1 = *(int *)(param_2 + 0x1f8);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0ca94ab0(iVar3,iVar1);
    iVar4 = param_2 + 0xc0;
    iVar1 = FUN_0ca95210(iVar4,iVar3);
    if (iVar1 == 0) {
      FUN_0ca94820(iVar4,param_2,0xcb2f035,0xcb2f051,0);
      if (param_6 != 0) {
        iVar1 = FUN_0ca949a8(iVar4,param_6);
        if (iVar1 != 0) {
          FUN_0ca80d48(iVar1,auStack_420,0x400);
          FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd189a0,-iVar1,auStack_420);
          return 0;
        }
        FUN_0cb2f1b4(param_1,2,0x2ce98758,0x2cd189c4,param_6);
      }
      if (param_8 != (int *)0x0) {
        FUN_0ca94838(iVar4,param_8);
      }
      FUN_0cb2fa44(0x2014b988,0x2cd0559c);
      uVar2 = 1;
    }
    else {
      FUN_0ca80d48(iVar1,auStack_420,0x400);
      FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18974,-iVar1,auStack_420);
      uVar2 = 0;
    }
  }
  else {
    FUN_0ca80d48(iVar1,auStack_420,0x400);
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd1894c,-iVar1,auStack_420);
    uVar2 = 0;
  }
  return uVar2;
}


