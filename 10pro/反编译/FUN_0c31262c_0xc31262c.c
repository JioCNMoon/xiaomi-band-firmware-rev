// FUN_0c31262c @ 0xc31262c  (thumb)

undefined4 FUN_0c31262c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c311e88();
  iVar1 = FUN_0c311e88();
  piVar2 = *(int **)(iVar1 + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_0c130d20(6,0x2cb5b334,0x2cd00938,0x1fa,param_1 + 0xd);
      return 0xfffffffe;
    }
    iVar1 = func_0x0c4c9518(piVar2 + 4,param_1 + 0xd);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_0c130d20(6,0x2cb5b350,0x2cd00938,0x1fd,piVar2 + 4,piVar2[2],(int)*(char *)(piVar2 + 1));
  return 0;
}


