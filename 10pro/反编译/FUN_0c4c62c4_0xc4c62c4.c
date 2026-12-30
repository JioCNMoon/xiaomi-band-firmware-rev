// FUN_0c4c62c4 @ 0xc4c62c4  (thumb)

void FUN_0c4c62c4(float param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c67ddfc(param_1);
  FUN_0c12a8bc(param_2,0x14,0x2cb3b35c,1,uVar4);
  uVar2 = uRam2cb2de6a;
  uVar1 = uRam2cb2de68;
  switch((int)param_1) {
  case 0:
    uVar3 = FUN_0c125c38(0x2cbb3774);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    break;
  case 1:
    uVar3 = FUN_0c125c38(0x2cbb3790);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    break;
  case 2:
    uVar3 = FUN_0c125c38(0x2cbb37b0);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    break;
  case 3:
    uVar3 = FUN_0c125c38(0x2cbb37d0);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    break;
  case 4:
    uVar3 = FUN_0c125c38(0x2cbb37ec);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    break;
  case 5:
    uVar3 = FUN_0c125c38(0x2cbb3808);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    break;
  default:
    *(undefined4 *)(param_2 + 0x10) = 0x2cb2de68;
    *param_2 = uVar1;
    *(undefined1 *)(param_2 + 1) = uVar2;
  }
  uVar3 = FUN_0c125c38(0x2cbb410c);
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  return;
}


