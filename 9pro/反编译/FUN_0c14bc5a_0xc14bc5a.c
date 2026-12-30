// FUN_0c14bc5a @ 0xc14bc5a  (thumb)

undefined8 FUN_0c14bc5a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_4 + 0xbU < 0x12) {
    switch(param_4) {
    case 0:
      goto LAB_0c14bc7a;
    case 1:
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x30);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x34);
      break;
    case -8:
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x38);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x3c);
      break;
    case -7:
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x28);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x2c);
      break;
    default:
      uVar1 = 0;
      uVar2 = 2;
    }
  }
  else {
LAB_0c14bc7a:
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x20);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x24);
  }
  return CONCAT44(uVar2,uVar1);
}


