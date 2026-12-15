// FUN_0c8acc58 @ 0xc8acc58  (thumb)

void FUN_0c8acc58(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc53a8,0x2ccc51d4,0x2cdfbc74);
    return;
  }
  piVar1 = (int *)func_0x0c597308(0x20116f48);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccc53d0,0x2ccc51d4,0x2cdfbc74,param_1);
      return;
    }
    if ((((*piVar1 == param_1) && (piVar1[1] != 0)) && (iVar2 = FUN_0c8ac834(param_1), iVar2 != 0))
       && (*(char *)((int)piVar1 + 0xd) == '\0')) break;
    piVar1 = (int *)func_0x0c597628(0x20116f48,piVar1);
  }
  pcVar3 = *(code **)(piVar1[1] + 0x20);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(piVar1[1],param_1,piVar1[2],param_2);
  }
  *(undefined1 *)((int)piVar1 + 0xd) = 1;
  return;
}


