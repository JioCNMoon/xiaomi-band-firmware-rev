// FUN_0c749cd2 @ 0xc749cd2  (thumb)

void FUN_0c749cd2(undefined4 param_1)

{
  int iVar1;
  
  uRam2010d18c = FUN_0ca41974(0x2cc87008);
  if (puRam2010d190 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9d68,0x2cc876e0,0x2cc52434);
  }
  else if ((puRam2010d190[5] != 0) && (puRam2010d190[6] != 0)) {
    (**(code **)(puRam2010d190[5] + 0xc))();
    iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d190[6]);
    if (iVar1 == 5000) {
      *puRam2010d190 = 0;
    }
    else if (iVar1 == 10000) {
      *puRam2010d190 = 1;
    }
    else if (iVar1 == 20000) {
      *puRam2010d190 = 2;
    }
    else if (iVar1 == 30000) {
      *puRam2010d190 = param_1;
    }
    else if (iVar1 == 60000) {
      *puRam2010d190 = 4;
    }
  }
  return;
}


