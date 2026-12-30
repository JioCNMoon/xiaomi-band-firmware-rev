// FUN_0c39f45a @ 0xc39f45a  (thumb)

void FUN_0c39f45a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0xd8) = param_1;
  *(undefined4 *)(unaff_r4 + 0xdc) = param_2;
  *(undefined4 *)(unaff_r4 + 0xe0) = param_3;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar1 = unaff_r4 + 0xd9;
  }
  *unaff_r6 = iVar1;
  return;
}


