// FUN_0c54185a @ 0xc54185a  (thumb)

void FUN_0c54185a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  uVar2 = uRam20119d50;
  if (param_1 != 0) {
    piRam20119d64 = (int *)func_0x0c4c7a40(0x80);
    uVar2 = CONCAT44(uRam20119d50._4_4_,(undefined4)uRam20119d50);
    if (piRam20119d64 != (int *)0x0) {
      func_0x0c4c9520(piRam20119d64,0,0x80);
      piVar1 = piRam20119d64;
      *piRam20119d64 = param_1;
      piVar1[1] = param_2;
      FUN_0c541650(param_2);
      uRam20119d60 = FUN_0c981450(0x3b0001,&UNK_0c6018dd,0,param_2,param_4);
      uRam20119d5c = FUN_0c981450(9,&UNK_0c6018dd,0,param_2);
      FUN_0c141fe0(1,0x20119d40);
      uVar2 = FUN_0c131664(0);
    }
  }
  uRam20119d50._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20119d50._0_4_ = (undefined4)uVar2;
  return;
}


