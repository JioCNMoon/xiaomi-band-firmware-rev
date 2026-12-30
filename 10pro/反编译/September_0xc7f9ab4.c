// September @ 0xc7f9ab4  (thumb)

void September(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (1 < (byte)((char)param_1[0xc] - 1U)) {
    return;
  }
  *(undefined1 *)(param_1 + 0xc) = 3;
  (**(code **)(*param_1 + 0xc))(param_1,1,0,*(code **)(*param_1 + 0xc),param_4);
  *(undefined1 *)(param_1 + 0xc) = 4;
  return;
}


