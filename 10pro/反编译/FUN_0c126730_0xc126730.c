// FUN_0c126730 @ 0xc126730  (thumb)

int FUN_0c126730(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint in_stack_00000278;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
    return param_1;
  }
  uVar5 = 0xc12674b;
  uVar1 = FUN_0c124180(0x2cb299a0,0x28a,0);
  uVar4 = in_stack_00000278 & 0xf000;
  if (uVar4 != 0x4000) {
    if (uVar4 == 0x8000) {
      iVar2 = FUN_0c110a98(uVar1,0x26,in_stack_00000278 & 0xffff0fff);
      if (-1 < iVar2) {
        iVar2 = FUN_0c0f9e48();
        return iVar2;
      }
    }
    else {
      if (uVar4 != 0x1000) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        *puVar3 = 0x16;
        return -1;
      }
      iVar2 = FUN_0c126d6c(uVar1,in_stack_00000278 & 0xffff0fff);
    }
    return iVar2;
  }
  iVar2 = FUN_0c1105e8(uVar1,in_stack_00000278 & 0xffff0fff,in_stack_00000278,0x4000,
                       &stack0xfffffff8,uVar5);
  return iVar2;
}


