// FUN_0c83caa0 @ 0xc83caa0  (thumb)

int * FUN_0c83caa0(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined4 uStack_2a;
  undefined4 *puVar7;
  
  if ((puRam20115d50 == (undefined4 *)0x0) &&
     (puRam20115d50 = (undefined4 *)func_0x0c596910(0x68), puRam20115d50 == (undefined4 *)0x0)) {
    piVar4 = (int *)FUN_0ca4ef40(3,0,0x2cc46fa4,0x2ccbb310,0x2cdeee54);
    return piVar4;
  }
  puVar7 = puRam20115d50;
  *puRam20115d50 = 4;
  puVar7[1] = 0;
  puVar7[0x17] = 0xc83b725;
  puVar7[2] = 0;
  uVar2 = FUN_0c83a978();
  puVar6 = puRam20115d50;
  puVar7[0x18] = uVar2;
  puVar6[0x19] = param_1;
  uStack_34 = uRam2cdeee64;
  uStack_30 = uRam2cdeee68;
  uStack_2c = (short)uRam2cdeee6c;
  puVar7 = &uStack_34;
  do {
    while( true ) {
      puVar6 = (undefined4 *)((int)puVar7 + 1);
      uVar1 = *(undefined1 *)puVar7;
      piVar4 = (int *)FUN_0c8ee5dc(10,uVar1,0xc83bc61,0);
      puVar7 = puVar6;
      if (piVar4 != (int *)0x0) break;
      piVar4 = (int *)FUN_0ca4ef40(3,0,0x2cc456e4,0x2ccbb310,0x2cdeee10,uVar1);
      if (puVar6 == &uStack_2a) {
        return piVar4;
      }
    }
    if (puRam20115d50 == (undefined4 *)0x0) {
      piVar3 = (int *)FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdeee10);
    }
    else {
      piVar3 = (int *)func_0x0c5971d0();
      if (piVar3 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc45704,0x2ccbb310,0x2cdeee10);
        if (piVar4 == (int *)0x0) {
          return (int *)0xffffffea;
        }
        piVar3 = (int *)piVar4[5];
        if (*(char *)((int)piVar3 + 0x11d) == '\0') {
          piVar5 = (int *)piVar4[1];
          *(int **)(*piVar4 + 4) = piVar5;
          *piVar5 = *piVar4;
          FUN_0ca57f88();
          if ((int *)piVar3[0x49] == piVar3 + 0x49) {
            piVar4 = (int *)piVar3[1];
            *(int **)(*piVar3 + 4) = piVar4;
            *piVar4 = *piVar3;
            *piVar3 = 0;
            piVar3[1] = 0;
            FUN_0c8eed90(piVar3 + 2,piVar3[0x48]);
          }
        }
        else {
          *(undefined1 *)(piVar4 + 4) = 1;
        }
        return (int *)0x0;
      }
      *piVar3 = (int)piVar4;
    }
  } while (puVar6 != &uStack_2a);
  return piVar3;
}


