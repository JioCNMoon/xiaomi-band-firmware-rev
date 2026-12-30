// FUN_0c1f0028 @ 0xc1f0028  (thumb)

undefined4 * FUN_0c1f0028(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c071170(0x40);
  *puVar1 = param_1;
  iVar2 = func_0x0c434888(param_2);
  if (iVar2 != 0) {
    iVar2 = func_0x0c434888(param_2);
    uVar3 = FUN_0c071170(iVar2 + 1);
    puVar1[1] = uVar3;
    iVar2 = func_0x0c434888(param_2);
    FUN_0c068350(uVar3,iVar2 + 1,0x2c64bb12,param_2);
  }
  *(undefined1 *)(puVar1 + 0xe) = 0;
  return puVar1;
}


