// default_control_btn_click_handler @ 0xc109dcc  (thumb)

undefined4
default_control_btn_click_handler
          (int param_1,uint param_2,int param_3,int *param_4,undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  
  if (param_4 != (int *)0x0) {
    piVar2 = param_4;
    if (0 < (int)param_4) {
      piVar2 = *(int **)(param_1 + 0x14);
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (0 < (int)param_4) {
      iVar3 = *piVar2;
    }
    param_4 = (int *)(((int)param_4 * 0x10 + iVar3) - *(int *)(param_1 + 0x20));
  }
  iStack_28 = *(int *)(param_1 + 0xc) + ~param_2 * 0x10;
  if ((param_6 == 0) || ((*(uint *)(param_1 + 0x60) & 0xffff0000) != 0)) {
    iStack_24 = param_3;
    uVar1 = func_0x0c0f8b98(param_1,&UNK_0c185be1,&iStack_28,iStack_28 - *(int *)(param_1 + 0x20),
                            param_4);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(iVar3 + 0x10) = param_6;
    *(undefined4 *)(iVar3 + 0x18) = param_5;
    *(int *)(iVar3 + 0x1c) = iStack_28 - *(int *)(param_1 + 0x20);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_1 + 0x5c);
    *(int **)(param_1 + 0x5c) = param_4;
    *(ushort *)(iVar3 + 0x22) =
         (ushort)*(byte *)(param_1 + 7) | *(ushort *)(iVar3 + 0x22) & 0xfffe | 8;
    func_0x0c0fa028(param_1,iStack_28,param_3);
    *(ushort *)(iVar3 + 0x22) = *(ushort *)(iVar3 + 0x22) & 0xfff7;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0x14);
    uVar1 = 0;
  }
  if (param_3 < 0) {
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
  }
  return uVar1;
}


