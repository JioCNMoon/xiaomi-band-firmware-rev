// FUN_0c9cfb98 @ 0xc9cfb98  (thumb)

undefined4
FUN_0c9cfb98(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (param_5 == 0)) {
    FUN_0c130d20(3,0x2ccb3394,0x2cb8991c,0x2cdbe0d0);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = borderStyle(*param_1,param_3);
    uVar2 = param_1[1];
    if (iVar1 == 0) {
      uVar2 = *param_1;
    }
    uVar2 = FUN_0c9d0638(uVar2,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


