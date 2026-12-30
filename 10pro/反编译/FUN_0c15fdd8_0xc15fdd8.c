// FUN_0c15fdd8 @ 0xc15fdd8  (thumb)

undefined4 * FUN_0c15fdd8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  uVar1 = screen_init(0xc);
  *param_1 = uVar1;
  iVar2 = FUN_0c12a288(uVar1,0,param_2);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cccb4f1,0x2ccd3b80,iVar2,*puVar3,uVar4,param_3);
  }
  return param_1;
}


