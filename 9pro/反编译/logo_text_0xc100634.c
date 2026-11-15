// logo_text @ 0xc100634  (thumb)

undefined8 logo_text(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  puVar1 = (undefined4 *)FUN_0c0ffbb0();
  if (*(char *)(puVar1 + 2) == '\x13') {
    uStack_18 = *puVar1;
    uStack_14 = puVar1[1];
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0c1005f6(puVar1,&uStack_18);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar2;
  }
  return CONCAT44(uStack_14,uStack_18);
}


