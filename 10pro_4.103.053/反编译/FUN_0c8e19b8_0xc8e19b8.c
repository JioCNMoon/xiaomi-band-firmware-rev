// FUN_0c8e19b8 @ 0xc8e19b8  (thumb)

undefined4 FUN_0c8e19b8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34);
  if (*(char *)((int)puVar1 + 5) != '\0') {
    FUN_0c19fbac(param_1,0x2cccf054);
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 == 1) {
    iVar2 = FUN_0c19dce0(param_1,2);
  }
  else {
    iVar2 = FUN_0c19d7c8();
    if (iVar2 == 0) {
      uVar3 = FUN_0c19dba8(param_1,2,0);
      iVar2 = FUN_0ca9d96c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    }
    else {
      iVar2 = FUN_0c19dc40(param_1,2,0);
    }
  }
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  func_0x0c596dc8(*puVar1,iVar2);
  return 0;
}


