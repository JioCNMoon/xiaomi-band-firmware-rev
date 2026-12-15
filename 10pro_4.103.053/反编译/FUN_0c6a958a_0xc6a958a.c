// FUN_0c6a958a @ 0xc6a958a  (thumb)

undefined4 FUN_0c6a958a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c6a9628(0x2cc66af8,param_1);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc66b1c,0x2cc68e54,0x2cdcfa18);
    if ((*(int *)(param_1 + 8) != 0) && (*(char *)(param_1 + 0xc) != '\0')) {
      FUN_0c6a8644(param_1);
    }
    FUN_0ca57f88(param_1);
    uVar2 = 0xfffffc16;
  }
  else {
    if ((*(int *)(param_1 + 8) == 0) || (*(char *)(param_1 + 0xc) == '\0')) {
      FUN_0ca57f88(param_1);
    }
    else {
      FUN_0c6a8644(param_1);
      FUN_0ca57f88(param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


