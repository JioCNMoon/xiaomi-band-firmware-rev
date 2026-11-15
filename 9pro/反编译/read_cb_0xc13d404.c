// read_cb @ 0xc13d404  (thumb)

undefined4 read_cb(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c12428c(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0xe;
  }
  else {
    *param_1 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


