// FUN_0c51b208 @ 0xc51b208  (thumb)

undefined8 FUN_0c51b208(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = FUN_0c4c1a00(param_3,param_4,uRam20103f48);
  if (iVar3 == 0) {
    return 0x300000000;
  }
  puVar1 = (undefined8 *)(iVar3 + 8);
  piVar4 = *(int **)puVar1;
  uVar2 = *puVar1;
  if (*(uint *)(iVar3 + 0xc) < 0xfffffff5) {
    return *puVar1;
  }
  FUN_0c271450(param_1);
  *piVar4 = *piVar4 + 1;
  return uVar2;
}


