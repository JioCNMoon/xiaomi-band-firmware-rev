// FUN_0c40f7d8 @ 0xc40f7d8  (thumb)

void FUN_0c40f7d8(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int unaff_r4;
  int *piVar5;
  int *unaff_r5;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined1 in_pc;
  bool bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(char *)(param_1 + 0x1b) != '\0') && (*(char *)(*(int *)(param_1 + 4) + 0x638) != '\x02')) {
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x638) = 0x202;
    city_list_create(4,0x2c76456c,0x2c764651,0x45,0x2c76456c,param_2);
    pcVar4 = *(code **)(param_1 + 0x50);
    (*pcVar4)(2);
    in_pc = SUB41(pcVar4,0);
    FUN_0c40f538(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x14) == '\x02') {
    city_list_create(4,0x2c76456c,0x2c76466c,0x45,0x2c76456c,param_2);
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0x638) != '\x02') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x638) = 0x202;
    pcVar4 = *(code **)(param_1 + 0x50);
    (*pcVar4)(2);
    in_pc = SUB41(pcVar4,0);
    city_list_create(4,0x2c76456c,0x2c76467d,0x45,0x2c76456c,param_2);
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x14) = 0;
  puVar3 = (undefined4 *)puVar2[0x185];
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0x3e99999a;
  }
  FUN_0c3f0ab0(puVar2[0x186]);
  FUN_0c3f0940(puVar2[0x187]);
  FUN_0c3f0940(puVar2[0x188]);
  FUN_0c40aaa0(puVar2[0x184]);
  func_0x0c4349c0(puVar2 + 0xc,0,0x18);
  uVar7 = (undefined4 *)0xffffffe7 < puVar2;
  uVar8 = SCARRY4((int)puVar2,0x18);
  func_0x0c4349c0(puVar2 + 6,0);
  *(undefined1 *)(puVar2 + 0x16f) = 0;
  puVar2[0x174] = 0;
  puVar2[0x175] = 0;
  *(undefined2 *)((int)puVar2 + 0x5be) = 3;
  *(undefined2 *)(puVar2 + 0x170) = 0;
  func_0x0c4349c0((int)puVar2 + 0x5c2,0,10);
  func_0x0c4349c0(puVar2 + 0xb5,0,0x168);
  func_0x0c4349c0(puVar2 + 0x150,0,0x24);
  bVar6 = false;
  func_0x0c4349c0(puVar2 + 0x159,0);
  *(undefined1 *)((int)puVar2 + 0x11) = 0;
  puVar2[0x18d] = 0;
  puVar2[400] = 0;
  puVar2[0x191] = 0;
  *puVar2 = 0;
  puVar2[1] = 2000000000;
  puVar2[2] = 0;
  *(undefined1 *)((int)puVar2 + 0xd) = 0;
  *(undefined2 *)((int)puVar2 + 0xe) = 0;
  puVar2[0x176] = 0;
  puVar2[0x177] = 0;
  *(undefined2 *)(puVar2 + 0x178) = 0;
  puVar2[0x16e] = 0;
  if ((bool)uVar7) {
    *(undefined4 *)((int)puVar2 + -0x537) = unaff_r11;
  }
  piVar5 = unaff_r5;
  if (!(bool)uVar8) {
    piVar5 = unaff_r5 + -0x181;
    *unaff_r5 = unaff_r4;
  }
  if (bVar6) {
    FUN_0c40aaa0(puVar2[0x182]);
    FUN_0c40aaa0(*(undefined4 *)(unaff_r4 + 0x604));
    FUN_0c40aaa0(*(undefined4 *)(unaff_r4 + 0x60c));
    func_0x0c4349c0(unaff_r4 + 0x48,piVar5,0x168);
    uVar1 = SUB42(piVar5,0);
    *(undefined2 *)(unaff_r4 + 0x5e6) = uVar1;
    func_0x0c4349c0(unaff_r4 + 0x2c4,piVar5,4);
    func_0x0c4349c0(unaff_r4 + 0x5ea,piVar5,0x10);
    func_0x0c4349c0(unaff_r4 + 0x5fa,piVar5,4);
    *(undefined1 *)(unaff_r4 + 0x5fd) = 0xff;
    *(undefined4 *)(unaff_r4 + 0x2c8) = 0xc47a0000;
    *(undefined4 *)(unaff_r4 + 0x2cc) = 0xc47a0000;
    *(undefined4 *)(unaff_r4 + 0x2d0) = 0xc47a0000;
    *(char *)(unaff_r4 + 0x5fe) = (char)piVar5;
    *(undefined2 *)(unaff_r4 + 0x5de) = uVar1;
    *(undefined2 *)(unaff_r4 + 0x5e2) = uVar1;
    *(undefined2 *)(unaff_r4 + 0x5e4) = uVar1;
    *(int **)(unaff_r4 + 0x14) = piVar5;
    city_list_create(2,0x2c76456c,0x2c76455d,0x49);
    return;
  }
  *(undefined1 *)(unaff_r8 + 0x8a0) = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c40f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


