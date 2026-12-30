// FUN_0c3ea3d8 @ 0xc3ea3d8  (thumb)

void FUN_0c3ea3d8(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 0x240) == '\0') {
    FUN_0c130d20(7,0x2cb80f9c,0x2cb80878,0x2cb5b71c,0x2cb8089c);
    return;
  }
  if (param_2 != 0x2ccf2e2c) {
    if (param_2 == 0x2ccf2e3c) {
      FUN_0c67ddfc(param_4[2]);
      FUN_0c130d20(7,0x2cb80fb8,0x2cb80878);
      uVar2 = param_4[1];
      uVar3 = param_4[2];
      uVar4 = param_4[3];
      *(undefined4 *)(param_1 + 0x1d8) = *param_4;
      *(undefined4 *)(param_1 + 0x1dc) = uVar2;
      *(undefined4 *)(param_1 + 0x1e0) = uVar3;
      *(undefined4 *)(param_1 + 0x1e4) = uVar4;
      return;
    }
    if (param_2 == 0x2cd464cc) {
      *(undefined2 *)(param_1 + 0x238) = 1;
      func_0x0c4c8db0(param_1 + 0x1e8,param_4,0x50);
      *(undefined1 *)(param_1 + 0x198) = *(undefined1 *)((int)param_4 + 0x49);
      FUN_0c67e7f8(*param_4,param_4[1],1000000,0);
      uVar5 = FUN_0c67de40();
      *(undefined8 *)(param_1 + 0x1a0) = uVar5;
      uVar5 = FUN_0c67ddfc(param_4[3]);
      *(undefined8 *)(param_1 + 0x1a8) = uVar5;
      uVar5 = FUN_0c67ddfc(param_4[2]);
      *(undefined8 *)(param_1 + 0x1b0) = uVar5;
      *(undefined4 *)(param_1 + 0x1b8) = param_4[4];
      *(undefined4 *)(param_1 + 0x1bc) = param_4[0xb];
      *(undefined4 *)(param_1 + 0x1c0) = param_4[8];
      cVar1 = *(char *)((int)param_4 + 0x3d);
      *(char *)(param_1 + 0x1c4) = cVar1;
      if (cVar1 != '\0') {
        *(undefined4 *)(param_1 + 0x1c0) = 0xbf800000;
      }
    }
    else if (param_2 == 0x2cd464d4) {
      *(undefined1 *)(param_1 + 0x198) = *(undefined1 *)(param_4 + 2);
      FUN_0c67e7f8(*param_4,param_4[1],1000000,0);
      uVar5 = FUN_0c67de40();
      *(undefined8 *)(param_1 + 0x1a8) = 0x7ff8000000000000;
      *(undefined8 *)(param_1 + 0x1b0) = 0x7ff8000000000000;
      *(undefined8 *)(param_1 + 0x1a0) = uVar5;
      *(undefined4 *)(param_1 + 0x1c0) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x1b8) = 0x7fc00000;
      *(undefined4 *)(param_1 + 0x1bc) = 0x7fc00000;
      return;
    }
    return;
  }
  FUN_0c3ea27c(param_1,param_4);
  return;
}


