// FUN_0ca40198 @ 0xca40198  (thumb)

undefined4 FUN_0ca40198(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(iRam200b8060 + 0x74);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar2;
  }
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
      (iVar1 = FUN_0ca4edf8(param_1,0x3d,param_3,*param_1,param_4), iVar1 == 0)) &&
     (puVar2 != (undefined4 *)0x0)) {
    FUN_0ca42594(puVar2 + 7);
    iVar1 = FUN_0ca3fed0(puVar2,param_1);
    if (-1 < iVar1) {
      FUN_0ca3ff24(puVar2);
    }
    FUN_0ca42720(puVar2 + 7);
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0x16;
  return 0xffffffff;
}


