// FUN_0c4c642c @ 0xc4c642c  (thumb)

undefined8 FUN_0c4c642c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = uRam20103ee0;
  puVar1 = (undefined8 *)FUN_0c4c1a10();
  if ((puVar1 != (undefined8 *)0x0) &&
     (iVar2 = FUN_0c4c0ef4(*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4),param_3,param_4,
                           uVar3), iVar2 == 0)) {
    return *puVar1;
  }
  return 0x300000000;
}


