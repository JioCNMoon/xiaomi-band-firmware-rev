// FUN_0c1bd224 @ 0xc1bd224  (thumb)

uint FUN_0c1bd224(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0ca3e1b4(param_2);
  switch(uVar1) {
  case 0x61:
    uVar3 = FUN_0ca3e0ac(param_1);
    break;
  default:
    return (uint)(param_2 == param_1);
  case 99:
    uVar3 = FUN_0ca3e0cc(param_1);
    break;
  case 100:
    uVar3 = (uint)(param_1 - 0x30U < 10);
    break;
  case 0x67:
    uVar3 = FUN_0ca3e0e8(param_1);
    break;
  case 0x6c:
    uVar3 = FUN_0ca3e100(param_1);
    break;
  case 0x70:
    uVar3 = FUN_0ca3e130(param_1);
    break;
  case 0x73:
    uVar3 = FUN_0ca3e14c(param_1);
    break;
  case 0x75:
    uVar3 = FUN_0ca3e170(param_1);
    break;
  case 0x77:
    uVar3 = FUN_0ca3e08c(param_1);
    break;
  case 0x78:
    uVar3 = FUN_0ca3e188(param_1);
    break;
  case 0x7a:
    uVar3 = (uint)(param_1 == 0);
  }
  iVar2 = FUN_0ca3e100(param_2);
  if (iVar2 != 0) {
    return uVar3;
  }
  return (uint)(uVar3 == 0);
}


