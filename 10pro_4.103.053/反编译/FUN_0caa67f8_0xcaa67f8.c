// FUN_0caa67f8 @ 0xcaa67f8  (thumb)

undefined8 FUN_0caa67f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar4 = FUN_0caa50f8();
  uVar1 = (undefined4)uVar4;
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_0ca9d940(param_3,param_4,param_3,param_4);
  if (iVar2 != 0) {
    return uVar4;
  }
  iVar2 = FUN_0ca9d8dc();
  if (iVar2 == 0) {
    iVar2 = FUN_0ca9f420(uVar1);
    if (((iVar2 == 0) && (iVar2 = FUN_0ca9f420(param_1), iVar2 != 0)) &&
       (iVar2 = FUN_0ca9f420(param_3), iVar2 != 0)) {
      iVar2 = FUN_0ca9d940(uVar1,uVar5,uVar1,uVar5);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        *puVar3 = 0x21;
        return uVar4;
      }
      goto LAB_0caa68ca;
    }
    iVar2 = FUN_0ca9d8dc(uVar1,uVar5,0,0);
    if (iVar2 == 0) {
      return uVar4;
    }
    iVar2 = FUN_0ca9f420(param_1);
    if (iVar2 == 0) {
      return uVar4;
    }
    iVar2 = FUN_0ca9f420(param_3);
  }
  else {
    iVar2 = FUN_0ca9d8dc(param_3,param_4,0,0);
    if (iVar2 != 0) {
      return 0x3ff0000000000000;
    }
    iVar2 = FUN_0ca9f420(param_3);
    if (iVar2 == 0) {
      return uVar4;
    }
    iVar2 = FUN_0ca9d8f0(param_3,param_4,0,0);
  }
  if (iVar2 == 0) {
    return uVar4;
  }
LAB_0caa68ca:
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = 0x22;
  return uVar4;
}


