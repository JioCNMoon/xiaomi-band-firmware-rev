// FUN_0c479154 @ 0xc479154  (thumb)

void FUN_0c479154(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0c03bacc();
LAB_0c479160:
  do {
    iVar3 = miwear_fb_draw_index8();
    bVar1 = false;
    piVar5 = (int *)0x20097878;
    while( true ) {
      piVar4 = (int *)*piVar5;
      if (piVar4 == (int *)0x0) break;
      if (iVar3 == -1) goto LAB_0c479196;
      puVar2 = (undefined4 *)*piVar4;
      if (param_1 != 0) {
        puVar2 = (undefined4 *)*piVar4 + 1;
      }
      (*(code *)*puVar2)(piVar4,iVar3);
      if (bVar1) goto LAB_0c479160;
      bVar1 = true;
      piVar5 = piVar5 + 1;
    }
  } while (iVar3 != -1);
LAB_0c479196:
  FUN_0c03b900();
  return;
}


