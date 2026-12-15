// FUN_0c7a9ffc @ 0xc7a9ffc  (thumb)

void FUN_0c7a9ffc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  if (param_2 == 0) {
    if (iVar2 != 0) {
      FUN_0c8a6348();
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    return;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c8a620c(6,0x2cc52cf0);
    *(int *)(param_1 + 0xa4) = iVar2;
    if (iVar2 == 0) {
      return;
    }
  }
  piVar3 = (int *)ps_record_2(1,0x68);
  if (piVar3 != (int *)0x0) {
    iVar4 = *(int *)(iVar2 + 0x14) + 1;
    *(int *)(iVar2 + 0x14) = iVar4;
    if ((iVar4 < 2) && (*(int *)(iVar2 + 0x20) != 0)) {
      FUN_0c8d9b98(*(int *)(iVar2 + 0x20),1);
      if (*(char *)(iVar2 + 0xe) != '\0') {
        FUN_0c8da45c(0x2ccc3ed4,0x1a);
      }
    }
    FUN_0c2809d0(uRam20116d00,piVar3 + 2);
    uVar1 = uRam20116d00;
    piVar3[2] = iVar2;
    FUN_0c2789f0(uVar1);
    FUN_0c280bc0(piVar3 + 2,&UNK_0c8a56c1,60000,0,0,0);
    piVar5 = *(int **)(iVar2 + 0x1c);
    *piVar3 = iVar2 + 0x18;
    piVar3[1] = (int)piVar5;
    *piVar5 = (int)piVar3;
    *(int **)(iVar2 + 0x1c) = piVar3;
  }
  return;
}


