// FUN_0c78675c @ 0xc78675c  (thumb)

void FUN_0c78675c(int *param_1,int *param_2)

{
  short *psVar1;
  
  func_0x0c4c8980(param_2,0,0xe0);
  *param_2 = param_1[1];
  if (*param_1 != 0) {
    FUN_0c12a8bc(param_2 + 1,0x20,0x2cb417c4);
    FUN_0c130d20(6,0x2cc85a34,0x2cda1114,0x241,*param_1);
  }
  func_0x0c4c8db0(param_2 + 9,(undefined2 *)param_1[0x11] + 1,*(undefined2 *)param_1[0x11]);
  param_2[0xc] = param_1[0xe];
  param_2[0xd] = 1;
  param_2[0xe] = param_1[4];
  param_2[0xf] = param_1[5];
  param_2[0x10] = param_1[6];
  param_2[0x2d] = param_1[0xb];
  FUN_0c130d20(6,0x2cc85a60,0x2cda1114,0x24b,param_2 + 9);
  FUN_0c130d20(6,0x2cc85a88,0x2cda1114,0x24c,param_1[0xe]);
  FUN_0c130d20(6,0x2cc85ab8,0x2cda1114,0x24d,param_1[4]);
  psVar1 = (short *)param_1[3];
  if ((psVar1 != (short *)0x0) && (*psVar1 != 0)) {
    func_0x0c4c8db0(param_2 + 0x11,psVar1 + 1);
  }
  if (param_1[7] != 0) {
    FUN_0c12a8bc(param_2 + 0x21,0x10,0x2cb417c4);
    FUN_0c130d20(6,0x2cc85ae4,0x2cda1114,0x259,param_1[7]);
  }
  if (param_1[8] != 0) {
    FUN_0c12a8bc(param_2 + 0x25,0x20,0x2cb417c4);
    FUN_0c130d20(6,0x2cc85b10,0x2cda1114,0x25e,param_1[8]);
  }
  if (param_1[0xc] != 0) {
    FUN_0c12a8bc(param_2 + 0x2e,8,0x2cb417c4);
    FUN_0c130d20(6,0x2cc85b3c,0x2cda1114,0x263,param_1[0xc]);
  }
  if (param_1[0xd] != 0) {
    FUN_0c12a8bc(param_2 + 0x30,0x20,0x2cb417c4);
    FUN_0c130d20(6,0x2cc85b68,0x2cda1114,0x268,param_1[0xd]);
  }
  return;
}


