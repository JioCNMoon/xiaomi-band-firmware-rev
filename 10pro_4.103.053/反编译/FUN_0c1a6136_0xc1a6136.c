// FUN_0c1a6136 @ 0xc1a6136  (thumb)

void FUN_0c1a6136(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 in_stack_00000000;
  
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c1aa764();
  }
  uVar2 = FUN_0c1ad3ac(param_1,in_stack_00000000);
  if (-1 < (int)((uint)*(ushort *)((int)puVar5 + 0x22) << 0x1e)) goto LAB_0c1a6168;
  do {
    FUN_0c1a60ec(param_1);
LAB_0c1a6168:
    piVar1 = puVar5 + 4;
    iVar3 = *(int *)(*(int *)*puVar5 + 0xc);
    puVar5 = *(undefined4 **)(iVar3 + 0x4c);
    uVar4 = FUN_0c1a58f4(iVar3,(*piVar1 - *(int *)(iVar3 + 0x34) >> 2) + -1);
    FUN_0c1a60a0(param_1,uVar2,puVar5,uVar4);
  } while( true );
}


