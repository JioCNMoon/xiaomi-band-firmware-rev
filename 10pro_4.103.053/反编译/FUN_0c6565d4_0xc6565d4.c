// FUN_0c6565d4 @ 0xc6565d4  (thumb)

uint FUN_0c6565d4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  int iStack_8c;
  undefined4 uStack_88;
  
  if (param_1 == 0) {
    return 0;
  }
  iStack_8c = param_1;
  switch(*(undefined1 *)(param_1 + 0x102)) {
  case 1:
    uStack_98 = 4;
    uStack_94 = 0;
    uVar3 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xb,1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_98,1);
    func_0x0c596e18(&uStack_98,0,0x2c);
    uVar1 = 2;
    goto code_r0x0c65662e;
  case 2:
    uStack_98 = 8;
    uVar1 = 3;
    break;
  case 3:
    uStack_98 = 5;
    uVar1 = uStack_98;
    break;
  case 4:
    uStack_98 = 9;
    uVar1 = 4;
    break;
  case 5:
  case 6:
    uStack_98 = 0xc;
    uVar1 = 6;
    break;
  case 7:
    uStack_98 = 6;
    uVar1 = 1;
    break;
  case 8:
  case 10:
    uStack_98 = 10;
    uStack_94 = 0;
    uVar3 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xb,1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_98,1);
    if (*(char *)(param_1 + 0x102) == '\n') {
      FUN_0ca46938(&uStack_98,0x80,0x2cc56aac,0x2cc0c990);
    }
    else if ((*(char *)(param_1 + 0x1e0) == '\0') || (*(char *)(param_1 + 0x1e4) != '\0')) {
      FUN_0ca46938(&uStack_98,0x80,0x2cc56aac,param_1);
    }
    else {
      FUN_0ca46938(&uStack_98,0x80,0x2cc56abc,param_1);
    }
    iVar2 = FUN_0c715b60(0x2cc56ae8,&uStack_98);
    return (uint)(iVar2 == 0);
  case 9:
    uStack_98 = 0xb;
    uStack_94 = 0;
    uVar3 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xb,1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_98,1);
    func_0x0c596e18(&uStack_98,0,0x2c);
    uStack_88 = 0x2cc56a80;
    goto code_r0x0c656654;
  default:
    FUN_0ca4ef40(3,0,0x2cc56b04,0x2cc5646c,0x2cdcb098,*(undefined1 *)(param_1 + 0x102));
    goto code_r0x0c656746;
  }
  uStack_94 = 0;
  uVar3 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xb,1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_98,1);
  func_0x0c596e18(&uStack_98,0,0x2c);
code_r0x0c65662e:
  uStack_94 = CONCAT22(0x52,(short)uVar1);
  iStack_9c = 0;
  (**(code **)(iRam200eade4 + 0x44))(&iStack_9c,uVar1 | 0x520000);
  if (iStack_9c == 0) {
code_r0x0c656746:
    uVar1 = 0;
  }
  else {
code_r0x0c656654:
    uVar1 = (*pcRam200eae94)(&uStack_98);
  }
  return uVar1;
}


