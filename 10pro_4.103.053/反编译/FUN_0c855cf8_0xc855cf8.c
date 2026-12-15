// FUN_0c855cf8 @ 0xc855cf8  (thumb)

void FUN_0c855cf8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    if (piRam2011660c == (int *)0x0) {
      piRam2011660c = (int *)func_0x0c596910(0x14);
    }
    piVar1 = piRam2011660c;
    *piRam2011660c = param_2;
    iVar3 = FUN_0c8532c0();
    piVar2 = piRam2011660c;
    piVar1[1] = iVar3;
    iVar3 = piVar2[1];
    *(undefined1 *)(piVar2 + 2) = 0;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x1c))(iVar3,&UNK_0c856381,param_2,0);
      (**(code **)(piRam2011660c[1] + 0x28))(piRam2011660c[1],&UNK_0c856309,param_2,0);
    }
    FUN_0c854518(0);
    FUN_0c855a5c(*piRam2011660c);
    *(undefined1 *)(piRam2011660c + 2) = 1;
    return;
  }
  return;
}


