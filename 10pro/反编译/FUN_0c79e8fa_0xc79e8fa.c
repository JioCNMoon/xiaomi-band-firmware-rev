// FUN_0c79e8fa @ 0xc79e8fa  (FUN_0c3a2658)

undefined4 FUN_0c79e8fa(undefined2 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c [8];
  
  iVar3 = *(int *)(param_1 + 2);
  if (iVar3 == 0) {
    uVar2 = 0x16;
  }
  else {
    iVar1 = func_0x0c4c8468(iVar3,0x2cce61ec);
    *(char *)(param_1 + 1) = (char)iVar1;
    switch(*param_1) {
    case 1:
      func_0x0c4c8ec8(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 2:
      func_0x0c4c8f68(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 3:
      func_0x0c4c8530(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 4:
      func_0x0c4c82d0(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 5:
      func_0x0c4c8118(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 6:
      func_0x0c4c93f8(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 7:
      func_0x0c4c9568(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 8:
      func_0x0c4c8640(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 9:
      func_0x0c4c8780(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 10:
      func_0x0c4c8130(iVar3,(int)*(float *)(param_2 + 4),0);
      break;
    case 0xb:
      iVar4 = FPToFixed(*(undefined4 *)(param_2 + 4),0x20,0x20,8,0,3);
      if (iVar4 != 0) {
        if (iVar1 == 0) {
          func_0x0c4c7f58(iVar3);
          func_0x0c4c9380(iVar3,iVar4,0);
        }
        else {
          func_0x0c4c81b8(iVar3);
        }
      }
      break;
    case 0xc:
      if (iVar1 == 0) {
        func_0x0c4c8540();
      }
      else {
        func_0x0c4c7bf0(iVar3,(int)*(float *)(param_2 + 4) * 10);
      }
      break;
    case 0xd:
      if (iVar1 == 0) {
        func_0x0c4c8e30(iVar3);
      }
      else {
        func_0x0c4c7d88(iVar3,(uint)(0.0 < *(float *)(param_2 + 4) * 255.0) *
                              (int)(*(float *)(param_2 + 4) * 255.0) & 0xff,0);
      }
      break;
    case 0xf:
      if ((param_2 == (char *)0x0) || (*param_2 != '\x01')) {
        auStack_1c._0_2_ = 0;
        auStack_1c[2] = -1;
      }
      else {
        auStack_1c[2] = param_2[6];
        auStack_1c._0_2_ = *(undefined2 *)(param_2 + 4);
      }
      func_0x0c4c8cb8(iVar3,auStack_1c._0_3_,0);
    }
    uVar2 = 0;
  }
  return uVar2;
}


