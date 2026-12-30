// FUN_0c789a94 @ 0xc789a94  (thumb)

undefined4 FUN_0c789a94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_80;
  undefined1 auStack_7e [110];
  
  func_0x0c4c8980(auStack_7e,0,0x6c);
  uStack_80 = 1;
  FUN_0c12a8bc(auStack_7e,0x6c,0x2cb417c4,param_2);
  iVar1 = FUN_0c13d228(param_1,&uStack_80,0x6e);
  if (iVar1 < 0) {
    FUN_0c130d20(4,0x2cc86620,0x2cda187c,0x53);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


