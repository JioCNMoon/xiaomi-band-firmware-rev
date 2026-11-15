//  @ 0xc34467c  (thumb)

void FUN_0c34467c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iStack_28;
  undefined2 uStack_24;
  
  if (param_3 == 0) {
    iVar1 = FUN_0c3413d0(4);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c06b0e8(4,0x2c6fffee,0x2c704b1a);
    return;
  }
  iVar1 = FUN_0c344650();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 0x2c700020;
  }
  else {
    func_0x0c4349c0(&iStack_28,0,8);
    iVar1 = func_0x0c071170(param_3 << 5);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = 0x2c70003f;
    }
    else {
      uVar4 = 0;
      param_2 = param_2 + 4;
      iVar2 = iVar1 + 4;
      do {
        *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(param_2 + -4);
        func_0x0c4349f0(iVar2,param_2,0x10);
        uVar4 = uVar4 + 1;
        *(undefined1 *)(iVar2 + 0x10) = *(undefined1 *)(param_2 + 0x10);
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 0x18);
        param_2 = param_2 + 0x20;
        iVar2 = iVar2 + 0x20;
      } while (uVar4 < param_3);
      uStack_24 = (undefined2)param_3;
      iStack_28 = iVar1;
      iVar2 = FUN_0c34191c(1,param_1,&iStack_28,8);
      if (iVar2 != 0) {
        FUN_0c341220();
        return;
      }
      func_0x0c070790(iVar1);
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = 0x2c70006f;
    }
  }
  func_0x0c06b0e8(3,uVar3);
  return;
}


