//  @ 0xc32ce70  (thumb)

void FUN_0c32ce70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = func_0x0c312630(0x200d5150,0,6,param_3);
  if (iVar1 != 0) {
    if ((int)(*(uint *)(iVar1 + 0x108) << 0x1f) < 0) {
      *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xfffffffe;
      FUN_0c327020(param_3,0);
      func_0x0c316ca4(param_3);
      param_3 = func_0x0c071170(6);
      func_0x0c4349f0(param_3,iVar1,6);
      borderRightWidth(iVar1);
      func_0x0c46a160(iVar1);
      if (pcRam200d51c8 != (code *)0x0) {
        (*pcRam200d51c8)(param_3,0);
      }
    }
    else {
      piVar4 = (int *)func_0x0c071170(4);
      *piVar4 = iVar1;
      FUN_0c328254(param_1,param_2,piVar4);
    }
  }
  iVar1 = FUN_0c32ce24(param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) << 0x1f < 0) {
      uVar2 = func_0x0c071170(8);
      uVar5 = *(uint *)(iVar1 + 8);
      *(uint *)(iVar1 + 8) = uVar5 & 0xfffffffe;
      if ((int)(uVar5 << 0x1b) < 0) {
        func_0x0c3153dc(iVar1);
      }
      func_0x0c4349f0(uVar2,iVar1,8);
      func_0x0c316c5c(uVar2);
      FUN_0c327020(iVar1,0,4);
      FUN_0c327cd0();
      iVar3 = iVar1;
      if (*(char *)(iVar1 + 0x26) != -1) {
        iVar3 = iVar1 + 0x20;
      }
      FUN_0c323a40(iVar3,1,0);
      translateY(iVar1,0);
    }
    else {
      piVar4 = (int *)func_0x0c071170(4);
      *piVar4 = iVar1;
      FUN_0c327c4e(param_1,param_2,piVar4);
    }
  }
  func_0x0c070790(param_3);
  return;
}


