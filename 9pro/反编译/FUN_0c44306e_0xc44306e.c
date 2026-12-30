// FUN_0c44306e @ 0xc44306e  (thumb)

undefined4 FUN_0c44306e(int *param_1)

{
  code *pcVar1;
  int iVar2;
  uint in_stack_00000004;
  
  pcVar1 = pcRam200a19c8;
  if ((param_1 == (int *)0x0) || (*param_1 != 0x7e117a1e)) {
    return 3;
  }
  if (param_1[2] != 0) {
    return 2;
  }
  switch(in_stack_00000004) {
  case 2:
    if (param_1[0x1a] != 0) goto code_r0x0c443102;
    iVar2 = detail_label2(0,0,0,1);
    param_1[0x1a] = iVar2;
    break;
  case 3:
    goto code_r0x0c443102;
  case 4:
    if (param_1[0x1b] != 0) goto code_r0x0c443102;
    param_1[0x1c] = 8;
    iVar2 = (*pcVar1)(8,0x5c);
    param_1[0x1d] = 0;
    param_1[0x1b] = iVar2;
    break;
  case 5:
    iVar2 = share_device_start_searching();
    param_1[0x12] = iVar2;
    if (iVar2 == 0) {
      return 4;
    }
    param_1[6] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0x67;
    param_1[7] = (int)&UNK_0c1ab731;
    param_1[8] = (int)&UNK_0c1b0371;
    param_1[9] = (int)&UNK_0c1b31a5;
    *(int **)(iVar2 + 0x808) = param_1 + 6;
    goto code_r0x0c443102;
  case 6:
    return 5;
  default:
    return 1;
  }
  if (iVar2 == 0) {
    return 4;
  }
code_r0x0c443102:
  param_1[1] = param_1[1] | 1 << (in_stack_00000004 & 0xff);
  return 0;
}


