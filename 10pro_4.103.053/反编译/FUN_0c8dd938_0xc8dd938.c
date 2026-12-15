// FUN_0c8dd938 @ 0xc8dd938  (thumb)

undefined4 *
FUN_0c8dd938(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c19e294(param_1,0x2cc774f8,param_3,param_4,param_4);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    FUN_0c19e294(param_1,0x2cc774f8);
    puVar2 = (undefined4 *)FUN_0c19f3ec(param_1,4,1);
    *puVar2 = 0;
    FUN_0c19ec14(param_1,0xfff0b9d8);
    FUN_0c19d3c4(param_1,0xfffffffe);
    return puVar2;
  }
  puVar2 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
  FUN_0c19d3c4(param_1,0xfffffffe);
  return puVar2;
}


