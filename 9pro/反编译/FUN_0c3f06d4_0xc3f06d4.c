// FUN_0c3f06d4 @ 0xc3f06d4  (thumb)

void FUN_0c3f06d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_134 [288];
  
  iVar2 = *(int *)(param_2 + 0x1f8);
  iVar1 = FUN_0c3ee5aa();
  if (iVar1 != 0) {
    if (iVar2 == param_1) {
      func_0x0c4349c0(auStack_134,0,0x11c);
      FUN_0c4686fc(auStack_134);
      func_0x0c4349f0(param_2 + 0xd8,auStack_134,0x11c);
      *(undefined4 *)(param_2 + 0x1f8) = 0;
    }
    FUN_0c3ef840(param_1);
  }
  return;
}


