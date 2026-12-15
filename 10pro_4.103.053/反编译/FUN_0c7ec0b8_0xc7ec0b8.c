// FUN_0c7ec0b8 @ 0xc7ec0b8  (thumb)

void FUN_0c7ec0b8(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_30;
  int aiStack_2c [2];
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9d188,0x2cc966e4,0x2cde7bd4);
    return;
  }
  piVar3 = piRam20112310;
  if (piRam20112310 == (int *)0x0) {
    piVar3 = (int *)func_0x0c596910(0x24);
    piRam20112310 = piVar3;
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4,0x2cde7bd4);
      return;
    }
    iVar2 = func_0x0c596660(0xc);
    piVar3[4] = iVar2;
    piVar1 = piRam20112310;
    iVar2 = FUN_0c7a5a3c(piRam20112310[5],0);
    piVar3 = piRam20112310;
    piVar1[5] = iVar2;
    iVar2 = piVar3[5];
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x14))(iVar2,&UNK_0c7ec32d,param_2,0);
      piVar3 = piRam20112310;
    }
    piVar3[7] = 1;
  }
  if ((undefined4 *)piVar3[4] == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca48f0,0x2cc966e4,0x2cde7bd4);
    return;
  }
  *piVar3 = param_2;
  *(undefined4 *)((int)piVar3 + 6) = 0x320019;
  *(undefined1 *)(piVar3 + 1) = 0;
  uStack_24 = 0;
  *(undefined2 *)(piVar3 + 8) = 0;
  aiStack_2c[1] = 0;
  uStack_30 = 0;
  aiStack_2c[0] = param_3;
  if ((char)piVar3[6] == '\0') {
    iVar2 = FUN_0c79d5e4();
    piVar3 = piRam20112310;
    if (iVar2 != 0) {
      iVar2 = FUN_0c7ec020(param_1,param_2,param_3,0x45);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cca51a8,0x2cca1904,0x2cde7bd4);
        return;
      }
      goto LAB_0c7ec126;
    }
    if (cRam2010e0c3 != '\0') {
      piRam20112310[3] = param_3;
      *(undefined1 *)(piVar3 + 1) = 1;
      *(undefined4 *)piVar3[4] = 0x4c;
      *(undefined1 *)((int)piVar3 + 0x21) = 1;
      iVar2 = FUN_0c7ec020(param_1,param_2,param_3);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cca51cc,0x2cca1904,0x2cde7bd4);
        return;
      }
      goto LAB_0c7ec126;
    }
    *(int *)piRam20112310[4] = param_3;
  }
  else {
    piVar3[3] = param_3;
    *(undefined1 *)(piVar3 + 1) = 1;
    *(undefined4 *)piVar3[4] = 0x20;
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)piVar3[1]);
  (**(code **)(piVar3[5] + 0xa8))(piVar3[5],aiStack_2c,&uStack_30);
  piVar3 = piRam20112310;
  *(undefined4 *)(piRam20112310[4] + 4) = uStack_30;
  piVar3[3] = aiStack_2c[0];
  FUN_0c7ebe30(param_2);
LAB_0c7ec126:
  iVar2 = piRam20112310[5];
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x34))(iVar2,&UNK_0c7ec301,param_2,0x200e7868);
  }
  *(undefined1 *)((int)piRam20112310 + 0x19) = 1;
  return;
}


