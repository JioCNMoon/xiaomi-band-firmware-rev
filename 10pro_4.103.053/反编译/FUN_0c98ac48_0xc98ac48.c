// FUN_0c98ac48 @ 0xc98ac48  (thumb)

int FUN_0c98ac48(undefined2 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uStack_18 = param_4;
  puVar3 = (undefined2 *)FUN_0ca57fd4(0x18);
  if (puVar3 == (undefined2 *)0x0) {
    return 0;
  }
  uVar1 = *(undefined1 *)(param_1 + 1);
  uVar4 = *param_2;
  *puVar3 = *param_1;
  *(undefined1 *)(puVar3 + 1) = uVar1;
  uVar7 = param_2[1];
  uVar8 = param_2[2];
  uVar9 = param_2[3];
  *(undefined4 *)(puVar3 + 2) = uVar4;
  *(undefined4 *)(puVar3 + 4) = uVar7;
  *(undefined4 *)(puVar3 + 6) = uVar8;
  *(undefined4 *)(puVar3 + 8) = uVar9;
  *(undefined4 *)(puVar3 + 10) = param_2[4];
  puVar5 = (undefined4 *)FUN_0ca57fd4(8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0xc989b6d;
    puVar5[1] = puVar3;
    FUN_0c27b8c0();
    iVar6 = FUN_0c27ac24();
    puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
    *puVar2 = puVar5;
    FUN_0c2799f4(iVar6 + 0x48);
    puVar5 = *(undefined4 **)(iVar6 + 0x74);
    puVar2[1] = iVar6 + 0x70;
    puVar2[2] = puVar5;
    *puVar5 = puVar2 + 1;
    *(undefined4 **)(iVar6 + 0x74) = puVar2 + 1;
    FUN_0c279a10(iVar6 + 0x48);
    iVar6 = FUN_0c27ea2c(iVar6 + 4);
    if (iVar6 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbe5e48,0x72,iVar6);
    return iVar6;
  }
  uStack_4 = uStack_18;
  iVar6 = FUN_0ca4efc4();
  if (iVar6 != 0) {
    apuStack_24[0] = &uStack_4;
    iVar6 = FUN_0c9fbb04(3,0,0x2ccf12b0,apuStack_24);
  }
  return iVar6;
}


