/* draw_chart_parent @ 0xc60ad44 */

void draw_chart_parent(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined8 *puVar3;
  int unaff_r5;
  int iVar4;
  
  if ((param_1 == 0) &&
     (iVar4 = *(int *)(*(int *)(unaff_r5 + 0xc) + -0x10), *(char *)(iVar4 + 6) != '\0')) {
    piVar2 = (int *)func_0x0c61dcb0(*(undefined4 *)(*(int *)(unaff_r5 + 0x10) + 0x28),
                                    *(int *)(unaff_r5 + 0x10),2,0);
    puVar3 = *(undefined8 **)(*(int *)(iVar4 + 0x10) + 8);
    *puVar3 = *(undefined8 *)piVar2;
    bVar1 = *(byte *)(piVar2 + 2);
    *(byte *)(puVar3 + 1) = bVar1;
    if (((int)((uint)bVar1 << 0x19) < 0) &&
       ((int)((uint)*(byte *)(*(int *)(iVar4 + 0x10) + 5) << 0x1a) < 0)) {
      if ((*(byte *)(*piVar2 + 5) & 0x18) != 0) {
        func_0x0c616254();
      }
    }
  }
  return;
}

