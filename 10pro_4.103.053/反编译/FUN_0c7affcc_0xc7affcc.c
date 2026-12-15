// FUN_0c7affcc @ 0xc7affcc  (thumb)

void FUN_0c7affcc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0c596428(param_2);
  if (-1 < (int)uVar1) {
    if (((piRam2011208c == (int *)0x0) || (*piRam2011208c == 0)) ||
       (iVar2 = *(int *)(*piRam2011208c + 0x50), iVar2 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cde48ac);
      return;
    }
    if ((uVar1 & 0xff) == 3) {
      func_0x0c596470(iVar2);
      func_0x0c596148(iVar2);
      FUN_0ca4ef40(6,0,0x2cc9ae2c,0x2cc93848,0x2cde48ac);
    }
    else if ((uVar1 & 0xff) == 4) {
      (**(code **)(piRam2011208c[1] + 0x5c))();
      (**(code **)(piRam2011208c[1] + 0x1d8))(piRam2011208c[1],0x1e);
      func_0x0c595ea0(iVar2);
      *(undefined1 *)(*piRam2011208c + 0x46) = 0;
      FUN_0ca4ef40(6,0,0x2cc9ae58,0x2cc93848,0x2cde48ac);
      return;
    }
  }
  return;
}


