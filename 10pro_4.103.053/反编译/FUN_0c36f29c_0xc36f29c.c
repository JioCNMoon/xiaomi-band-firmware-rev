// FUN_0c36f29c @ 0xc36f29c  (thumb)

int FUN_0c36f29c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [108];
  undefined2 uStack_88;
  undefined1 auStack_86 [110];
  
  func_0x0c596e18(auStack_f4,0,0x6c);
  FUN_0ca46938(auStack_f4,0x6c,0x2cc05e74,param_2,0x2cc05e7c);
  FUN_0ca4ef40(6,0,0x2cc06198,0x2cda1ffc,0x52,auStack_f4);
  func_0x0c596e18(auStack_86,0,0x6c);
  uStack_88 = 1;
  FUN_0ca46938(auStack_86,0x6c,0x2cbe8de4,auStack_f4);
  iVar1 = FUN_0ca5cb7c(param_1,&uStack_88,0x6e);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 != 0x73) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc06200,0x2cda1ffc,0x66,*puVar3);
      return iVar1;
    }
    uStack_108 = 4;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_10c = param_1;
    iVar1 = FUN_0ca28754(&uStack_10c,1,0xffffffff);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc061d4,0x2cda1ffc,0x62,*puVar3);
      return iVar1;
    }
  }
  return 0;
}


