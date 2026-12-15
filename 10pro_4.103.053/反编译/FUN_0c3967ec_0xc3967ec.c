// FUN_0c3967ec @ 0xc3967ec  (thumb)

undefined4 FUN_0c3967ec(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piStack_20;
  int *piStack_1c;
  
  piStack_1c = (int *)FUN_0c9c1e5c(0x50);
  piStack_20 = (int *)0x10;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    piStack_20 = piStack_1c + 4;
    *piStack_1c = 0x2cda44a4;
    FUN_0c3998ec(piStack_20);
  }
  FUN_0c396744(param_1,&piStack_20,param_2);
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_1c + 8))(piStack_1c);
    FUN_0c9c1c5c(piVar1);
    return param_1;
  }
  return param_1;
}


