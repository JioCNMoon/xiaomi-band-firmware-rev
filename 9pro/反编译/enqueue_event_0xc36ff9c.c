// enqueue_event @ 0xc36ff9c  (thumb)

void enqueue_event(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c070790();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar1 = func_0x0c434888(param_2);
    iVar2 = func_0x0c071170(iVar1 + 1);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 == 0) {
      func_0x0c35e5e0(3,0x2c70d56d,0x2c73f80c,0x28e);
    }
    else {
      func_0x0c4349c0(iVar2,0,iVar1 + 1);
      func_0x0c0669b4(*(undefined4 *)(param_1 + 0x10),param_2);
    }
  }
  return;
}


