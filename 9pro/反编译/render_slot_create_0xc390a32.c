// render_slot_create @ 0xc390a32  (thumb)

void render_slot_create(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int in_r3;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r11;
  int iVar7;
  undefined8 uVar8;
  
  do {
    iVar6 = *(int *)(unaff_r5 + 0x278) + unaff_r9;
    puVar5 = *(undefined2 **)(iVar6 + 0x10);
    uVar1 = *(undefined2 *)(*(int *)(in_r3 + 4) + unaff_r6 * 4);
    if (puVar5 < *(undefined2 **)(iVar6 + 0x14)) {
      if (puVar5 != (undefined2 *)0x0) {
        *puVar5 = uVar1;
      }
      *(undefined2 **)(iVar6 + 0x10) = puVar5 + 1;
    }
    else {
      iVar7 = *(int *)(iVar6 + 0xc);
      iVar3 = ((int)puVar5 - iVar7 >> 1) + 1;
      uVar8 = CONCAT44(iVar3,*(undefined2 **)(iVar6 + 0x14));
      if (iVar3 < 0) {
        uVar8 = func_0x0c064b80();
      }
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar2 = (int)uVar8 - iVar7;
      if (unaff_r11 < uVar2) {
        uVar4 = 0x7fffffff;
      }
      else if (uVar4 < uVar2) {
        uVar4 = uVar2;
      }
      func_0x0c470f12(unaff_r7 + 4,uVar4);
      if (*(undefined2 **)(unaff_r7 + 0xc) != (undefined2 *)0x0) {
        **(undefined2 **)(unaff_r7 + 0xc) = uVar1;
      }
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 2;
      func_0x0c187582(iVar6 + 0xc,unaff_r7 + 4);
      func_0x0c469118(unaff_r7 + 4);
    }
    unaff_r6 = unaff_r6 + 1;
    in_r3 = *(int *)(unaff_r8 + 4);
  } while (unaff_r6 < *(int *)(in_r3 + 8));
  return;
}


