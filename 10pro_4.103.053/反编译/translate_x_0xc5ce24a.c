// translate_x @ 0xc5ce24a  (thumb)

void translate_x(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 200) = 1;
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 == 0) {
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0ca61a5c();
    iVar2 = *unaff_r7;
  }
  *(int *)(unaff_r5 + 0xcc) = iVar2;
  FUN_0c54f0a8();
  FUN_0c54f0a8();
  iVar2 = FUN_0c924c18(*(undefined2 *)(unaff_r4 + 8),0x11);
  if (iVar2 != 0) {
    FUN_0c5cb460();
  }
  FUN_0c5cc7c8();
  if (*(int *)(unaff_r5 + 0x30) == 0) {
    uVar1 = FUN_0c54f370();
    *(undefined4 *)(unaff_r5 + 0x30) = uVar1;
  }
  return;
}


