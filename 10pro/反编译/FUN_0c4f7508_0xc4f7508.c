// FUN_0c4f7508 @ 0xc4f7508  (thumb)

uint FUN_0c4f7508(uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (param_1 < 0x40) {
    switch(param_2) {
    case 1:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d7280);
      break;
    case 2:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d7284);
      break;
    case 3:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d7288);
      break;
    case 4:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d728c);
      break;
    default:
      uVar1 = 0;
      break;
    case 6:
      uVar1 = (uint)*(byte *)(param_1 * 0x28 + 0x200d7294);
      break;
    case 7:
      uVar1 = (uint)*(byte *)(param_1 * 0x28 + 0x200d7295);
      break;
    case 8:
      uVar1 = (uint)*(byte *)(param_1 * 0x28 + 0x200d7296);
      break;
    case 9:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d729c);
      break;
    case 0xb:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d7290);
      break;
    case 0xc:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d72a0);
      break;
    case 0xd:
      uVar1 = *(uint *)(param_1 * 0x28 + 0x200d72a4);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


