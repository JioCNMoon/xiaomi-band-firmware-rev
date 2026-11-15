//  @ 0xc1df474  (thumb)

undefined4 FUN_0c1df474(undefined2 *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 == (undefined2 *)0x0) || (iVar1 = *(int *)(param_1 + 2), iVar1 == 0)) {
    return 0x16;
  }
  switch(*param_1) {
  case 1:
    uVar3 = 0x6a;
    iVar4 = (int)(short)(int)*(float *)(param_2 + 4);
    break;
  case 2:
    uVar3 = 0x6b;
    iVar4 = (int)(short)(int)*(float *)(param_2 + 4);
    break;
  case 3:
    uVar3 = 0x68;
    iVar4 = (int)(short)(int)*(float *)(param_2 + 4);
    break;
  case 4:
    uVar3 = 0x69;
    iVar4 = (int)(short)(int)*(float *)(param_2 + 4);
    break;
  case 5:
    uVar3 = 0x6e;
    iVar4 = (int)(short)(int)*(float *)(param_2 + 4);
    break;
  case 6:
    uVar3 = 0x6f;
    iVar4 = (int)(short)(int)*(float *)(param_2 + 4);
    break;
  case 7:
    uVar2 = FPToFixed(*(undefined4 *)(param_2 + 4),0x20,0x20,8,0,3);
    if ((short)uVar2 == 0) {
      return 0;
    }
    if (*(char *)(param_1 + 1) == '\x01') {
      FUN_0c1def2c(iVar1,uVar2 & 0xffff);
      return 0;
    }
    func_0x0c434f68();
    return 0;
  case 8:
    iVar4 = (int)*(float *)(param_2 + 4);
    if (*(char *)(param_1 + 1) == '\x01') {
      pl_PL(iVar1,(int)(short)(((short)iVar4 + (short)(iVar4 << 2)) * 2));
      return 0;
    }
    uVar3 = 0x6d;
    iVar4 = (int)(short)(((short)iVar4 + (short)(iVar4 << 2)) * 2);
    break;
  case 9:
    uVar2 = (uint)(0.0 < *(float *)(param_2 + 4) * 255.0) * (int)(*(float *)(param_2 + 4) * 255.0) &
            0xff;
    if (*(char *)(param_1 + 1) == '\x01') {
      func_0x0c1c2fca(iVar1,uVar2,0);
      return 0;
    }
    func_0x0c435086(iVar1,uVar2);
    return 0;
  default:
    goto LAB_0c1df4ba;
  case 0xb:
    if ((param_2 == (char *)0x0) || (*param_2 != '\x01')) {
      uVar3 = 0xffff0000;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 4);
    }
    func_0x0c1c2f3a(iVar1,uVar3,0);
    goto LAB_0c1df4ba;
  }
  func_0x0c1c2e8a(iVar1,uVar3,iVar4,0);
LAB_0c1df4ba:
  return 0;
}


