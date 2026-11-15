/* BGRA2222 @ 0xc30dcd4 */

int BGRA2222(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 in_r3;
  undefined1 *puVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *puVar7;
  int unaff_r8;
  undefined1 *puVar8;
  
  iVar2 = func_0x0c6896b8();
  puVar3 = (undefined1 *)(iVar2 + unaff_r6);
  if (puVar3 != (undefined1 *)0x0) {
    in_r3 = 0x5f;
  }
  if (puVar3 != (undefined1 *)0x0) {
    *(undefined1 *)(iVar2 + unaff_r6) = in_r3;
  }
  puVar1 = *(undefined1 **)(unaff_r5 + 0x14);
  puVar8 = *(undefined1 **)(unaff_r5 + 0x18);
  puVar7 = puVar3 + 1;
  puVar5 = puVar3;
  puVar6 = puVar8;
  if (puVar8 != puVar1) {
    do {
      puVar6 = puVar6 + -1;
      puVar5[-1] = *puVar6;
      puVar5 = puVar5 + -1;
    } while (puVar6 != puVar1);
    puVar3 = puVar3 + ((int)puVar1 - (int)puVar8);
  }
  *(undefined1 **)(unaff_r5 + 0x14) = puVar3;
  iVar4 = *(int *)(unaff_r5 + 0x1c);
  *(undefined1 **)(unaff_r5 + 0x18) = puVar7;
  *(int *)(unaff_r5 + 0x1c) = iVar2 + unaff_r8;
  if (puVar1 != (undefined1 *)0x0) {
    func_0x0c6888b8(puVar1,iVar4 - (int)puVar1);
  }
  return unaff_r4 + 1;
}

