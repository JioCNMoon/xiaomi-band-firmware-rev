// FUN_0c574630 @ 0xc574630  (thumb)

void FUN_0c574630(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = uRam201041ae;
  if (uRam201041ae == 0) {
    uVar2 = 0xb4;
  }
  iVar1 = FUN_0c917d8c(param_2,uVar2 & 0xff,param_3,uVar2,param_4);
  if ((iVar1 != 6) && (iVar1 != 0)) {
    switch(iVar1) {
    case 1:
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
      break;
    case 2:
      *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
      break;
    case 3:
      *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
      break;
    case 4:
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
      break;
    default:
      *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 1;
    }
    *(undefined1 *)(param_1 + 0x3d) = 1;
  }
  return;
}


