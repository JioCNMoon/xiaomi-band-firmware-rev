// FUN_0c7bef5c @ 0xc7bef5c  (thumb)

void FUN_0c7bef5c(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc91070,0x2cde5b20);
  }
  else if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91070,0x2cde5b20);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc9cdbc,0x2cc91070,0x2cde5b20);
    if (piRam201120b8 == (int *)0x0) {
      piVar3 = (int *)func_0x0c596910(0x10);
      piRam201120b8 = piVar3;
      if (piVar3 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc91070,0x2cde5b20);
        return;
      }
      iVar2 = FUN_0c77fcc4();
      *piVar3 = iVar2;
    }
    piVar3 = piRam201120b8;
    iVar2 = *piRam201120b8;
    if (iVar2 != 0) {
      piRam201120b8[1] = param_2;
      iVar2 = (**(code **)(iVar2 + 0x10))(iVar2,&UNK_0c7bf09d,param_2,piVar3);
      piVar1 = piRam201120b8;
      piVar3[2] = iVar2;
                    /* WARNING: Could not recover jumptable at 0x0c7befb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))(*piVar1,param_3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc91070,0x2cde5b20);
  }
  return;
}


