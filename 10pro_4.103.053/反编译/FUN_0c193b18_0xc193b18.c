// FUN_0c193b18 @ 0xc193b18  (thumb)

void FUN_0c193b18(float param_1,float param_2,int param_3,int param_4)

{
  if (*(char *)(param_4 + 0x20) == '\x01') {
    FUN_0c14aab4(param_1 + *(float *)(param_4 + 0x84) * param_2,
                 param_1 + *(float *)(param_4 + 0x88) * param_2,param_2 * *(float *)(param_4 + 0x8c)
                );
  }
  else {
    FUN_0c14a9fc(param_1 + *(float *)(param_4 + 0x74) * param_2,
                 param_1 + *(float *)(param_4 + 0x78) * param_2,
                 param_1 + *(float *)(param_4 + 0x7c) * param_2,
                 param_1 + *(float *)(param_4 + 0x80) * param_2);
  }
  FUN_0c14ab20(param_3,param_4 + 0x21,*(undefined2 *)(param_4 + 0x72));
  *(undefined1 *)(param_3 + 0xec) = *(undefined1 *)(param_4 + 0x90);
  return;
}


