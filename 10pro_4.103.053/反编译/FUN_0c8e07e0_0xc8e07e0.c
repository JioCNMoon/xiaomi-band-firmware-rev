// FUN_0c8e07e0 @ 0xc8e07e0  (thumb)

undefined4 FUN_0c8e07e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c8e076c();
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,2,0x2cccee98);
  uVar5 = *puVar2;
  iVar3 = FUN_0c19d6c0(param_1,3);
  uVar4 = 0;
  if (0 < iVar3) {
    uVar4 = FUN_0c19dc40(param_1,3,0);
  }
  func_0x0c596930(uVar1,uVar5,uVar4);
  return 0;
}


