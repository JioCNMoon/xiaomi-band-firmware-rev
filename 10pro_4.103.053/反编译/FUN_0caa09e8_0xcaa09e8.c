// FUN_0caa09e8 @ 0xcaa09e8  (thumb)

undefined8 FUN_0caa09e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0caa0480();
  iVar1 = FUN_0ca9f420();
  if (((iVar1 == 0) && (iVar1 = FUN_0ca9f420(param_1,param_2), iVar1 != 0)) &&
     (iVar1 = FUN_0ca9f420(param_3,param_4), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0x7ff0000000000000;
    *puVar2 = 0x22;
  }
  return uVar3;
}


