// FUN_0c38fe64 @ 0xc38fe64  (thumb)

void FUN_0c38fe64(int *param_1,uint param_2)

{
  int iVar1;
  int *piStack_1c;
  
  *(byte *)((int)param_1 + 0x20d) = *(byte *)((int)param_1 + 0x20d) | (byte)param_2;
  if ((param_2 & 0x10) != 0) {
    (**(code **)(*param_1 + 0x174))();
  }
  iVar1 = (**(code **)(*param_1 + 0xcc))(param_1);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xd4))(param_1,0x18);
  }
  else {
    if ((param_2 & 0xe) != 0) {
      iVar1 = iRam200d5dec;
      piStack_1c = param_1;
      if (iRam200d5df0 == 0) {
        create_zoon_view(0x200d5de8,&piStack_1c);
        FUN_0c3a5c24(piStack_1c[1],&UNK_0c40dd95,0,0);
      }
      else {
        for (; iVar1 != 0x200d5de8; iVar1 = *(int *)(iVar1 + 4)) {
          if (param_1 == *(int **)(iVar1 + 8)) goto LAB_0c38fecc;
        }
        create_zoon_view(0x200d5de8,&piStack_1c);
      }
    }
LAB_0c38fecc:
    if (((int)(param_2 << 0x1a) < 0) &&
       (iVar1 = (**(code **)(*param_1 + 0x30))(param_1), iVar1 != 0)) {
      watchface_refresh_async_render();
    }
    if ((param_2 & 0x10) != 0) {
      piStack_1c = (int *)FUN_0c38fdf0(param_1);
      if (iRam200d5dfc == 0) {
        create_zoon_view(0x200d5df4,&piStack_1c);
        FUN_0c3a5c24(piStack_1c[1],&UNK_0c40ecf9,0,0);
      }
      else {
        FUN_0c38de00(0x200d5df4,piStack_1c);
      }
    }
    FUN_0c1baf98(param_1[5]);
  }
  return;
}


