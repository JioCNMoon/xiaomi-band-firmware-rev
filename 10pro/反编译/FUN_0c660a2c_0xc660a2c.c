// FUN_0c660a2c @ 0xc660a2c  (thumb)

void FUN_0c660a2c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  if ((-1 < (int)param_2 << 0x1f) && (*(byte *)(param_2 + -1) < 4)) {
    piVar2 = (int *)((uint)*(ushort *)((uint)*(byte *)(param_2 + -1) * 0x10 + 0x201279f4) +
                    (int)param_2);
  }
  iVar1 = (int)piVar2 << 0x1f;
  if (-1 < iVar1) {
    iVar1 = -0x22452246;
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0xddbaddba) {
      if (*(char *)((int)param_2 + -3) != '\x01') {
        FUN_0c660c80(0xfff9,0x2cc18b4c,0xddbaddba,*(char *)((int)param_2 + -3),param_4);
        return;
      }
      FUN_0c660c6c();
      if (*param_1 == 0) {
        *param_1 = (int)param_2;
      }
      else {
        *(int **)(param_1[1] + -8) = param_2 + -2;
      }
      param_1[1] = (int)param_2;
      *(short *)(param_1 + 2) = (short)param_1[2] + 1;
      param_2[-2] = 0;
      *(undefined1 *)((int)param_2 + -3) = 2;
      FUN_0c660c58();
      return;
    }
  }
  FUN_0c660c80(0xffff,0x2cc18b30,iVar1,piVar2,param_4);
  return;
}


