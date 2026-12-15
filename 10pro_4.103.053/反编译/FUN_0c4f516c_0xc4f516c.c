// FUN_0c4f516c @ 0xc4f516c  (thumb)

undefined8 FUN_0c4f516c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  
  if (in_stack_00000000 == 3) {
    piVar1 = (int *)FUN_0c4f0eec();
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc255b4,0x6d);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x34))();
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc255b4,0x6d,0x2cc2561c,0x2cc255c4,0x2cd054b0,0x2cc24eb8);
        FUN_0ca3dfe4(0x2cc24f70,0x6d,0);
      }
      else {
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        iVar3 = FUN_0c4c1938(param_1,&uStack_28,*in_stack_00000004,in_stack_00000004[1]);
        if (((iVar3 == 0) ||
            (iVar3 = FUN_0c4c1938(param_1,&uStack_24,in_stack_00000004[2],in_stack_00000004[3]),
            iVar3 == 0)) ||
           (iVar3 = FUN_0c4c1938(param_1,&uStack_20,in_stack_00000004[4],in_stack_00000004[5]),
           iVar3 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc2565c,0x2cc255b4,0x72);
          return 0x300000000;
        }
        iVar3 = FUN_0c4ca2a8(iVar2,uStack_28);
        iVar4 = FUN_0c4ca2a8(iVar2,uStack_24);
        iVar2 = FUN_0c4ca2a8(iVar2,uStack_20);
        if (((iVar4 != 0) && (iVar2 != 0)) && (iVar3 != 0)) {
          FUN_0c4d5198(iVar2,iVar4);
          uVar5 = FUN_0c5294a4(param_1);
          piStack_1c = (int *)FUN_0c9c1e5c(0x10);
          if (piStack_1c != (int *)0x0) {
            piStack_1c[2] = iVar3;
            piStack_1c[3] = iVar2;
            *piStack_1c = 0x2cdb9624;
            piStack_1c[1] = iVar4;
          }
          FUN_0c4ede98(uVar5,&piStack_1c);
          piVar1 = piStack_1c;
          piStack_1c = (int *)0x0;
          if (piVar1 == (int *)0x0) {
            return 0x300000000;
          }
          (**(code **)(*piVar1 + 4))();
          return 0x300000000;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc25698,0x2cc255b4,0x7a);
    }
  }
  return 0x300000000;
}


