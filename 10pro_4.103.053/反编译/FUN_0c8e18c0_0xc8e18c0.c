// FUN_0c8e18c0 @ 0xc8e18c0  (thumb)

undefined4 FUN_0c8e18c0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34);
  if (*(char *)((int)puVar1 + 5) != '\0') {
    FUN_0c19fbac(param_1,0x2cccf054);
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 != 1) {
    iVar2 = FUN_0c19d7c8();
    if (iVar2 == 0) {
      uVar4 = FUN_0c19dba8(param_1,2,0);
      uVar3 = FUN_0ca9d96c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      func_0x0c596840(*puVar1,uVar3);
      return 0;
    }
    uVar3 = FUN_0c19dc40(param_1,2,0);
    func_0x0c596840(*puVar1,uVar3);
    return 0;
  }
  uVar3 = FUN_0c19dce0(param_1,2);
  func_0x0c596840(*puVar1,uVar3);
  return 0;
}


