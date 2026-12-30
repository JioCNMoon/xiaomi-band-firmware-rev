// paddingTop @ 0xc3eb436  (FUN_0c3a2658)

void paddingTop(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  undefined4 uStack00000012;
  int in_stack_00000018;
  
  iVar1 = in_stack_00000018;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if ((in_stack_00000018 == 0) || (*(int *)(in_stack_00000018 + 4) < 1)) {
    func_0x0c130d20(3,0x2cb81180,0x2cb81130,0x2cb81120);
  }
  else {
    iVar2 = func_0x0c112640(*(int *)(in_stack_00000018 + 4),&stack0x00000000,0x12);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      uVar4 = 0x2cb811a8;
    }
    else {
      iVar2 = func_0x0c112640(*(undefined4 *)(iVar1 + 4),uStack00000012,
                              (uint)CONCAT11(uStack00000010,uStack0000000c._3_1_) << 1);
      if (-1 < iVar2) {
        func_0x0c112a7c(*(undefined4 *)(iVar1 + 4));
        return;
      }
      puVar3 = (undefined4 *)func_0x0c1245bc();
      uVar4 = 0x2cb811e0;
    }
    func_0x0c130d20(3,uVar4,0x2cb81130,0x2cb81120,*puVar3,*(undefined4 *)(iVar1 + 4));
  }
  return;
}


