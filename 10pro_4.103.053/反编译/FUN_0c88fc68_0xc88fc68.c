// FUN_0c88fc68 @ 0xc88fc68  (thumb)

void FUN_0c88fc68(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    return;
  }
  if ((((*(int *)(param_1 + 0x88) != 0) && (iVar6 = *(int *)(param_1 + 0x84), iVar6 != -1)) &&
      (iVar6 < *(int *)(param_1 + 0x90))) &&
     ((iVar6 = *(int *)(*(int *)(param_1 + 0x88) + iVar6 * 4), iVar6 != 0 &&
      (piVar1 = (int *)(iVar6 + 0x30), *piVar1 != 0)))) {
    if ((*(char *)(iVar6 + 0x35) != '\0') &&
       (puVar2 = (undefined4 *)(iVar6 + 0x14), (code *)*puVar2 != (code *)0x0)) {
      iVar6 = *(int *)(iVar6 + 0x28);
      (*(code *)*puVar2)(0,*piVar1,0);
    }
    if (((((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0) && (*(int *)(param_1 + 0x88) != 0))
        && (iVar4 = *(int *)(param_1 + 0x84), iVar4 != -1)) &&
       (((iVar3 = *(int *)(param_1 + 0x90), iVar4 < iVar3 &&
         (iVar4 = *(int *)(*(int *)(param_1 + 0x88) + iVar4 * 4), iVar4 != 0)) &&
        (*(int *)(iVar4 + 0x30) != 0)))) {
      if (*(int *)(iVar4 + 0x2c) != 0) {
        func_0x0c596708(*(int *)(iVar4 + 0x2c),0xff,0,*(int *)(iVar4 + 0x30),iVar6,unaff_r4,unaff_r5
                       );
        func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x2c),1);
        func_0x0c5973a8(*(undefined4 *)(iVar4 + 0x2c),0);
        iVar3 = *(int *)(param_1 + 0x90);
      }
      if (0 < iVar3) {
        iVar6 = 0;
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 0x88) + iVar6 * 4);
          if (((iVar5 != 0) && (iVar4 != iVar5)) && (*(int *)(iVar5 + 0x2c) != 0)) {
            func_0x0c596cf0(*(int *)(iVar5 + 0x2c),1);
            iVar3 = *(int *)(param_1 + 0x90);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
      }
    }
    return;
  }
  return;
}


