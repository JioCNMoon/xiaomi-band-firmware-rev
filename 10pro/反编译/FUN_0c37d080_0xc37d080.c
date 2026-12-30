// FUN_0c37d080 @ 0xc37d080  (thumb)

undefined4
FUN_0c37d080(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r1;
  
  FUN_0c110524(param_1,param_2,param_5,param_6,0);
  if (extraout_r1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb73fb8,0x2cb73c60,param_5,*puVar2);
  }
  else {
    iVar1 = FUN_0c112640(param_1,param_2,param_3);
    if (param_3 == iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc(iVar1);
    FUN_0c130d20(3,0x2cb73fcc,0x2cb73c60,*puVar2,iVar1,param_1,param_2,param_3);
  }
  return 0xffffffff;
}


