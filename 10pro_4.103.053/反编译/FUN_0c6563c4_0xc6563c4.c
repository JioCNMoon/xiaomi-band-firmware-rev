// FUN_0c6563c4 @ 0xc6563c4  (thumb)

int FUN_0c6563c4(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_94;
  undefined4 uStack_90;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  iStack_94 = param_1;
  switch(*(undefined1 *)(param_1 + 0x102)) {
  case 1:
    uStack_a0 = 4;
    uStack_9c = 0;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xb,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_a0,1);
    func_0x0c596e18(&uStack_a0,0,0x2c);
    uVar4 = 2;
    goto LAB_0c65642a;
  case 2:
    uStack_a0 = 8;
    uVar4 = 3;
    break;
  case 3:
    uStack_a0 = 5;
    uVar4 = 5;
    break;
  case 4:
    uStack_a0 = 9;
    uVar4 = 4;
    break;
  case 5:
  case 6:
    uStack_a0 = 0xc;
    uVar4 = 6;
    break;
  case 7:
    uStack_a0 = 6;
    uVar4 = 1;
    break;
  case 8:
  case 10:
    uStack_a0 = 10;
    uStack_9c = 0;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xb,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_a0,1);
    if (*(char *)(param_1 + 0x102) == '\n') {
      FUN_0ca46938(&uStack_a0,0x80,0x2cc56aac,0x2cc0c990);
    }
    else if ((*(char *)(param_1 + 0x1e0) == '\0') || (*(char *)(param_1 + 0x1e4) != '\0')) {
      FUN_0ca46938(&uStack_a0,0x80,0x2cc56aac,param_1);
    }
    else {
      FUN_0ca46938(&uStack_a0,0x80,0x2cc56abc,param_1);
    }
    iVar2 = FUN_0c715b60(0x2cc56ae8,&uStack_a0);
    if (iVar2 == 0) {
      if (param_2 != (undefined1 *)0x0) {
        *param_2 = 2;
        return 1;
      }
      return 1;
    }
    return 0;
  case 9:
    uStack_a0 = 0xb;
    uStack_9c = 0;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xb,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_a0,1);
    func_0x0c596e18(&uStack_a0,0,0x2c);
    iVar2 = 0x2cc56a80;
    uStack_90 = 0x2cc56a80;
    goto LAB_0c656454;
  default:
    FUN_0ca4ef40(3,0,0x2cc56b04,0x2cc5646c,0x2cdcb098,*(undefined1 *)(param_1 + 0x102));
    return 0;
  }
  uStack_9c = 0;
  uVar5 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xb,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_a0,1);
  func_0x0c596e18(&uStack_a0,0,0x2c);
LAB_0c65642a:
  iVar2 = 0;
  uStack_9c = CONCAT22(0x52,(short)uVar4);
  iStack_a4 = 0;
  (**(code **)(iRam200eade4 + 0x44))(&iStack_a4,uVar4 | 0x520000);
  if (iStack_a4 != 0) {
LAB_0c656454:
    iVar1 = (*pcRam200eae94)(&uStack_a0);
    if (iVar1 != 0) {
      if (param_2 != (undefined1 *)0x0) {
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        *param_2 = uVar3;
        return iVar1;
      }
      return iVar1;
    }
  }
  return 0;
}


