// FUN_0c124524 @ 0xc124524  (thumb)

int FUN_0c124524(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  
  iStack_18 = *(int *)(param_1 + 0x820);
  if (iStack_18 != -1) {
    iVar1 = *(int *)(param_1 + 0x70);
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x6c) == 0)) {
      iStack_18 = -1;
    }
    else {
      iStack_14 = 0;
      iVar2 = *(int *)(param_1 + 0x74);
      if ((iVar2 == 0) || (-1 < *(int *)(iVar2 + 4) << 0x1a)) {
        if (iVar1 == 0) {
          iVar2 = *(int *)(param_1 + 0x6c) + 0x78;
        }
        else {
          iVar2 = iVar1 + 0x78;
        }
      }
      else {
        iVar2 = iVar2 + 0x18;
      }
      render_devices_view_sync(param_1,iVar2,&iStack_18,&UNK_0c1a357d);
      if (iStack_14 == 0) {
        iStack_18 = -1;
        *(undefined4 *)(param_1 + 0x820) = 0xffffffff;
      }
      else {
        if (param_2 != (int *)0x0) {
          *param_2 = iStack_14;
        }
        iStack_18 = *(int *)(iStack_14 + 0x130);
      }
    }
  }
  return iStack_18;
}


