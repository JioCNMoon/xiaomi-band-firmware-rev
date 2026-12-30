// FUN_0c1006a4 @ 0xc1006a4  (thumb)

undefined8 FUN_0c1006a4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [5];
  
  uStack_30 = 0;
  uStack_2c = 0;
  puVar1 = (undefined4 *)FUN_0c0ffbb0();
  if (*(char *)(puVar1 + 2) == '\x03') {
    uStack_30 = *puVar1;
    uStack_2c = puVar1[1];
    uVar2 = 1;
  }
  else {
    iVar3 = FUN_0c1005c4(puVar1,auStack_28);
    if (iVar3 != 0) {
      puVar1 = auStack_28;
    }
    uVar2 = FUN_0c0fed24(puVar1,&uStack_30);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar2;
  }
  return CONCAT44(uStack_2c,uStack_30);
}


