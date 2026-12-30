// FUN_0c0fdd28 @ 0xc0fdd28  (thumb)

void FUN_0c0fdd28(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined4 uVar5;
  
  if (unaff_r5 != 0) {
    if (unaff_r5 == 1) {
      if (unaff_r6 == 0) {
        *(undefined1 *)(param_2 + 2) = 0;
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(unaff_r4 + 0xc) + unaff_r6 * -0x10);
        uVar5 = puVar2[1];
        *param_2 = *puVar2;
        param_2[1] = uVar5;
        *(undefined1 *)(param_2 + 2) = *(undefined1 *)(puVar2 + 2);
      }
      param_2 = param_2 + 4;
    }
    else {
      iVar4 = unaff_r6;
      if ((unaff_r5 != -1) && (iVar4 = unaff_r5, unaff_r5 + 1 < 0 != SCARRY4(unaff_r5,1))) {
        iVar4 = -3 - unaff_r5;
        if (-3 - unaff_r5 == -1) {
          iVar4 = unaff_r6;
        }
        iVar3 = *(int *)(unaff_r4 + 0x20);
        app_widget_on_pause();
        param_2 = (undefined4 *)((int)param_2 + (*(int *)(unaff_r4 + 0x20) - iVar3));
      }
      puVar2 = param_2;
      puVar1 = (undefined4 *)(unaff_r6 * -0x10 + *(int *)(unaff_r4 + 0xc));
      for (iVar3 = 0; iVar3 < unaff_r6; iVar3 = iVar3 + 1) {
        if (iVar4 <= iVar3) goto LAB_0c0fddc8;
        uVar5 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar1 + 2);
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      }
      for (; iVar3 < iVar4; iVar3 = iVar3 + 1) {
        *(undefined1 *)(param_2 + iVar3 * 4 + 2) = 0;
      }
LAB_0c0fddc8:
      param_2 = param_2 + iVar4 * 4;
    }
  }
  *(undefined4 **)(unaff_r4 + 0xc) = param_2;
  return;
}


