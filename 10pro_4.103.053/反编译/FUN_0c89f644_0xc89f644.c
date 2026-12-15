// FUN_0c89f644 @ 0xc89f644  (thumb)

void FUN_0c89f644(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (cRam20116bd4 == '\0') {
    cRam20116bd4 = '\x01';
    uRam20116bdc = func_0x0c596978(0xc89ec75,0);
    uRam20116bd8 = func_0x0c596978(0xc89f139,0);
  }
  func_0x0c596f60(param_2,0);
  func_0x0c597288(param_2,0);
  func_0x0c595b40(param_2,0);
  func_0x0c5964b8(param_2,2);
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c596cf0(uVar1,1);
  *(undefined4 *)(param_2 + 0x84) = uVar1;
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c596f60(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c596248(uVar1,0x20000064);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c595b70(uVar1,uRam20116bd8);
  *(undefined4 *)(param_2 + 0x7c) = uVar1;
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c596f60(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c596248(uVar1,0x20000064);
  func_0x0c595b70(uVar1,uRam20116bdc);
  func_0x0c595b08(uVar1,3);
  func_0x0c5961c0(uVar1,0xc);
  func_0x0c595e50(uVar1,&UNK_0c89fed5,0,param_2);
  *(byte *)(param_2 + 0x8bc) = *(byte *)(param_2 + 0x8bc) & 0xab | 0x54;
  *(undefined4 *)(param_2 + 0x80) = uVar1;
  *(undefined4 *)(param_2 + 0x8cc) = 0x3f30a3d7;
  *(undefined4 *)(param_2 + 0x8d0) = 0x3fb9999a;
  if (*(int *)(param_2 + 0x8b4) == 0) {
    *(undefined4 *)(param_2 + 0x8b4) = 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x70) = 0xc89f395;
  *(undefined4 *)(param_2 + 0x74) = 0xc89e905;
  *(undefined4 *)(param_2 + 0x78) = 0xc89e8f1;
  return;
}


