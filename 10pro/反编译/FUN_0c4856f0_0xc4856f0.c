// FUN_0c4856f0 @ 0xc4856f0  (thumb)

void FUN_0c4856f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb96eec,0x2cba4d94,0x2cd23a7c);
  uVar1 = FUN_0c125c38(0x2cba5f0c);
  iVar2 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
  if (iVar2 == 0) {
    uVar1 = 0x2cb32824;
  }
  else {
    func_0x0c4c9188(iVar2,1,0,0);
    *(int *)(iRam2011179c + 8) = iVar2;
    iVar2 = FUN_0c9a39bc(param_1);
    if (iVar2 == 0) {
      uVar1 = 0x2cba5d88;
    }
    else {
      FUN_0c3ff898(iVar2,0x2010d2e8,0xff,0);
      func_0x0c4c9188(iVar2,9,0,0xffffffcd);
      FUN_0c9a40c8(iVar2,(uint)*(byte *)*puRam20111794 * 0x3c);
      FUN_0c9a39d8(iVar2,0x2cba6218);
      *(int *)(iRam2011179c + 0x1c) = iVar2;
      iVar3 = func_0x0c4c8f30(param_1);
      if (iVar3 == 0) {
        uVar1 = 0x2cba657c;
      }
      else {
        func_0x0c4c8420(iVar3,0x200007d1);
        func_0x0c4c8830(iVar3,2,0);
        FUN_0c3ff898(iVar3,0x2010cf10,0x99,0);
        uVar1 = FUN_0c125c38(0x2cba622c);
        func_0x0c4c9490(iVar3,uVar1);
        func_0x0c4c8ef0(iVar3,iVar2,0xe,0,8);
        func_0x0c4c8960(iVar3,2);
        func_0x0c4c83f0(iVar3,&UNK_0c5456d9,7,0);
        *(int *)(iRam2011179c + 0x20) = iVar3;
        iVar2 = FUN_0c3fb858();
        if ((iVar2 == 0xc) || (iVar2 == 0x13)) {
          func_0x0c4c8420(iVar3,0x130);
          func_0x0c4c8bf8(iVar3,0);
        }
        iVar2 = func_0x0c4c8d58(param_1,0);
        if (iVar2 == 0) {
          uVar1 = 0x2cba6244;
        }
        else {
          func_0x0c4c7fa0(iVar2,0x2cba6250);
          func_0x0c4c8ef0(iVar2,iVar3,0x14,5,0xfffffffe);
          *(int *)(iRam2011179c + 0x18) = iVar2;
          iVar2 = FUN_0c483614(param_1,0x2cb94e50);
          if (iVar2 != 0) {
            uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
            uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
            func_0x0c4c8cb8(iVar2,uStack_24,0);
            func_0x0c4c9188(iVar2,5,0,0xfffffffc);
            func_0x0c4c83f0(iVar2,&UNK_0c545cbd,7,0);
            *(int *)(iRam2011179c + 0x24) = iVar2;
            return;
          }
          uVar1 = 0x2cba658c;
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23a7c,uVar1);
  return;
}


