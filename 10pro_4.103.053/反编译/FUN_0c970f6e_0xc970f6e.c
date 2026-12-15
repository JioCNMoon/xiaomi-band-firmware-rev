// FUN_0c970f6e @ 0xc970f6e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c970d60) */
/* WARNING: Removing unreachable block (ram,0x0c970d6c) */
/* WARNING: Removing unreachable block (ram,0x0c970d76) */
/* WARNING: Removing unreachable block (ram,0x0c970d10) */
/* WARNING: Removing unreachable block (ram,0x0c970dae) */
/* WARNING: Removing unreachable block (ram,0x0c970db6) */

undefined4 * FUN_0c970f6e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  FUN_0c970cc0(iRam200ebe88,iRam200ebe88 + param_3,param_3,param_4,param_4);
  FUN_0c970cc0(iRam200ebe88 + 0x50,iRam200ebe88 + 0x40,0x10);
  puVar3 = (undefined4 *)(iRam200ebe88 + 0x60);
  puVar1 = (undefined4 *)(iRam200ebe88 + 0xa0);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((((uint)puVar1 | (uint)puVar3) & 3) == 0) {
    if (puVar1 == (undefined4 *)(iRam200ebe88 + 100)) {
      puVar3 = (undefined4 *)(iRam200ebe88 + 0x5c);
      puVar6 = (undefined4 *)(iRam200ebe88 + 0xe0);
      puVar4 = puVar1;
      do {
        puVar3 = puVar3 + 1;
        puVar8 = puVar4 + 1;
        *puVar4 = *puVar3;
        puVar4 = puVar8;
      } while (puVar6 != puVar8);
    }
    else {
      puVar6 = (undefined4 *)(iRam200ebe88 + 0xa0);
      puVar4 = puVar1;
      do {
        uVar5 = *puVar3;
        uVar7 = puVar3[1];
        puVar3 = puVar3 + 2;
        *puVar4 = uVar5;
        puVar4[1] = uVar7;
        puVar4 = puVar4 + 2;
      } while (puVar3 != puVar6);
    }
  }
  else if ((uint)((int)puVar1 - (iRam200ebe88 + 0x61)) < 3) {
    puVar2 = (undefined1 *)(iRam200ebe88 + 0x5f);
    puVar4 = (undefined4 *)(iRam200ebe88 + 0xe0);
    puVar3 = puVar1;
    do {
      puVar2 = puVar2 + 1;
      puVar6 = (undefined4 *)((int)puVar3 + 1);
      *(undefined1 *)puVar3 = *puVar2;
      puVar3 = puVar6;
    } while (puVar4 != puVar6);
  }
  else {
    puVar6 = (undefined4 *)(iRam200ebe88 + 0xa0);
    puVar4 = puVar1;
    do {
      puVar8 = puVar3 + 1;
      *puVar4 = *puVar3;
      puVar3 = puVar8;
      puVar4 = puVar4 + 1;
    } while (puVar8 != puVar6);
  }
  return puVar1;
}


