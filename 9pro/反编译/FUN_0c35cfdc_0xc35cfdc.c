// FUN_0c35cfdc @ 0xc35cfdc  (thumb)

int FUN_0c35cfdc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_14;
  
  uVar4 = FUN_0c35cfb4();
  puVar1 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
  iVar3 = 0;
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x3) {
    uStack_14 = 0;
    uVar5 = FUN_0c35ca36(param_1,&uStack_14,(int)uVar4,puVar1,in_stack_00000000);
    iVar3 = (int)uVar5;
    puVar2 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
    if (iVar3 != 0) {
      *in_stack_00000004 = uStack_14;
      puVar2 = in_stack_00000004;
    }
  }
  FUN_0c35baf8(param_1,puVar2,(int)uVar4,puVar1);
  return iVar3;
}


