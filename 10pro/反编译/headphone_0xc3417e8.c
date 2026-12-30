// headphone @ 0xc3417e8  (thumb)

void headphone(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x5e1;
  FUN_0c12a83c(iVar2,0x2cb685b4);
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac);
  }
  if (param_2 == 0x6ccc) {
    uVar1 = 0x59;
  }
  else {
    uVar1 = 0x80;
  }
  *(undefined1 *)(param_1 + 0x3f9) = uVar1;
  *(short *)(param_1 + 0x3fa) = (short)param_2;
  FUN_0c12a83c(iVar2,0x2cb698b8,0x2cd07f20,param_2,uVar1);
  if (*(char *)(param_1 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac,iVar2);
  }
  FUN_0c14a59c(0,param_1 + 0x4a0,&UNK_0c400ed5,param_1,0);
  return;
}


