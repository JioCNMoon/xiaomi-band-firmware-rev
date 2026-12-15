// FUN_0c2bccfe @ 0xc2bccfe  (thumb)

undefined4 FUN_0c2bccfe(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 in_stack_00000000;
  uint in_stack_00000004;
  
  pcVar1 = pcRam200d3008;
  if ((param_1 == (int *)0x0) || (*param_1 != 0x7e117a1e)) {
    return 3;
  }
  if (param_1[2] != 0) {
    return 2;
  }
  switch(in_stack_00000000) {
  case 1:
    switch(in_stack_00000004) {
    case 2:
      if (param_1[0x1e] == 0) {
        iVar2 = FUN_0c29b004(0,0,0,1);
        param_1[0x1e] = iVar2;
joined_r0x0c2bce48:
        if (iVar2 == 0) {
          return 4;
        }
      }
      break;
    case 3:
      break;
    case 4:
      if (param_1[0x20] == 0) {
        param_1[0x21] = 8;
        iVar2 = (*pcVar1)(8,0x5c);
        param_1[0x22] = 0;
        param_1[0x20] = iVar2;
        goto joined_r0x0c2bce48;
      }
      break;
    case 5:
      iVar2 = FUN_0c2975a8(param_1 + 6,0x67);
      if (iVar2 != 0) {
        return 4;
      }
      break;
    case 6:
      return 5;
    case 7:
      if (param_1[0x1f] == 0) {
        iVar2 = FUN_0c2a7308();
        param_1[0x1f] = iVar2;
        goto joined_r0x0c2bce48;
      }
      break;
    default:
      goto FUN_0c2bcdac;
    }
    param_1[1] = param_1[1] | 1 << (in_stack_00000004 & 0xff);
    break;
  case 2:
    param_1[1] = param_1[1] & ~(1 << (in_stack_00000004 & 0xff));
    switch(in_stack_00000004) {
    case 2:
      if (param_1[0x1e] != 0) {
        FUN_0c29b79c();
        param_1[0x1e] = 0;
      }
      break;
    case 3:
    case 5:
      break;
    case 4:
      (*pcRam200d3014)(param_1[0x20]);
      param_1[0x20] = 0;
      break;
    default:
      goto FUN_0c2bcdac;
    case 7:
      if (param_1[0x1f] != 0) {
        FUN_0c2a7328(param_1 + 0x1f);
      }
    }
    break;
  case 3:
    param_1[3] = in_stack_00000004;
    break;
  case 4:
    param_1[4] = in_stack_00000004;
    break;
  case 5:
    param_1[5] = in_stack_00000004;
    break;
  default:
FUN_0c2bcdac:
    return 1;
  }
  return 0;
}


