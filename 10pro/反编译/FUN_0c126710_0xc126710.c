// FUN_0c126710 @ 0xc126710  (thumb)

int FUN_0c126710(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint in_stack_00000270;
  int in_stack_00000278;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    return param_1;
  }
  uVar4 = 0xc12672b;
  iVar1 = FUN_0c124180(0x2cb299a0,0x276,0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + in_stack_00000278;
    return iVar1;
  }
  uVar5 = 0xc12674b;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar4;
  uVar4 = FUN_0c124180(0x2cb299a0,0x28a,0);
  uVar3 = in_stack_00000270 & 0xf000;
  if (uVar3 == 0x4000) {
    iVar1 = FUN_0c1105e8(uVar4,in_stack_00000270 & 0xffff0fff,in_stack_00000270,0x4000,&puStack_10,
                         uVar5);
    return iVar1;
  }
  if (uVar3 == 0x8000) {
    iVar1 = FUN_0c110a98(uVar4,0x26,in_stack_00000270 & 0xffff0fff);
    if (-1 < iVar1) {
      iVar1 = FUN_0c0f9e48();
      return iVar1;
    }
  }
  else {
    if (uVar3 != 0x1000) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x16;
      return -1;
    }
    iVar1 = FUN_0c126d6c(uVar4,in_stack_00000270 & 0xffff0fff);
  }
  return iVar1;
}


