// guesture_shooting_cb @ 0xc13b260  (thumb)

void guesture_shooting_cb(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x2ac) != 0) {
    (*pcRam200a19cc)();
    *(undefined4 *)(iVar1 + 0x2ac) = 0;
  }
  return;
}


