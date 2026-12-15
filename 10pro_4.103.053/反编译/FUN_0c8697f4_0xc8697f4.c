// FUN_0c8697f4 @ 0xc8697f4  (thumb)

void FUN_0c8697f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  int *piVar4;
  short sVar5;
  
  FUN_0ca4ef40(2,0,0x2ccc05d8,param_3,param_2,param_1);
  if (cRam2011690c != '\0') {
    FUN_0ca4ef40(2,0,0x2ccc060c,uRam2011689a,param_2,param_1);
  }
  piVar1 = (int *)func_0x0c597308(0x2011689c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  sVar3 = 0;
LAB_0c869830:
  do {
    piVar4 = piVar1 + 3;
    for (piVar2 = (int *)func_0x0c597308(piVar4); sVar5 = sVar3, piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c597628(piVar4,piVar2)) {
      while (sVar3 = sVar5 + 1, cRam2011690c != '\0') {
        sVar3 = sVar5 + 1;
        FUN_0ca4ef40(2,0,0x2ccc0634,sVar5,*(undefined2 *)(*piVar1 + 0x14),
                     *(undefined2 *)(*piVar2 + 0x14),*(undefined4 *)(*piVar2 + 0x10));
        piVar2 = (int *)func_0x0c597628(piVar4,piVar2);
        sVar5 = sVar3;
        if (piVar2 == (int *)0x0) {
          piVar1 = (int *)func_0x0c597628(0x2011689c,piVar1);
          if (piVar1 == (int *)0x0) {
            return;
          }
          goto LAB_0c869830;
        }
      }
    }
    piVar1 = (int *)func_0x0c597628(0x2011689c,piVar1);
    if (piVar1 == (int *)0x0) {
      return;
    }
  } while( true );
}


