// FUN_0c4375b4 @ 0xc4375b4  (thumb)

void FUN_0c4375b4(undefined1 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined2 uStack_30;
  
  iVar1 = FUN_0c42fd5c(param_2,param_3,param_4);
  func_0x0c4c8980(auStack_4c,0,0x2c);
  iStack_38 = param_2 + -0x76c;
  iStack_3c = param_3 + -1;
  uStack_40 = param_4;
  FUN_0c134b24(auStack_4c);
  iVar2 = FUN_0c42d7ec(uStack_30);
  if (((iVar1 == 0) || (iVar1 == 6)) && (iVar2 == 2)) {
    puVar4 = (undefined4 *)0x2cd1a75c;
  }
  else {
    if (iVar2 != 1) {
      *param_1 = 0;
      return;
    }
    puVar4 = (undefined4 *)0x2cd1a760;
  }
  uVar3 = FUN_0c125c38(*puVar4);
  FUN_0c12a8bc(param_1,0x40,0x2cb417c4,uVar3);
  return;
}


