//  @ 0xc293f58  (thumb)

void FUN_0c293f58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c6c6ba7,0x2c6c9fc7,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar2 = 0x2c685832;
LAB_0c293f76:
    func_0x0c06b0e8(uVar1,uVar2,0x2c6c6ba7,0x2c6c9fc7,param_4);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if (*pcVar3 != '\x11') {
    uVar1 = 3;
    uVar2 = 0x2c68585a;
    goto LAB_0c293f76;
  }
  switch(pcVar3[1]) {
  case '\n':
    func_0x0c06b0e8(6,0x2c6c6bb7,0x2c6c6ba7,0x2c6c9fc7,param_4);
    FUN_0c293d08();
    return;
  case '\v':
    func_0x0c06b0e8(6,0x2c6c6bec,0x2c6c6ba7,0x2c6c9fc7,param_4);
    FUN_0c293e30(pcVar3);
    break;
  case '\f':
    func_0x0c06b0e8(6,0x2c6c6c1c,0x2c6c6ba7,0x2c6c9fc7,param_4);
    func_0x0c46af8c(*(undefined4 *)(pcVar3 + 0x10));
    break;
  case '\r':
    func_0x0c06b0e8(6,0x2c6c6c4f,0x2c6c6ba7,0x2c6c9fc7,param_4);
    FUN_0c292930(pcVar3);
    break;
  default:
    goto LAB_0c293f7a;
  }
  FUN_0c292d4c();
LAB_0c293f7a:
  return;
}


