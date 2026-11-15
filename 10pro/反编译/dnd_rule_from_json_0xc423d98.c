// dnd_rule_from_json @ 0xc423d98  (FUN_0c3a2658)

undefined4 dnd_rule_from_json(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint auStack_68 [3];
  int iStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_20;
  undefined *puStack_1c;
  
  if (param_1 == (int *)0x0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1d900,0x2cbe836c);
  }
  else {
    func_0x0c141fe0(0,auStack_68 + 2);
    if (param_1[0xb] != 0 || (uint)param_1[0xb] < (uint)(5 < (uint)param_1[10])) {
      func_0x0c130d20(6,0x2cb92e6c,0x2cb9406c,0x2cd1d900);
      func_0x0c980a70(param_1[10],param_1[0xb]);
      param_1[10] = 5;
      param_1[0xb] = 0;
    }
    uVar2 = param_1[3] + param_1[6] * -0x3c;
    if (-iStack_5c < (int)(uint)(uVar2 < auStack_68[2])) {
      func_0x0c130d20(4,0x2cb92e88,0x2cb9406c,0x2cd1d900);
      return 0xfffffffe;
    }
    func_0x0c4c8980(&uStack_4c,0,0x34);
    auStack_68[1] = 0;
    auStack_68[0] = uVar2;
    func_0x0c1349ac(auStack_68,&uStack_4c);
    puStack_1c = &UNK_0c4e2d59;
    piStack_20 = param_1;
    uVar3 = func_0x0c9804e0(&uStack_4c);
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    *(undefined8 *)(param_1 + 10) = uVar3;
    if (uVar1 != 0 || uVar1 < (5 < (uint)uVar3)) {
      if (*param_1 != 0) {
        func_0x0c130d20(6,0x2cb92eac,0x2cb9406c,0x2cd1d900,*param_1,iStack_38 + 0x76c,iStack_3c + 1,
                        uStack_40,uStack_44,uStack_48,uStack_4c,uVar2);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


