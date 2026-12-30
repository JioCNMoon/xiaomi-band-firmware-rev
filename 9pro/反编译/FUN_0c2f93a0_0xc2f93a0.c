// FUN_0c2f93a0 @ 0xc2f93a0  (thumb)

void FUN_0c2f93a0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c2f7244(param_2);
  if (iVar1 == 0) {
    if (-1 < (int)(param_3 << 0x1d)) {
      if ((*(short *)(param_1 + 0x3e) == 0) || (*(char *)(param_2 + 0x5b) == '\0'))
      goto LAB_0c2f93be;
      goto LAB_0c2f93b4;
    }
    *(undefined1 *)(param_2 + 0x5c) = 0;
    if (((*(char *)(param_2 + 0x5b) == '\0') && (*(short *)(param_1 + 0x3e) == 0)) && (param_3 == 4)
       ) {
      *(undefined1 *)(param_2 + 0x5b) = 1;
      return;
    }
  }
  else {
LAB_0c2f93b4:
    param_3 = param_3 | 4;
  }
  *(undefined1 *)(param_2 + 0x5b) = 0;
LAB_0c2f93be:
  if ((param_3 & 0x1000) == 0) {
    if ((param_3 & 0x80) == 0) {
      if ((param_3 & 0x40) == 0) {
        if (*(ushort *)(param_2 + 0x62) < *(ushort *)(param_1 + 0x3e)) {
          FUN_0c064b8a(0x2c6f02cc,0xd7);
        }
        FUN_0c2f7554(param_1,param_2,param_3);
        return;
      }
      *(undefined1 *)(param_2 + 0x34) = 5;
      *(undefined1 *)(param_2 + 0x5a) = 0;
      *(undefined4 *)(param_2 + 0x88) = 1;
      iVar1 = FUN_0c1e828c(param_2 + 0x2c);
      *(int *)(param_2 + 0xb4) = iVar1 + 1;
      uVar2 = 0x11;
      *(undefined2 *)(param_1 + 0x3e) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0x3e) = 0;
      uVar2 = 0x14;
      *(undefined1 *)(param_2 + 0x34) = 0;
    }
    FUN_0c2f7530(param_1,param_2,uVar2,0x28);
  }
  else {
    *(undefined2 *)(param_1 + 0x3e) = 0;
    *(undefined1 *)(param_2 + 0x34) = 0;
  }
  return;
}


