// FUN_0c778f8c @ 0xc778f8c  (thumb)

void FUN_0c778f8c(float param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0ca9d35c(param_1);
  FUN_0ca46938(param_2,0x14,0x2cc8fbf8,1,uVar4);
  uVar2 = uRam2cbd9656;
  uVar1 = uRam2cbd9654;
  switch((int)param_1) {
  case 0:
    uVar3 = FUN_0ca41974(0x2cc8fc00);
    *(undefined4 *)(param_2 + 0x12) = uVar3;
    break;
  case 1:
    uVar3 = FUN_0ca41974(0x2cc8fc1c);
    *(undefined4 *)(param_2 + 0x12) = uVar3;
    break;
  case 2:
    uVar3 = FUN_0ca41974(0x2cc8fc3c);
    *(undefined4 *)(param_2 + 0x12) = uVar3;
    break;
  case 3:
    uVar3 = FUN_0ca41974(0x2cc8fc5c);
    *(undefined4 *)(param_2 + 0x12) = uVar3;
    break;
  case 4:
    uVar3 = FUN_0ca41974(0x2cc8fc78);
    *(undefined4 *)(param_2 + 0x12) = uVar3;
    break;
  case 5:
    uVar3 = FUN_0ca41974(0x2cc8fc94);
    *(undefined4 *)(param_2 + 0x12) = uVar3;
    break;
  default:
    *(undefined4 *)(param_2 + 0x12) = 0x2cbd9654;
    *param_2 = uVar1;
    *(undefined1 *)(param_2 + 1) = uVar2;
  }
  uVar3 = FUN_0ca41974(0x2cc8fcb4);
  *(undefined4 *)(param_2 + 0xe) = uVar3;
  return;
}


