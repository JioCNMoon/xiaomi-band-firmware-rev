// FUN_0c4f9950 @ 0xc4f9950  (thumb)

void FUN_0c4f9950(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined3 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0x3f) {
    iVar1 = 0x3a;
    iVar4 = 0x3a;
  }
  else {
    iVar4 = param_2;
    if (param_2 == 0x3d) {
      iVar1 = 0x26;
    }
    else {
      iVar1 = param_2;
      if (param_2 - 0x14U < 2) {
        iVar1 = 0x14;
      }
    }
  }
  if ((param_1 == 0) || (iVar1 = FUN_0c4f7e94(param_1,iVar1), iVar1 == 0)) {
    FUN_0c4f79e4(iVar4,param_3,param_4);
  }
  else {
    switch(param_2) {
    case 0xd:
      FUN_0c4f97e0(param_1,param_3,param_4);
      break;
    default:
      iVar1 = FUN_0c4f7dae(param_1,&UNK_0c5b7727,param_2);
      if (param_2 == 0x3f) {
        piVar3 = (int *)FUN_0c4f7dae(param_1,&UNK_0c5b7727,0x3a);
        if (piVar3 != (int *)0x0) {
          FUN_0c4f9714(param_1,piVar3,param_3,param_4);
          uStack_24 = FUN_0c4f7af4(piVar3,*piVar3,4);
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          iVar1 = *piVar3;
          if ((*(char *)(iVar1 * 0x28 + 0x200d7294) == '\x01') &&
             (*(char *)(iVar1 * 0x28 + 0x200d7295) == '\x04')) {
            FUN_0c4f7828(uStack_24,iVar1,&uStack_3c);
            FUN_0c12a8bc(param_3,0x40,0x2cbb02fc,uStack_3c & 0xffff,uStack_3c >> 0x10,uStack_38 & 0xffff);
          }
        }
      }
      else if (iVar1 != 0) {
        FUN_0c4f9714(param_1,iVar1,param_3,param_4);
      }
      break;
    case 0x10:
      uVar2 = FUN_0c125c38(0x2cbbea54);
      FUN_0c12a8bc(param_3,param_4,0x2cb417c4,uVar2);
      break;
    case 0x14:
    case 0x15:
      FUN_0c4f9904(param_1,param_3,param_4);
      break;
    case 0x1a:
    case 0x1b:
      showDialog_cancel_cb(param_1,param_2,param_3,param_4);
      break;
    case 0x1e:
      FUN_0c4f9628(param_1,param_3,param_4);
      break;
    case 0x22:
      uVar2 = FUN_0c125c38(0x2cbbea54);
      FUN_0c12a8bc(param_3,param_4,0x2cb417c4,uVar2);
      break;
    case 0x3d:
      FUN_0c4f9950(param_1,0x2e,param_3,param_4);
    }
  }
  return;
}


