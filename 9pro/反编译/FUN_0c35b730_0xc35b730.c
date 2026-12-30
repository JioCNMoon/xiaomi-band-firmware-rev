// FUN_0c35b730 @ 0xc35b730  (thumb)

undefined4 FUN_0c35b730(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined1 *)FUN_0c34d780(*param_1,0xb,param_3,param_4,param_4);
  puVar3 = puVar1;
  if (param_2 < 0) {
    param_2 = -param_2;
    puVar3 = puVar1 + 1;
    *puVar1 = 0x2d;
  }
  iVar2 = FUN_0c35acd4(param_2,puVar3);
  FUN_0c355148(*param_1,0xb - (iVar2 - (int)puVar1));
  return 1;
}


