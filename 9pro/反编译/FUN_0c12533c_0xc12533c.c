// FUN_0c12533c @ 0xc12533c  (thumb)

int FUN_0c12533c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    iVar1 = 1;
  }
  else if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
    iVar1 = 2;
  }
  else if (param_2[0x1b] == 0) {
    if (*(char *)((int)param_1 + 0xe6) == '\0') {
      if ((char)param_1[0x3a] != '\0') {
        if (param_1[4] != 0) {
          return 0xb;
        }
        *(undefined1 *)(param_1 + 0x3a) = 0;
      }
      param_2[0x25d] = 0;
      param_2[0x25c] = 0;
      param_2[0x25a] = 0;
      param_2[0x25b] = 0;
      if ((undefined1 *)param_2[0x4e] != (undefined1 *)0x0) {
        *(undefined1 *)param_2[0x4e] = 0;
      }
      param_2[0x1b] = (int)param_1;
      FUN_0c125168(param_2,0xfffff08f,0,0,8);
      func_0x0c4349c0(param_1 + 0x32,0,0x10);
      iVar1 = logo_label2(param_1);
      if (iVar1 == 0) {
        FUN_0c123590(param_2,0);
        if ((param_2[0x19] == 0) || ((char)param_2[0x1a] == '\0')) {
          param_2[0x19] = (int)(param_1 + 0x11);
          *(undefined1 *)(param_2 + 0x1a) = 1;
        }
        iVar2 = param_2[0x1d];
        if ((iVar2 == 0) || (-1 < *(int *)(iVar2 + 4) << 0x1a)) {
          piVar3 = param_1 + 0x1e;
        }
        else {
          piVar3 = (int *)(iVar2 + 0x18);
        }
        param_2[0x202] = (int)piVar3;
        param_2[0x208] = -1;
        param_2[1] = 0;
        if (param_1[1] == 0) {
          param_2[2] = 0;
          param_1[1] = (int)param_2;
        }
        else {
          iVar2 = param_1[2];
          *(int **)(iVar2 + 4) = param_2;
          param_2[2] = iVar2;
        }
        param_1[2] = (int)param_2;
        param_1[3] = param_1[3] + 1;
        param_1[4] = param_1[4] + 1;
        if (param_2[0x1d] != 0) {
          FUN_0c45c87c(param_2,5);
        }
        *(int *)(*(int *)(param_2[0x202] + 0x30) + 0x1d4) = param_2[0x75];
        *(int *)(*(int *)(param_2[0x202] + 0x30) + 0x1e0) = param_2[0x78];
        *(byte *)(*(int *)(param_2[0x202] + 0x30) + 0x66d) =
             *(byte *)(*(int *)(param_2[0x202] + 0x30) + 0x66d) & 0xfd |
             (byte)((((uint)*(byte *)((int)param_2 + 0x66d) << 0x1e) >> 0x1f) << 1);
        if (param_2[0x1d] != 0) {
          page_clicked_cb(param_2,5);
        }
      }
    }
    else {
      iVar1 = 8;
    }
  }
  else {
    iVar1 = 7;
  }
  return iVar1;
}


