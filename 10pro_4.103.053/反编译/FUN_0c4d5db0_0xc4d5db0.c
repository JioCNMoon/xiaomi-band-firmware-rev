// FUN_0c4d5db0 @ 0xc4d5db0  (thumb)

void FUN_0c4d5db0(int *param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0xe);
  FUN_0ca4ef40(6,0,0x2cc2135c,0x2cc1f328,0x10f,(uint)bVar1);
  if (1 < bVar1 - 1) {
    return;
  }
  *(undefined1 *)(param_1 + 0xe) = 3;
  if ((char)param_1[0x13] != '\0') {
    (**(code **)(*param_1 + 0xc))(param_1,1,0);
  }
  *(undefined1 *)(param_1 + 0xe) = 4;
  return;
}


