// FUN_0c98abd0 @ 0xc98abd0  (thumb)

int FUN_0c98abd0(undefined1 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uStack_18 = param_4;
  puVar2 = (undefined1 *)FUN_0ca57fd4(0x16);
  if (puVar2 == (undefined1 *)0x0) {
    return 0;
  }
  uVar5 = *param_2;
  *puVar2 = param_1;
  uVar8 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = uVar5;
  uVar7 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  *(undefined4 *)(puVar2 + 6) = uVar8;
  *(undefined4 *)(puVar2 + 10) = uVar7;
  *(undefined4 *)(puVar2 + 0xe) = uVar5;
  *(undefined4 *)(puVar2 + 0x12) = uVar6;
  puVar3 = (undefined4 *)FUN_0ca57fd4(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0xc989b15;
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


