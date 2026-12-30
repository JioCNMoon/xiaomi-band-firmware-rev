// FUN_0c40621c @ 0xc40621c  (thumb)

undefined4 FUN_0c40621c(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2cb89920,0x2cb8991c,0x2cd1a530);
  }
  else {
    iVar1 = FUN_0c110a98(param_1,param_2 | 0x407,0x1ff);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb89940,0x2cb8991c,0x2cd1a530,param_1);
    }
    else {
      uVar3 = 0;
      while( true ) {
        iVar2 = FUN_0c112640(iVar1,uVar3 + param_3,param_4 - uVar3);
        uVar3 = uVar3 + iVar2;
        if (iVar2 < 0) break;
        if (param_4 <= uVar3) {
          FUN_0c0f9e48(iVar1);
          return 0;
        }
      }
      FUN_0c0f9e48(iVar1);
      FUN_0c112444(param_1);
      FUN_0c130d20(3,0x2cb8995c,0x2cb8991c,0x2cd1a530,param_1);
    }
  }
  return 0xffffffff;
}


