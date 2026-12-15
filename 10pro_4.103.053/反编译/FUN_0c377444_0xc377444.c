// FUN_0c377444 @ 0xc377444  (thumb)

void FUN_0c377444(int *param_1,int *param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  func_0x0c596e18(param_2,0,0x100);
  *param_2 = param_1[1];
  if (*param_1 != 0) {
    FUN_0ca46938(param_2 + 1,0x40,0x2cbe8de4);
    FUN_0ca4ef40(6,0,0x2cc082dc,0x2cda28d4,0x1c3,*param_1);
  }
  uVar2 = (uint)*(ushort *)param_1[0x11];
  if (10 < uVar2) {
    uVar2 = 0xb;
  }
  func_0x0c595e30(param_2 + 0x11,(ushort *)param_1[0x11] + 1,uVar2);
  *(undefined1 *)((int)param_2 + uVar2 + 0x44) = 0;
  param_2[0x14] = param_1[0xe];
  param_2[0x15] = 1;
  param_2[0x16] = param_1[4];
  param_2[0x17] = param_1[5];
  param_2[0x18] = param_1[6];
  param_2[0x35] = param_1[0xb];
  FUN_0ca4ef40(6,0,0x2cc08308,0x2cda28d4,0x1d0,param_2 + 0x11);
  FUN_0ca4ef40(6,0,0x2cc08330,0x2cda28d4,0x1d1,param_1[0xe]);
  FUN_0ca4ef40(6,0,0x2cc08360,0x2cda28d4,0x1d2,param_1[4]);
  puVar1 = (ushort *)param_1[3];
  if ((puVar1 != (ushort *)0x0) && (uVar2 = (uint)*puVar1, uVar2 != 0)) {
    if (0x3e < uVar2) {
      uVar2 = 0x3f;
    }
    func_0x0c595e30(param_2 + 0x19,puVar1 + 1,uVar2);
    *(undefined1 *)((int)param_2 + uVar2 + 100) = 0;
  }
  if (param_1[7] != 0) {
    FUN_0ca46938(param_2 + 0x29,0x10,0x2cbe8de4);
    FUN_0ca4ef40(6,0,0x2cc0838c,0x2cda28d4,0x1e0,param_1[7]);
  }
  if (param_1[8] != 0) {
    FUN_0ca46938(param_2 + 0x2d,0x20,0x2cbe8de4);
    FUN_0ca4ef40(6,0,0x2cc083b8,0x2cda28d4,0x1e5,param_1[8]);
  }
  if (param_1[0xc] != 0) {
    FUN_0ca46938(param_2 + 0x36,8,0x2cbe8de4);
    FUN_0ca4ef40(6,0,0x2cc083e4,0x2cda28d4,0x1ea,param_1[0xc]);
  }
  if (param_1[0xd] != 0) {
    FUN_0ca46938(param_2 + 0x38,0x20,0x2cbe8de4);
    FUN_0ca4ef40(6,0,0x2cc08410,0x2cda28d4,0x1ef,param_1[0xd]);
  }
  return;
}


