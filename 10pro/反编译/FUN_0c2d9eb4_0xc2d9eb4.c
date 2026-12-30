// FUN_0c2d9eb4 @ 0xc2d9eb4  (thumb)

void FUN_0c2d9eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 *unaff_r5;
  undefined4 *puStack00000000;
  undefined4 in_stack_00000030;
  
  puStack00000000 = unaff_r5 + 0x14;
  pcVar2 = (code *)((undefined4 *)*unaff_r5)[2];
  iVar1 = (*pcVar2)(*(undefined4 *)*unaff_r5,pcVar2,1,0);
  if (iVar1 == 0) {
    puStack00000000 = (undefined4 *)in_stack_00000030;
    FUN_0c2d8ca8(param_1,param_2,param_3,param_4);
  }
  return;
}


