// FUN_0c78e4b0 @ 0xc78e4b0  (thumb)

void FUN_0c78e4b0(uint param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_28 [3];
  uint uStack_1c;
  
  uStack_1c = param_1;
  iVar2 = FUN_0c790c58();
  if ((iVar2 == 0) || ((**(code **)(iVar2 + 0x1c))(aiStack_28,iVar2,0x18,0), aiStack_28[0] == 0)) {
    FUN_0c76ba24(8);
  }
  if ((param_1 - 1 < 3000) && ((iVar2 = FUN_0c7785ec(), iVar2 != 0 || (0x77 < param_1)))) {
    FUN_0ca46938(param_2,0x40,0x2cc8fe48,param_1 / 0x3c,param_1 % 0x3c);
  }
  else {
    uVar1 = uRam2cbd9656;
    *param_2 = uRam2cbd9654;
    *(undefined1 *)(param_2 + 1) = uVar1;
  }
  uVar3 = FUN_0ca41974(0x2cc90ba8);
  *(undefined4 *)(param_2 + 0x22) = uVar3;
  uVar3 = FUN_0ca41974(0x2cc90798);
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  *(undefined4 *)(param_2 + 0x26) = 0x2cc760fc;
  uVar3 = FUN_0ca41974(0x2cc90798);
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  return;
}


