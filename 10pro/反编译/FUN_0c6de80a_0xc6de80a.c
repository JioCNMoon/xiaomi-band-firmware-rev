// FUN_0c6de80a @ 0xc6de80a  (thumb)

void FUN_0c6de80a(undefined4 param_1,int param_2)

{
  desCBC(param_2 + 4);
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_0c6dd12c();
    *(int *)(param_2 + 0x10) = 0;
  }
  return;
}


