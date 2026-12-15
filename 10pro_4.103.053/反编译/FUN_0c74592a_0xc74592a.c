// FUN_0c74592a @ 0xc74592a  (thumb)

undefined4 FUN_0c74592a(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (puRam2010d00c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9a80,0x2cc87264,0x2cc52434);
  }
  else if (*param_2 == 0x1000004) {
    iVar1 = func_0x0c596490(*(undefined4 *)puRam2010d00c[2],1);
    if (iVar1 == 0) {
      func_0x0c596cf0(*puRam2010d00c,1);
    }
    return 1;
  }
  return 0;
}


