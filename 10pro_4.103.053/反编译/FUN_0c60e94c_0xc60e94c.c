// FUN_0c60e94c @ 0xc60e94c  (thumb)

bool FUN_0c60e94c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_28;
  
  iVar1 = FUN_0c60e824();
  if (param_1 != 0) {
    iVar2 = func_0x0c597140(param_1,0x2cc48fc4);
    if (iVar2 == 0) {
      (**(code **)(iVar1 + 0x50))(iVar1);
      return true;
    }
    iVar2 = func_0x0c597140(param_1,0x2cbc5a3c);
    if (iVar2 == 0) {
      if (param_2 != 0) {
        func_0x0c596e18(&uStack_48,0,0x28);
        iVar2 = FUN_0c1ff808(param_2,0x2cbbe528);
        iVar3 = FUN_0c1ff808(param_2,0x2cc5ca4c);
        iVar4 = FUN_0c1ff808(param_2,0x2cc48fd4);
        iVar5 = FUN_0c1ff808(param_2,0x2cbc9800);
        if (iVar2 != 0) {
          uStack_44 = *(undefined4 *)(iVar2 + 0x18);
        }
        if (iVar3 != 0) {
          uStack_48 = *(undefined4 *)(iVar3 + 0x18);
        }
        if (iVar4 != 0) {
          uStack_3c = *(undefined4 *)(iVar4 + 0x18);
        }
        if (iVar5 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = FUN_0c200248();
          if (iVar2 != 0) {
            iVar2 = 1;
          }
        }
        uStack_40 = (undefined1)iVar2;
        iVar1 = (**(code **)(iVar1 + 0x1c))(iVar1,&uStack_48);
        return iVar1 == 0;
      }
      func_0x0c597140(param_1,0x2cbd5008);
    }
    else {
      iVar2 = func_0x0c597140(param_1,0x2cbd5008);
      if (iVar2 != 0) {
        iVar2 = func_0x0c597140(param_1,0x2cbc9800);
        if (iVar2 != 0) {
          return false;
        }
        if (param_2 == 0) {
          return false;
        }
        func_0x0c596e18(&uStack_48,0,0x28);
        iVar2 = FUN_0c1ff808(param_2,0x2cbbe528);
        iVar3 = FUN_0c1ff808(param_2,0x2cc5ca4c);
        iVar4 = FUN_0c1ff808(param_2,0x2cc48fd4);
        iVar5 = FUN_0c1ff808(param_2,0x2cbf7584);
        iVar6 = FUN_0c1ff808(param_2,0x2cbc9800);
        if (iVar2 != 0) {
          uStack_44 = *(undefined4 *)(iVar2 + 0x18);
        }
        if (iVar3 != 0) {
          uStack_48 = *(undefined4 *)(iVar3 + 0x18);
        }
        if (iVar4 != 0) {
          uStack_3c = *(undefined4 *)(iVar4 + 0x18);
        }
        if (iVar5 != 0) {
          uStack_28 = *(undefined4 *)(iVar5 + 0x18);
        }
        if (iVar6 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = FUN_0c200248();
          if (iVar2 != 0) {
            iVar2 = 1;
          }
        }
        iVar1 = (**(code **)(iVar1 + 0x24))(iVar1,&uStack_48,iVar2);
        return iVar1 == 0;
      }
      if (param_2 != 0) {
        func_0x0c596e18(&uStack_48,0,0x28);
        iVar2 = FUN_0c1ff808(param_2,0x2cbbe528);
        iVar3 = FUN_0c1ff808(param_2,0x2cc5ca4c);
        iVar4 = FUN_0c1ff808(param_2,0x2cc48fd4);
        iVar5 = FUN_0c1ff808(param_2,0x2cbf7584);
        if (iVar2 != 0) {
          uStack_44 = *(undefined4 *)(iVar2 + 0x18);
        }
        if (iVar3 != 0) {
          uStack_48 = *(undefined4 *)(iVar3 + 0x18);
        }
        if (iVar4 != 0) {
          uStack_3c = *(undefined4 *)(iVar4 + 0x18);
        }
        if (iVar5 != 0) {
          uStack_28 = *(undefined4 *)(iVar5 + 0x18);
        }
        iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,&uStack_48);
        return iVar1 == 0;
      }
    }
    func_0x0c597140(param_1,0x2cbc9800);
  }
  return false;
}


