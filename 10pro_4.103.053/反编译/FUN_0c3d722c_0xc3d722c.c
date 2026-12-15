// FUN_0c3d722c @ 0xc3d722c  (thumb)

void FUN_0c3d722c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000000;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x128);
  uVar2 = FUN_0c3a1168(param_1);
  *puVar1 = uVar2;
  iVar3 = *in_stack_00000000;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  *(undefined1 *)(puVar1 + 1) = 3;
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4e878();
  }
  iVar4 = in_stack_00000000[1];
  puVar1[3] = in_stack_00000000[2];
  iVar5 = in_stack_00000000[3];
  puVar1[7] = iVar3;
  puVar1[2] = iVar4;
  puVar1[4] = iVar5;
  iVar3 = FUN_0c3d6ab0(puVar1);
  if (iVar3 == 0) {
    FUN_0c3d6cdc(0,param_1,in_stack_00000000[1],in_stack_00000000[2],in_stack_00000000[3],0x2cbc4d90
                 ,puVar1);
    return;
  }
  FUN_0c3d6a68(3,0x2cc184e4,0x2cc184c8,0x183);
  FUN_0c3d6cdc(0xca,param_1,in_stack_00000000[1],in_stack_00000000[2],in_stack_00000000[3],
               0x2cc1831c,puVar1);
  return;
}


