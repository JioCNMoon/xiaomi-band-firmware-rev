// FUN_0c12673a @ 0xc12673a  (FUN_0c3a2658)

int FUN_0c12673a(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint in_stack_00000278;
  
  uVar5 = 0xc12674b;
  uVar1 = func_0x0c124180(0x2cb299a0,0x28a,param_1);
  uVar4 = in_stack_00000278 & 0xf000;
  if (uVar4 == 0x4000) {
    iVar2 = func_0x0c1105e8(uVar1,in_stack_00000278 & 0xffff0fff,in_stack_00000278,0x4000,
                            &stack0xfffffff8,uVar5);
    return iVar2;
  }
  if (uVar4 == 0x8000) {
    iVar2 = func_0x0c110a98(uVar1,0x26,in_stack_00000278 & 0xffff0fff);
    if (-1 < iVar2) {
      iVar2 = func_0x0c0f9e48();
      return iVar2;
    }
  }
  else {
    if (uVar4 != 0x1000) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      *puVar3 = 0x16;
      return -1;
    }
    iVar2 = func_0x0c126d6c(uVar1,in_stack_00000278 & 0xffff0fff);
  }
  return iVar2;
}


