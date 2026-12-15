// FUN_0c8a6450 @ 0xc8a6450  (thumb)

void FUN_0c8a6450(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)ps_record_2(1,0x68);
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar3;
    if ((iVar3 < 2) && (*(int *)(param_1 + 0x20) != 0)) {
      FUN_0c8d9b98(*(int *)(param_1 + 0x20),1);
      if (*(char *)(param_1 + 0xe) != '\0') {
        FUN_0c8da45c(0x2ccc3ed4,0x1a);
      }
    }
    FUN_0c2809d0(uRam20116d00,piVar2 + 2);
    uVar1 = uRam20116d00;
    piVar2[2] = param_1;
    FUN_0c2789f0(uVar1);
    FUN_0c280bc0(piVar2 + 2,0xc8a56c1,param_2,param_2 >> 0x1f,0,0);
    piVar4 = *(int **)(param_1 + 0x1c);
    *piVar2 = param_1 + 0x18;
    piVar2[1] = (int)piVar4;
    *piVar4 = (int)piVar2;
    *(int **)(param_1 + 0x1c) = piVar2;
  }
  return;
}


