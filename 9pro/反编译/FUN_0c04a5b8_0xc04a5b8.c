// FUN_0c04a5b8 @ 0xc04a5b8  (thumb)

void FUN_0c04a5b8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    (**(code **)(*(int *)param_1[10] + 4))();
    uVar2 = FUN_0c049e40(0x20096678);
    iVar4 = *param_1;
    piVar3 = (int *)param_1[1];
    iVar1 = iVar4;
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar4;
      iVar1 = iRam2009668c;
    }
    iRam2009668c = iVar1;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 4) = piVar3;
      piVar3 = piRam20096690;
    }
    piRam20096690 = piVar3;
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0c049e6c(0x20096678,uVar2);
  }
  return;
}


