// FUN_0c6d5f14 @ 0xc6d5f14  (thumb)

void FUN_0c6d5f14(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  
  FUN_0ca4ef40(6,0,0x2cc6e808,0x2cc6f35c,0x2cdd2910);
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_0ca4ef40(4,0,0x2cc44718,0x2cc6f35c,0x2cdd2910);
    return;
  }
  pcVar2 = *(char **)(param_1 + 0x114);
  if (*pcVar2 == '\x14') {
    uVar1 = (uint)(byte)pcVar2[1];
    FUN_0ca4ef40(6,0,0x2cc6e830,0x2cc6f35c,0x2cdd2910,uVar1);
    if (pcVar2[1] == '\x11') {
      FUN_0ca4ef40(6,0,0x2cc6e848,0x2cc6f35c,0x2cdd2910,uVar1);
      *(char *)(param_2 + 0x114) = pcVar2[0x10];
      FUN_0ca4ef40(6,0,0x2cc6e86c,0x2cc6f35c,0x2cdd2910);
      *(undefined4 *)(param_2 + 0x10c) = 2;
      *(int *)(param_2 + 0x110) = param_2 + 0x114;
      func_0x0c596140(param_2 + 0x84,param_2 + 0x10c);
      FUN_0ca4ef40(6,0,0x2cc6e8a0,0x2cc6f35c,0x2cdd2910);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc44740,0x2cc6f35c,0x2cdd2910);
  return;
}


