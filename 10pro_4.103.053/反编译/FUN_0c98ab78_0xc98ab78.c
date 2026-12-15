// FUN_0c98ab78 @ 0xc98ab78  (thumb)

int FUN_0c98ab78(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uStack_18 = param_4;
  puVar2 = (undefined1 *)FUN_0ca57fd4(2);
  if (puVar2 == (undefined1 *)0x0) {
    return 0;
  }
  puVar2[1] = param_2;
  *puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_0ca57fd4(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &UNK_0c98b735;
    puVar3[1] = puVar2;
    FUN_0c27b8c0();
    iVar4 = FUN_0c27ac24();
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
    *puVar1 = puVar3;
    FUN_0c2799f4(iVar4 + 0x48);
    puVar3 = *(undefined4 **)(iVar4 + 0x74);
    puVar1[1] = iVar4 + 0x70;
    puVar1[2] = puVar3;
    *puVar3 = puVar1 + 1;
    *(undefined4 **)(iVar4 + 0x74) = puVar1 + 1;
    FUN_0c279a10(iVar4 + 0x48);
    iVar4 = FUN_0c27ea2c(iVar4 + 4);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbe5e48,0x72,iVar4);
    return iVar4;
  }
  uStack_4 = uStack_18;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    apuStack_24[0] = &uStack_4;
    iVar4 = FUN_0c9fbb04(3,0,0x2ccf12b0,apuStack_24);
  }
  return iVar4;
}


