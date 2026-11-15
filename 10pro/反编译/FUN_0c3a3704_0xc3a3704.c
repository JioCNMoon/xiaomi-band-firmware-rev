// FUN_0c3a3704 @ 0xc3a3704  (FUN_0c3a2658)

void FUN_0c3a3704(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c39d68c();
  uVar1 = uRam2cd46500;
  if (*(char *)(iVar2 + 6) == '\x02') {
    iVar3 = param_1 + 1000;
  }
  else {
    iVar3 = param_1 + 0x210;
  }
  func_0x0c2297a0(*(undefined4 *)(param_1 + 0x10),iVar3,uRam2cd46500,*(char *)(iVar2 + 6),param_4);
  func_0x0c2297a0(*(undefined4 *)(param_1 + 0x14),iVar3,uVar1);
  return;
}


