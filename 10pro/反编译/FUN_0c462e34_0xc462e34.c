// FUN_0c462e34 @ 0xc462e34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462e34(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c9050(0x200d1074);
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = func_0x0c4c8df0(0x200d1074);
      uVar3 = param_1;
      FUN_0c130d20(6,0x2cb9c8ac,0x2cb9d7e0,0x2cd215ec,param_1);
      iVar2 = func_0x0c4c91a0(0x200d1074);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd215ec,0x2cb9c8d0);
      }
      else {
        FUN_0c12a8bc(iVar2,0x40,_FUN_0c462ef8,param_1);
        if (iVar1 == 0) {
          FUN_0c46209c(iVar2);
          FUN_0c130d20(6,0x2cb9c8d8,0x2cb9d7e0,0x2cd215ec,uVar3);
          FUN_0c223b84(0x20110df8,&UNK_0c522135,30000,0,30000,0);
          return;
        }
      }
      return;
    }
    iVar2 = func_0x0c4c9518(param_1,iVar1);
    if (iVar2 == 0) break;
    iVar1 = func_0x0c4c8810(0x200d1074,iVar1);
  }
  FUN_0c130d20(6,0x2cb9c880,0x2cb9d7e0,0x2cd215ec,iVar1);
  return;
}


