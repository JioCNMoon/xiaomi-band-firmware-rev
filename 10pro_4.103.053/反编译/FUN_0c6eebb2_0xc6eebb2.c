// FUN_0c6eebb2 @ 0xc6eebb2  (thumb)

void FUN_0c6eebb2(uint param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  uint uStack_24;
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  iVar1 = FUN_0c8a2ff8(*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),param_1);
  switch(*param_2) {
  case 0:
  case 2:
    if (*(int *)(param_2 + 0xc) != *(int *)(param_3 + 0x1c) ||
        *(int *)(param_2 + 8) != *(int *)(param_3 + 0x18)) {
      return;
    }
    if (iVar1 == 0) goto LAB_0c6eec34;
    break;
  case 1:
    break;
  case 3:
    if (*(int *)(param_2 + 0xc) != *(int *)(param_3 + 0x1c) ||
        *(int *)(param_2 + 8) != *(int *)(param_3 + 0x18)) {
      return;
    }
  case 5:
LAB_0c6eec34:
    bVar2 = 2;
    goto code_r0x0c6eec38;
  case 4:
    if ((byte)param_2[0x20] == 0) {
      return;
    }
    piVar3 = (int *)(*(int *)(param_2 + 0x1c) + -8);
    while( true ) {
      param_1 = param_1 + 1;
      if (piVar3[3] == *(int *)(param_3 + 0x1c) && piVar3[2] == *(int *)(param_3 + 0x18)) break;
      piVar3 = piVar3 + 2;
      if ((byte)param_2[0x20] == param_1) {
        return;
      }
    }
    goto LAB_0c6eec34;
  case 6:
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(param_2 + 0xc) != *(int *)(param_3 + 0x1c) ||
        *(int *)(param_2 + 8) != *(int *)(param_3 + 0x18)) {
      return;
    }
    break;
  default:
    return;
  }
  bVar2 = 1;
code_r0x0c6eec38:
  uStack_24 = (uint)bVar2;
  *(uint *)(param_3 + 0x4c) = uStack_24;
  *(undefined4 *)(param_3 + 0x50) = 0;
  *(undefined4 *)(param_3 + 0x54) = 0;
  (*(code *)0x1c0658c5)(param_3 + 0x2c,(uint *)(param_3 + 0x4c));
  return;
}


