// FUN_0c886abc @ 0xc886abc  (thumb)

void FUN_0c886abc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c595e00(param_2 + 0x7c,0,0x4e4);
  func_0x0c597580(param_2 + 0xa8,0x18);
  func_0x0c5974a8();
  uVar2 = func_0x0c596590();
  func_0x0c5974a8();
  uVar3 = func_0x0c5964c8();
  func_0x0c596248(param_2,uVar2,uVar3);
  uVar2 = func_0x0c595bb0(0);
  *(undefined4 *)(param_2 + 0xf4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xf8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xfc) = 0xffffffff;
  *(undefined2 *)(param_2 + 0xf0) = 0x17c;
  *(undefined4 *)(param_2 + 0x124) = 0x80;
  *(undefined2 *)(param_2 + 0x13e) = 0x80;
  *(undefined4 *)(param_2 + 0xec) = 0x640033;
  *(undefined4 *)(param_2 + 0xe8) = 0x540033;
  *(undefined4 *)(param_2 + 0xa4) = uVar2;
  *(undefined1 *)(param_2 + 0xe2) = 1;
  *(undefined4 *)(param_2 + 0x108) = 1;
  func_0x0c5974a8();
  iVar4 = func_0x0c5964c8();
  *(byte *)(param_2 + 0xd9) = *(byte *)(param_2 + 0xd9) & 0xef;
  cVar1 = cRam20116ba5;
  *(short *)(param_2 + 0x140) = (short)(iVar4 / 2);
  *(undefined4 *)(param_2 + 0x10c) = 5;
  *(undefined1 *)(param_2 + 0x110) = 5;
  *(byte *)(param_2 + 0x550) = *(byte *)(param_2 + 0x550) | 2;
  if (cVar1 != '\0') {
    return;
  }
  cRam20116ba5 = 1;
  (*(code *)0x2c5ed5)(0x20116ba8,0x20116ba5,5,param_4);
  return;
}


