// FUN_0c3dbc30 @ 0xc3dbc30  (thumb)

void FUN_0c3dbc30(int param_1,int param_2)

{
  if (iRam200acda0 == -1) {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0x16;
    }
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 8;
  }
  else {
    FUN_0c3da956(iRam200acda0,param_1);
  }
  return;
}


