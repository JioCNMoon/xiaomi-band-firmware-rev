// FUN_0c4b78bc @ 0xc4b78bc  (thumb)

undefined1 * FUN_0c4b78bc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar7;
  
  puVar1 = puRam200ec1f4;
  if (puRam200ec1f4 == (uint *)0x0) {
LAB_0c4b78c4:
    switch_watchface_pointer();
    return (undefined1 *)0x0;
  }
  if (param_1 < 8) {
    param_1 = 8;
  }
  uVar3 = param_1 + 3 & 0xfffffffc;
  uVar9 = uVar3 + 8;
  if (puRam200ec1f4[10] < uVar9) goto LAB_0c4b78c4;
  uVar5 = (uint)(0x400 < uVar3);
  uVar4 = 1 << uVar5;
  if (((uVar4 & *puRam200ec1f4) == 0) ||
     (uVar8 = uVar4, *(uint *)(puRam200ec1f4[uVar5 * 2 + 3] + 4) >> 2 < uVar9)) {
    uVar8 = uVar4 * 2;
    uVar5 = uVar4 * -2 & *puRam200ec1f4;
    if (uVar8 < uVar5 || uVar8 - uVar5 == 0) {
      do {
        if ((uVar5 & 3) <= uVar8 && uVar8 - (uVar5 & 3) != 0) break;
      } while (0x400 < uVar3);
      uVar5 = 1;
      goto LAB_0c4b790a;
    }
  }
  else {
LAB_0c4b790a:
    puVar2 = (undefined1 *)FUN_0c4b77f4(puRam200ec1f4,uVar9,uVar5,uVar8,param_4);
    if (puVar2 != (undefined1 *)0x0) goto LAB_0c4b793a;
  }
  uVar5 = puVar1[7];
  uVar3 = *(uint *)(uVar5 + 4);
  if (uVar3 < uVar9 * 4) {
    return (undefined1 *)0x0;
  }
  *(uint *)(uVar5 + 4) = uVar9 * 4 | 3;
  uVar4 = uVar5 + (uVar9 & 0x3fffffff);
  puVar1[7] = uVar4;
  *(uint *)(uVar4 + 4) = uVar3 + uVar9 * -4;
  if (uVar5 == 0xfffffff8) {
    return (undefined1 *)0x0;
  }
  puVar2 = (undefined1 *)(uVar5 + 8);
LAB_0c4b793a:
  puVar7 = puVar2;
  do {
    puVar6 = puVar7 + 1;
    *puVar7 = 0;
    puVar7 = puVar6;
  } while (puVar6 != puVar2 + param_1);
  return puVar2;
}


