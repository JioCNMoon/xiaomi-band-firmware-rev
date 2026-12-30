// FUN_0c33a354 @ 0xc33a354  (thumb)

void FUN_0c33a354(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  switch(param_2) {
  case 0:
    uRam200d5480 = 0x2c6f88f4;
    break;
  case 1:
    uRam200d5480 = 0x2c6f8907;
    break;
  case 2:
    uRam200d5480 = 0x2c6f891d;
    goto LAB_0c33a39c;
  case 3:
    uRam200d5480 = 0x2c6f8932;
    break;
  case 4:
    uRam200d5480 = 0x2c6f8949;
    break;
  case 5:
    uRam200d5480 = 0x2c6f8960;
    break;
  case 6:
    uRam200d5480 = 0x2c6f897a;
    goto LAB_0c33a39c;
  default:
    if ((param_2 & 0xfb) != 2) break;
LAB_0c33a39c:
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6f8993,0x2c6fd0cc);
    }
  }
  iVar1 = FUN_0c339260(7);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(char *)(iVar1 + 0x1c) = (char)param_2;
    FUN_0c339b6c(iVar1);
  }
  return;
}


