// FUN_0c3dfb80 @ 0xc3dfb80  (thumb)

void FUN_0c3dfb80(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_stack_00000000;
  
  FUN_0c3df4c0(1,0x2cc1ad38,0x2cc1ad1c,0x1a7);
  FUN_0c3a0924(param_1);
  puVar1 = (undefined4 *)FUN_0c3a094c();
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x20);
  uVar3 = FUN_0c3a1168(param_1);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0xffffffff;
  puVar2[4] = 0xffffffff;
  *(undefined1 *)(puVar2 + 2) = 6;
  puVar2[5] = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    iVar4 = FUN_0c283770(*puVar1);
    if (iVar4 != 0) {
      FUN_0c3df2f0(3,0x2cc1abe8,0x2cc1ad1c,0x1b2,0x2cc1ad9c);
      FUN_0c3df314(iVar4,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                   0x2cc1ad9c,puVar2);
    }
    FUN_0ca2a488(puVar1[1]);
    FUN_0c3a1014(param_1);
    uVar3 = FUN_0c3a0e60();
    iVar4 = FUN_0c283728(uVar3,puVar1,puVar1[1]);
    if (iVar4 != 0) {
      FUN_0c3df2f0(3,0x2cc1abe8,0x2cc1ad1c,0x1b6,0x2cc1adb0);
      FUN_0c3df314(iVar4,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                   0x2cc1adb0,puVar2);
    }
    FUN_0c3df314(iVar4,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                 0x2cc1adc0,puVar2);
    return;
  }
  FUN_0c3df2f0(3,0x2cc1ad5c,0x2cc1ad1c,0x1ac);
  FUN_0c3df314(0xffffffff,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
               0x2cc1ab9c,puVar2);
  return;
}


