// arc_left @ 0xc33bf14  (thumb)

int arc_left(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c0de140(0x1484f);
  FUN_0c0de16c(0x1484f,1);
  FUN_0c0de140(0x14802);
  FUN_0c0de16c(0x14802,0);
  FUN_0c135d0c(2000);
  FUN_0c0de16c(0x14802,1);
  FUN_0c135d0c(5000);
  iVar1 = FUN_0c33e6b8(param_1,param_2);
  if (iVar1 < 0) {
    FUN_0c130d20(1,0x2cb66ff4);
    iVar1 = FUN_0c342c20(param_1,param_2);
  }
  else {
    iVar1 = FUN_0c342c20(param_1,param_2);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0c130d20(1,0x2cb67018,iVar1);
  return iVar1;
}


