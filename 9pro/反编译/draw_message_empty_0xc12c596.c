// draw_message_empty @ 0xc12c596  (thumb)

undefined4 draw_message_empty(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_1;
  if (*piVar2 != 0) {
    if ((param_1[2] == 0) || (iVar3 = *(int *)(param_1[2] + 8), param_1[2] = iVar3, iVar3 == 0)) {
      iVar3 = param_1[1];
      do {
        if (piVar2[4] <= iVar3) goto LAB_0c12c5ca;
        iVar1 = *(int *)(*piVar2 + iVar3 * 0x10);
        iVar3 = iVar3 + 1;
      } while (iVar1 == 0);
      param_1[1] = iVar3;
      param_1[2] = iVar1;
    }
LAB_0c12c5ca:
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      return *(undefined4 *)param_1[2];
    }
  }
  return 0;
}


