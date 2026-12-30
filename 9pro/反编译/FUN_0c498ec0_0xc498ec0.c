// FUN_0c498ec0 @ 0xc498ec0  (thumb)

bool FUN_0c498ec0(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c49cf48(*(undefined1 *)param_1,*(undefined1 *)(param_1 + 1),param_3,param_4,param_1,
                       param_2,param_3);
  if (iVar1 == 0) {
    FUN_0c06b0e8(1,0x2c7a1632,0x2c7a1083,0xf5,*param_1,param_1[1]);
  }
  else {
    FUN_0c06b0e8(1,0x2c7a16d6,0x2c7a1083,0xf2);
  }
  return iVar1 != 0;
}


