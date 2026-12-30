// FUN_0c33405c @ 0xc33405c  (thumb)

void FUN_0c33405c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0c46a6f2();
  FUN_0c331798(param_1,param_2,*(undefined1 *)(param_2 + 0x10),param_3,param_4);
  if (*(char *)(param_2 + 0xf) == '\x04') {
    FUN_0c333fd4(param_2,(short)param_1[4],1);
  }
  if (((-1 < param_3 << 0x18) && ((int)((uint)*(ushort *)(param_2 + 10) << 0x17) < 0)) &&
     (*param_1 == 0)) {
    if ((char)param_1[5] == '\x03') {
      FUN_0c333e0e(param_1,0x53);
      *(undefined1 *)(param_1 + 5) = 4;
    }
    else {
      FUN_0c334294(param_1,5);
    }
  }
  FUN_0c070790(param_2 + -8);
  return;
}


