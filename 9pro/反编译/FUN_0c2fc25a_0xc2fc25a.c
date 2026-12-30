// FUN_0c2fc25a @ 0xc2fc25a  (thumb)

uint FUN_0c2fc25a(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) &&
     (iVar1 = FUN_0c066608(param_1 + 4,(int)param_2 + 0x12,0x10), iVar1 == 0)) {
    if ((int)(param_3 << 0x13) < 0) {
      *(undefined1 *)((int)param_2 + 0x11) = 1;
      *(undefined2 *)((int)param_2 + 0x22) = 0xff9b;
      *(undefined2 *)(*param_2 + 0x14) = 0;
      *(undefined4 *)(*param_2 + 0x10) = 0;
      *(undefined4 *)(*param_2 + 0xc) = 0;
    }
    else {
      if ((param_3 & 2) != 0 || *(short *)(param_1 + 0x3e) != 0) {
        return param_3;
      }
      FUN_0c2f66ec(param_1,param_2[9]);
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x80;
      *(undefined1 *)((int)param_2 + 0x11) = 1;
      *(undefined2 *)((int)param_2 + 0x22) = 0;
      *(undefined2 *)(*param_2 + 0x14) = 0;
      *(undefined4 *)(*param_2 + 0x10) = 0;
      *(undefined4 *)(*param_2 + 0xc) = 0;
    }
    FUN_0c03caf8(param_2 + 1);
  }
  return param_3;
}


