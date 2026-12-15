// FUN_0c890b3c @ 0xc890b3c  (thumb)

void FUN_0c890b3c(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xc4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xcc) = 0xffffffff;
  *(undefined2 *)(param_2 + 0x95) = 0x102;
  *(byte *)(param_2 + 0xae) = *(byte *)(param_2 + 0xae) & 0xfc;
  *(byte *)(param_2 + 0xad) = *(byte *)(param_2 + 0xad) & 0xfe;
  *(undefined4 *)(param_2 + 0xa4) = 3;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)(param_2 + 0xb4) = 0;
  *(undefined4 *)(param_2 + 0xbc) = 0;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined1 *)(param_2 + 0x97) = 0;
  uVar1 = func_0x0c596100(param_2,0,0x27);
  *(undefined1 *)(param_2 + 0xac) = uVar1;
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  func_0x0c596f00(param_2,0,0);
  func_0x0c597180(param_2,0,0);
  uVar2 = FUN_0c8fcb48();
  uVar3 = FUN_0c8fcb58();
  func_0x0c596248(param_2,uVar2,uVar3);
  func_0x0c595d68(param_2,0,0,0);
  func_0x0c595b40(param_2,0);
  func_0x0c596cf0(param_2,0x80);
  func_0x0c596cf0(param_2,0x1000);
  func_0x0c5964b8(param_2,0x400);
  func_0x0c595bd8(param_2,3);
  func_0x0c595b08(param_2,3);
  func_0x0c596128(param_2,0);
  func_0x0c595bd8(param_2,3);
  func_0x0c595b08(param_2,0);
  *(undefined1 *)(param_2 + 0x94) = 0;
  FUN_0c89e70c(param_2,1);
  uVar2 = FUN_0c8f7330(0x16,&UNK_0c8955e1,0,param_2);
  *(undefined4 *)(param_2 + 0xa8) = uVar2;
  (*(code *)0x2c6c0d)(param_2,&UNK_0c895c41,0x16,0);
  return;
}


