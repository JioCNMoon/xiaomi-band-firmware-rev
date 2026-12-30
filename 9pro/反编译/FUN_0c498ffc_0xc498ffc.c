// FUN_0c498ffc @ 0xc498ffc  (thumb)

undefined4 * FUN_0c498ffc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_1;
  puVar1 = (undefined4 *)FUN_0c498fd0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0x92;
    uVar4 = 0x2c7a1841;
  }
  else {
    iVar2 = FUN_0c498fd0(param_1);
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c49d61c(puVar1 + 2,param_1,iVar2);
      if (iVar2 != 0) {
        FUN_0c06b0e8(1,0x2c7a188d,0x2c7a174d,0x9b,iVar2,param_2);
      }
      *puVar1 = param_1;
      if (iVar2 == 0) {
        uVar3 = FUN_0c498fd0(0x10);
        FUN_0c064c94();
        puVar1[7] = uVar3;
        return puVar1;
      }
      goto LAB_0c499016;
    }
    uVar5 = 0x97;
    uVar4 = 0x2c7a1863;
  }
  FUN_0c06b0e8(1,uVar4,0x2c7a174d,uVar5,uVar3,param_2);
LAB_0c499016:
  FUN_0c070790(puVar1[1]);
  FUN_0c070790(puVar1);
  return (undefined4 *)0x0;
}


