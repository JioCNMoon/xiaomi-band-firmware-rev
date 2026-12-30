// FUN_0c072194 @ 0xc072194  (thumb)

void FUN_0c072194(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_1;
  *param_1 = 0;
  while (piVar2 != (int *)0x0) {
    iVar1 = piVar2[1];
    if (iVar1 == 0) {
      FUN_0c064b8a(0x2c5e6492,0x45);
    }
    iVar3 = *piVar2;
    FUN_0c481b20(piVar2);
    FUN_0c072184(iVar1);
    piVar2 = (int *)iVar3;
  }
  return;
}


