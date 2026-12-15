// FUN_0c3df79c @ 0xc3df79c  (thumb)

int FUN_0c3df79c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_stack_00000000;
  int aiStack_20 [3];
  
  FUN_0c3df4c0(1,0x2cc1aa2c,0x2cc1aa10,0x128,*in_stack_00000000,in_stack_00000000[1]);
  FUN_0c3a0924(param_1);
  puVar1 = (undefined4 *)FUN_0c3a094c();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3df2f0(3,0x2cc1aa64,0x2cc1aa10,0x12e);
  }
  else {
    if ((*in_stack_00000000 != 0) &&
       (iVar2 = func_0x0c597140(*in_stack_00000000,0x2ccef414), iVar2 != 0)) {
      aiStack_20[0] = 0;
      aiStack_20[1] = 0;
      iVar3 = FUN_0c2838a8(*puVar1,*in_stack_00000000,aiStack_20,0,0);
      iVar2 = aiStack_20[0];
      if (iVar3 != 0) {
        if (iVar3 != -6) {
          uVar5 = FUN_0c27b2fc();
          FUN_0c3df2f0(3,0x2cc1aad8,0x2cc1aa10,0x140,uVar5);
          return 0;
        }
        iVar2 = in_stack_00000000[1];
        if (in_stack_00000000[1] == 0) {
          iVar2 = 0x2ccef414;
        }
      }
      iVar3 = func_0x0c5975d8(iVar2);
      iVar4 = FUN_0c3a05f8(iVar3 + 1,0x36);
      if (iVar4 != 0) {
        func_0x0c595e30(iVar4,iVar2,iVar3 + 1);
      }
      if (aiStack_20[0] != 0) {
        FUN_0ca57f88();
      }
      return iVar4;
    }
    FUN_0c3df2f0(3,0x2cc1aaa4,0x2cc1aa10,0x133);
  }
  return 0;
}


