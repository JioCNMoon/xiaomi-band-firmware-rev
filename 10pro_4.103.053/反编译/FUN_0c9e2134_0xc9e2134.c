// FUN_0c9e2134 @ 0xc9e2134  (thumb)

void FUN_0c9e2134(int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_1 - 2U < 0x5c) {
    if (0xf < param_1) {
      *(int *)(((int)(param_1 - 0x10U) >> 5) * 4 + -0x1fff1e80) = 1 << (param_1 - 0x10U & 0x1f);
      return;
    }
    switch(param_1) {
    case 4:
      uVar1 = 0xfffeffff;
      puVar2 = (uint *)0xe000ed24;
      break;
    case 5:
      goto code_r0x0c9e21a6;
    case 6:
      uVar1 = 0xfffbffff;
      puVar2 = (uint *)0xe000ed24;
      break;
    default:
      goto LAB_0c9e217c;
    case 0xc:
      uVar1 = 0xfffeffff;
      puVar2 = (uint *)0xe000edfc;
      break;
    case 0xf:
      uVar1 = 0xfffffffe;
      puVar2 = (uint *)0xe000e010;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf5a3c,0x105,0);
code_r0x0c9e21a6:
    uVar1 = 0xfffdffff;
    puVar2 = (uint *)0xe000ed24;
  }
  *puVar2 = *puVar2 & uVar1;
LAB_0c9e217c:
  return;
}


