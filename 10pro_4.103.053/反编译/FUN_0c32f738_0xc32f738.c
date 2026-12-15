// FUN_0c32f738 @ 0xc32f738  (thumb)

undefined4 *
FUN_0c32f738(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  
  uVar9 = param_4;
  puVar1 = (undefined4 *)FUN_0c32e5d4(*param_1,0x48,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 2) = 0;
    puVar3 = puVar1;
    do {
      *(undefined1 *)((int)puVar3 + 3) = 0;
      if (puVar3 == puVar1 + 0x11) break;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      *(undefined1 *)((int)puVar3 + 6) = 0;
      puVar3 = puVar3 + 1;
    } while (puVar3 != puVar1 + 0x12);
    puVar2 = (undefined1 *)FUN_0c32e5d4(*param_1,param_1[0x6f],puVar1 + 0x12,puVar1 + 0x11,uVar9);
    *puVar1 = puVar2;
    if (puVar2 != (undefined1 *)0x0) {
      iVar6 = param_1[0x6f];
      puVar4 = puVar2 + iVar6;
      if ((((puVar2 < puVar4) && (*puVar2 = 0, puVar2 + 1 < puVar4)) &&
          (puVar2[1] = 0, puVar2 + 2 < puVar4)) && (puVar2[2] = 0, puVar2 + 3 < puVar4)) {
        puVar5 = puVar2 + (iVar6 - 1U & 0xfffffffc);
        puVar4 = puVar2 + (iVar6 - 3U & 0xfffffffc);
        puVar7 = puVar2 + (iVar6 - 2U & 0xfffffffc);
        puVar8 = puVar2 + (iVar6 - 4U & 0xfffffffc) + 4;
        do {
          puVar2[3] = 0;
          if (((puVar2 == puVar5) || (puVar2[4] = 0, puVar2 == puVar7)) ||
             (puVar2[5] = 0, puVar2 == puVar4)) break;
          puVar2[6] = 0;
          puVar2 = puVar2 + 4;
        } while (puVar2 != puVar8);
      }
      puVar1[2] = param_3;
      puVar1[3] = param_4;
      puVar1[4] = param_1;
      puVar1[6] = 1;
      return puVar1;
    }
    FUN_0c32f690(*param_1,puVar1);
  }
  return (undefined4 *)0x0;
}


