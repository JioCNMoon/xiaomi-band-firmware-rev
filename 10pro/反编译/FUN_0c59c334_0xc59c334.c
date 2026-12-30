// FUN_0c59c334 @ 0xc59c334  (thumb)

void FUN_0c59c334(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  
  func_0x0c4c8980(&uStack_98,0,0x80);
  uStack_98 = uRam2cbe4928;
  uStack_94 = uRam2cbe492c;
  uStack_90 = uRam2cbe4930;
  uStack_8c = uRam2cbe4934;
  uStack_88 = uRam2cbe4938;
  uStack_84 = uRam2cbe493c;
  uStack_80 = uRam2cbe4940;
  uStack_7c = (undefined2)uRam2cbe4944;
  uStack_7a = (undefined1)((uint)uRam2cbe4944 >> 0x10);
  iVar1 = FUN_0c124528(&uStack_98);
  if (iVar1 == 0) {
LAB_0c59c408:
    if (param_2 < 0) {
      param_2 = -1;
      iVar5 = 0;
      goto LAB_0c59c3aa;
    }
  }
  else {
    pcVar2 = (char *)FUN_0c124590();
    if (pcVar2 == (char *)0x0) {
      FUN_0c124564(iVar1);
      goto LAB_0c59c408;
    }
    iVar5 = 0;
    do {
      if (*pcVar2 == '\b') {
        iVar5 = iVar5 + 1;
      }
      pcVar2 = (char *)FUN_0c124590(iVar1);
    } while (pcVar2 != (char *)0x0);
    FUN_0c124564(iVar1);
    if (param_2 < iVar5) {
      if (param_2 < 0) {
        param_2 = iVar5 + -1;
      }
      else {
        iVar5 = param_2 + 1;
      }
      goto LAB_0c59c3aa;
    }
  }
  iVar5 = 1;
  param_2 = 0;
LAB_0c59c3aa:
  uVar3 = func_0x0c4c86e0(param_1,0);
  uVar4 = func_0x0c4c86e0(param_1,1);
  func_0x0c4c8d60(uVar3,0x2cbe49cc,iVar5);
  FUN_0c12a8bc(0x2011f06c,0x80,0x2cbe49e0,param_2);
  FUN_0c130d20(6,0x2cbe4a0c,0x2cbe3f14,0x2cd3d4cc,0x2011f06c);
  FUN_0c990c88(uVar4,0x2011f06c);
  return;
}


