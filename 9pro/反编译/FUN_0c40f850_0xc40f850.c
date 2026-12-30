// FUN_0c40f850 @ 0xc40f850  (thumb)

void FUN_0c40f850(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *unaff_r5;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined1 in_pc;
  bool bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int in_stack_00000000;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = (undefined4 *)param_1[0x185];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0x3e99999a;
  }
  FUN_0c3f0ab0(param_1[0x186]);
  FUN_0c3f0940(param_1[0x187]);
  FUN_0c3f0940(param_1[0x188]);
  FUN_0c40aaa0(param_1[0x184]);
  func_0x0c4349c0(param_1 + 0xc,0,0x18);
  uVar5 = (undefined4 *)0xffffffe7 < param_1;
  uVar6 = SCARRY4((int)param_1,0x18);
  func_0x0c4349c0(param_1 + 6,0);
  *(undefined1 *)(param_1 + 0x16f) = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  *(undefined2 *)((int)param_1 + 0x5be) = 3;
  *(undefined2 *)(param_1 + 0x170) = 0;
  func_0x0c4349c0((int)param_1 + 0x5c2,0,10);
  func_0x0c4349c0(param_1 + 0xb5,0,0x168);
  func_0x0c4349c0(param_1 + 0x150,0,0x24);
  bVar4 = false;
  func_0x0c4349c0(param_1 + 0x159,0);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[0x18d] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  *param_1 = 0;
  param_1[1] = 2000000000;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  *(undefined2 *)(param_1 + 0x178) = 0;
  param_1[0x16e] = 0;
  if ((bool)uVar5) {
    *(undefined4 *)((int)param_1 + -0x537) = unaff_r11;
  }
  piVar3 = unaff_r5;
  if (!(bool)uVar6) {
    piVar3 = unaff_r5 + -0x181;
    *unaff_r5 = in_stack_00000000;
  }
  if (bVar4) {
    FUN_0c40aaa0(param_1[0x182]);
    FUN_0c40aaa0(*(undefined4 *)(in_stack_00000000 + 0x604));
    FUN_0c40aaa0(*(undefined4 *)(in_stack_00000000 + 0x60c));
    func_0x0c4349c0(in_stack_00000000 + 0x48,piVar3,0x168);
    uVar1 = SUB42(piVar3,0);
    *(undefined2 *)(in_stack_00000000 + 0x5e6) = uVar1;
    func_0x0c4349c0(in_stack_00000000 + 0x2c4,piVar3,4);
    func_0x0c4349c0(in_stack_00000000 + 0x5ea,piVar3,0x10);
    func_0x0c4349c0(in_stack_00000000 + 0x5fa,piVar3,4);
    *(undefined1 *)(in_stack_00000000 + 0x5fd) = 0xff;
    *(undefined4 *)(in_stack_00000000 + 0x2c8) = 0xc47a0000;
    *(undefined4 *)(in_stack_00000000 + 0x2cc) = 0xc47a0000;
    *(undefined4 *)(in_stack_00000000 + 0x2d0) = 0xc47a0000;
    *(char *)(in_stack_00000000 + 0x5fe) = (char)piVar3;
    *(undefined2 *)(in_stack_00000000 + 0x5de) = uVar1;
    *(undefined2 *)(in_stack_00000000 + 0x5e2) = uVar1;
    *(undefined2 *)(in_stack_00000000 + 0x5e4) = uVar1;
    *(int **)(in_stack_00000000 + 0x14) = piVar3;
    city_list_create(2,0x2c76456c,0x2c76455d,0x49);
    return;
  }
  *(undefined1 *)(unaff_r8 + 0x8a0) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c40f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


