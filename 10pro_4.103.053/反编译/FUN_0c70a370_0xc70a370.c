// FUN_0c70a370 @ 0xc70a370  (thumb)

void FUN_0c70a370(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puRam2010a00c = param_1;
  if (((((iRam2010a008 != 0) && (cRam2010a048 != '\0')) && (iRam2010a01c != 0)) &&
      ((iVar1 = FUN_0c895d3c(), iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0)))) &&
     ((iVar1 = func_0x0c597210(*(int *)(iVar1 + 0x30),0), iVar1 != 0 &&
      ((puRam2010a00c != (undefined4 *)0x0 &&
       (puVar2 = (undefined4 *)func_0x0c595db0(*puRam2010a00c), puVar2 != (undefined4 *)0x0)))))) {
    if (&uStack_38 == puVar2 + 1) {
      uStack_38 = *puVar2;
      uStack_28 = puVar2[4];
      uStack_24 = puVar2[5];
      uStack_34 = puVar2[1];
      uStack_30 = puVar2[2];
      uStack_2c = puVar2[3];
      uStack_20 = puVar2[6];
    }
    else {
      uStack_34 = puVar2[1];
      uStack_2c = puVar2[3];
      uStack_38 = *puVar2;
      uStack_30 = puVar2[2];
      uStack_28 = puVar2[4];
      uStack_24 = puVar2[5];
      uStack_20 = puVar2[6];
    }
    FUN_0c707184(iVar1,&uStack_38);
    return;
  }
  return;
}


