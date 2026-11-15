// draw_oxygen_report_point @ 0xc60af0c  (FUN_0c3a2658)

void draw_oxygen_report_point(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  
  lVar7 = func_0x0c611fa8();
  iVar2 = (int)((ulonglong)lVar7 >> 0x20);
  iVar1 = (int)lVar7;
  puVar3 = *(undefined4 **)(iVar1 + 0xc);
  if (lVar7 < 0x100000000) {
    if (-0xf462700000001 < lVar7) {
      puVar4 = puVar3 + iVar2 * 4;
      goto LAB_0c60af2c;
    }
    if (iVar2 == -0xf4628) {
      puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x10) + 0x28);
      goto LAB_0c60af2c;
    }
    piVar5 = (int *)**(int **)(iVar1 + 0x14);
    if ((char)piVar5[2] != '\x16') {
      iVar6 = *piVar5;
      if (-0xf4628 - iVar2 <= (int)(uint)*(byte *)(iVar6 + 6)) {
        puVar4 = (undefined4 *)(iVar6 + (-0xf4628 - iVar2) * 0x10);
        goto LAB_0c60af2c;
      }
    }
  }
  else {
    puVar4 = (undefined4 *)(**(int **)(iVar1 + 0x14) + iVar2 * 0x10);
    if (puVar4 < puVar3) goto LAB_0c60af2c;
  }
  puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x10) + 0x38);
LAB_0c60af2c:
  iVar2 = func_0x0c61dad0(iVar1,*puVar4,puVar3 + -4,puVar4,in_r3);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 0x10;
    return;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x10;
  return;
}


