// FUN_0c3d6f70 @ 0xc3d6f70  (thumb)

void FUN_0c3d6f70(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000000;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x128);
  uVar2 = FUN_0c3a1168(param_1);
  *(undefined1 *)(puVar1 + 1) = 4;
  iVar4 = *in_stack_00000000;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  *puVar1 = uVar2;
  puVar1[5] = 0;
  puVar1[4] = 0xffffffff;
  *(undefined1 *)(puVar1 + 10) = 0;
  if (iVar4 != 0) {
    iVar4 = FUN_0ca4e878(iVar4);
  }
  iVar3 = in_stack_00000000[1];
  puVar1[5] = iVar4;
  *(undefined1 *)(puVar1 + 1) = 1;
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4e878();
  }
  iVar4 = in_stack_00000000[2];
  puVar1[6] = iVar3;
  if (iVar4 != 0) {
    iVar4 = FUN_0ca4e878(iVar4);
  }
  iVar3 = in_stack_00000000[3];
  puVar1[3] = in_stack_00000000[4];
  iVar5 = in_stack_00000000[5];
  puVar1[7] = iVar4;
  puVar1[2] = iVar3;
  puVar1[4] = iVar5;
  iVar4 = FUN_0c3d6ab0(puVar1);
  if (iVar4 == 0) {
    FUN_0c3a1014(param_1);
    uVar2 = FUN_0c3a0e60();
    iVar4 = FUN_0c281b38(uVar2,puVar1[5],puVar1[6],0xc3d6d6d,puVar1);
    if (iVar4 == 0) {
      return;
    }
    FUN_0c3d6a68(3,0x2cc18330,0x2cc182c4,0x128);
    uVar2 = 0x2cc18360;
  }
  else {
    FUN_0c3d6a68(3,0x2cc182e0,0x2cc182c4,0x11f);
    uVar2 = 0x2cc1831c;
  }
  FUN_0c3d6cdc(0xca,param_1,in_stack_00000000[3],in_stack_00000000[4],in_stack_00000000[5],uVar2,
               puVar1);
  return;
}


