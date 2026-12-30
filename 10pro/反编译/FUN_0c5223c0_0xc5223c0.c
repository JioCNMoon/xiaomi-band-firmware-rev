// FUN_0c5223c0 @ 0xc5223c0  (thumb)

void FUN_0c5223c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  while( true ) {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = unaff_r4 + 1;
    func_0x0c4c8ef0(*puVar1,uVar2,7,param_4);
    if (param_1 == unaff_r5) break;
    param_4 = 0x24;
    unaff_r4 = param_1;
  }
  return;
}


