// FUN_0c38f24c @ 0xc38f24c  (thumb)

undefined4 FUN_0c38f24c(undefined2 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c [8];
  
  if (param_1 != (undefined2 *)0x0) {
    iVar3 = *(int *)(param_1 + 2);
    if (iVar3 == 0) {
      uVar2 = 0x16;
    }
    else {
      iVar1 = func_0x0c596168(iVar3,0x2cd871c4);
      *(char *)(param_1 + 1) = (char)iVar1;
      switch(*param_1) {
      case 1:
        func_0x0c597028(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 2:
        func_0x0c596e78(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 3:
        func_0x0c5975b8(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 4:
        func_0x0c5974d0(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 5:
        func_0x0c5976e8(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 6:
        func_0x0c5962d0(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 7:
        func_0x0c596bd8(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 8:
        func_0x0c595cb8(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 9:
        func_0x0c5972b8(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 10:
        func_0x0c596ef0(iVar3,(int)*(float *)(param_2 + 4),0);
        break;
      case 0xb:
        iVar4 = FPToFixed(*(undefined4 *)(param_2 + 4),0x20,0x20,8,0,3);
        if (iVar4 != 0) {
          if (iVar1 == 0) {
            func_0x0c596340(iVar3);
            func_0x0c596a80(iVar3,iVar4,0);
          }
          else {
            func_0x0c597708(iVar3);
          }
        }
        break;
      case 0xc:
        if (iVar1 == 0) {
          func_0x0c596838();
        }
        else {
          func_0x0c596300(iVar3,(int)*(float *)(param_2 + 4) * 10);
        }
        break;
      case 0xd:
        if (iVar1 == 0) {
          func_0x0c596708(iVar3);
        }
        else {
          func_0x0c596790(iVar3,(uint)(0.0 < *(float *)(param_2 + 4) * 255.0) *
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
        func_0x0c5964d0(iVar3,auStack_1c._0_3_,0);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x16;
}


