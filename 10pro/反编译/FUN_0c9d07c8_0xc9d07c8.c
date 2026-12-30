// FUN_0c9d07c8 @ 0xc9d07c8  (thumb)

uint FUN_0c9d07c8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r1;
  uint uVar3;
  
  uVar3 = 0;
  FUN_0c110524();
  if (extraout_r1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb3614,0x2cb8991c,0x2cdbe5b8,*puVar2);
  }
  else if (param_4 != 0) {
    while( true ) {
      iVar1 = FUN_0c11129c(param_1,param_2 + uVar3,param_4 - uVar3);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2ccb3634,0x2cb8991c,0x2cdbe5b8,iVar1,*puVar2);
        return uVar3;
      }
      if (iVar1 == 0) break;
      uVar3 = uVar3 + iVar1;
      if (param_4 <= uVar3) {
        return uVar3;
      }
    }
    return uVar3;
  }
  return 0;
}


