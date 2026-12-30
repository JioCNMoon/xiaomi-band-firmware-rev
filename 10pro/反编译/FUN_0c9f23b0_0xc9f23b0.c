// FUN_0c9f23b0 @ 0xc9f23b0  (thumb)

undefined4 *
FUN_0c9f23b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c609f5c(param_1,0x2cb9e350,param_3,param_4,param_4);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c6090bc(param_1,0xfffffffe);
    FUN_0c609f5c(param_1,0x2cb9e350);
    puVar2 = (undefined4 *)draw_detail_description(param_1,4,1);
    *puVar2 = 0;
    FUN_0c60a8d8(param_1,0xfff0b9d8);
    FUN_0c6090bc(param_1,0xfffffffe);
    return puVar2;
  }
  puVar2 = (undefined4 *)FUN_0c609bd8(param_1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffe);
  return puVar2;
}


