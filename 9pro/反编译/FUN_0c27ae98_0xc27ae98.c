// FUN_0c27ae98 @ 0xc27ae98  (thumb)

void FUN_0c27ae98(void)

{
  int in_r3;
  int iVar1;
  int iStack00000000;
  
  if (*(int **)(in_r3 + 0x10) == (int *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = **(int **)(in_r3 + 0x10);
  }
  iStack00000000 = iVar1;
  FUN_0c06b0e8(6,0x2c6bd4cb,0x2c6bf31a,0x2c6bff15);
  if (iVar1 == 0) {
    FUN_0c25b500(1,0);
  }
  else {
    FUN_0c27add0(iVar1);
    FUN_0c2605a4(3,1,0,0xd);
  }
  return;
}


