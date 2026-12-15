// FUN_0c64d9d8 @ 0xc64d9d8  (thumb)

void FUN_0c64d9d8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc54388,0x2cc542e4,0x2cdca140);
    return;
  }
  piVar2 = (int *)func_0x0c596910(0x24);
  piRam20106bbc = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
    iVar3 = FUN_0c64d0b0(param_3);
    piVar1 = piRam20106bbc;
    piVar2[7] = iVar3;
    iVar3 = piVar1[7];
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc542e4,0x2cdca140);
      if (piRam20106bbc != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam20106bbc = (int *)0x0;
    }
    else {
      (**(code **)(iVar3 + 0x14))(iVar3,0xc64dac9,param_2,0);
      (**(code **)(piRam20106bbc[7] + 0x18))(piRam20106bbc[7],&UNK_0c64ddc9,param_2,0);
      if ((char)piRam20106bbc[8] == '\0') {
        FUN_0c64d700();
      }
      else if ((char)piRam20106bbc[8] == '\x02') {
        FUN_0c64d854();
      }
      else {
        FUN_0c64d614();
      }
      *(undefined1 *)((int)piRam20106bbc + 0x22) = 1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc542e4,0x2cdca140);
  return;
}


