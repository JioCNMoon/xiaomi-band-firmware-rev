// FUN_0c4f4340 @ 0xc4f4340  (thumb)

undefined8 FUN_0c4f4340(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 auStack_1c [2];
  
  if (in_stack_00000000 == 1) {
    piVar1 = (int *)FUN_0c4f0eec();
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc24fac,0xf2);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc24fac,0xf2,0x2cc25018,0x2cc24fc0,0x2cd054b0,0x2cc24eb8);
        FUN_0ca3dfe4(0x2cc24f70,0xf2,0);
      }
      else {
        auStack_1c[0] = 0;
        iVar3 = FUN_0c4c1938(param_1,auStack_1c,*in_stack_00000004,in_stack_00000004[1]);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc25058,0x2cc24fac,0xf5);
          return 0x300000000;
        }
        iVar3 = FUN_0c4ca2a8(iVar2,auStack_1c[0]);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc25084,0x2cc24fac,0xfb,auStack_1c[0]);
          return 0x300000000;
        }
        iVar4 = FUN_0c4d4bb4();
        if (iVar4 != 0) {
          FUN_0c4c9af8(iVar2,iVar3);
          FUN_0c4d4aa0(iVar4,iVar3);
          return 0x300000000;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc250b8,0x2cc24fac,0x101);
    }
  }
  return 0x300000000;
}


