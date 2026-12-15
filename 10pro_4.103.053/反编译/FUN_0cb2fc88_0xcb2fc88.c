// FUN_0cb2fc88 @ 0xcb2fc88  (thumb)

undefined4 FUN_0cb2fc88(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_420 [1028];
  
  FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd189d0);
  iVar3 = param_2 + 0xc0;
  iVar1 = FUN_0ca94c98(iVar3);
  FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd189e8);
  if (iVar1 == 0) {
    if ((*(int *)(param_2 + 0x1fc) == 0) || (iVar1 = FUN_0ca94ac0(iVar3), iVar1 == 0)) {
      if (*(undefined4 **)(param_2 + 0x1f8) != (undefined4 *)0x0) {
        FUN_0ca94c5c(iVar3,**(undefined4 **)(param_2 + 0x1f8));
      }
      *param_3 = 1;
      FUN_0cb2f1b4(param_1,1,0x2ce98758,0x2cd18a60);
      uVar2 = 1;
    }
    else {
      FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18a3c,iVar1);
      uVar2 = 0;
    }
  }
  else if ((iVar1 == -0x6900) || (iVar1 == -0x6880)) {
    *param_3 = 0;
    uVar2 = 1;
  }
  else {
    FUN_0ca80d48(iVar1,auStack_420,0x400);
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18a1c,-iVar1,auStack_420);
    uVar2 = 0;
  }
  return uVar2;
}


