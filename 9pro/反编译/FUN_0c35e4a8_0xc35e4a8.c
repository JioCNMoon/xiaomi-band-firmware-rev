// FUN_0c35e4a8 @ 0xc35e4a8  (thumb)

undefined8 FUN_0c35e4a8(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  
  uVar2 = uRam200d59dc;
  iVar1 = FUN_0c15235c();
  if (iVar1 == 0) {
    uVar2 = 6;
  }
  else {
    FUN_0c09996e(iVar1 + 0x10);
    FUN_0c0961e8(iVar1 + 0x10,&UNK_0c3db31f);
    FUN_0c35baf8(param_1,extraout_r1,*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x6c),
                 uVar2);
    FUN_0c35baf8(param_1,extraout_r1_00,*(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74))
    ;
    FUN_0c06b0e8(7,0x2c70c023,0xd8);
    uVar2 = 1;
  }
  return CONCAT44(uVar2,(uint)(iVar1 != 0));
}


