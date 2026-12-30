// FUN_0c4cea00 @ 0xc4cea00  (thumb)

void FUN_0c4cea00(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c9a5590(param_1,0);
  FUN_0c9a55ac(uVar1,0x2cbadb08);
  func_0x0c4c9188(uVar1,2,0);
  iVar2 = func_0x0c4c8d58(param_1,0);
  iVar3 = func_0x0c4c8f30(param_1);
  func_0x0c4c8a70(iVar3,0xffffff,0);
  func_0x0c4c8da0(iVar3,0xff,0);
  func_0x0c4c8830(iVar3,2,0);
  uVar1 = Keyboard(0x2010cee0);
  CURLOPT_HTTPPROXYTUNNEL(iVar3,uVar1,0);
  func_0x0c4c8628(iVar3,400,0x20);
  func_0x0c4c8bf8(iVar3,3);
  if ((iVar2 != 0) && (iVar3 != 0)) {
    switch(param_2) {
    case 0:
      func_0x0c4c7fa0(iVar2,0x2cbb6b94);
      uVar1 = FUN_0c125c38(0x2cbb6bc4);
      func_0x0c4c9490(iVar3,uVar1);
      break;
    case 1:
      func_0x0c4c7fa0(iVar2,0x2cbb6bdc);
      uVar1 = FUN_0c125c38(0x2cbb6c0c);
      func_0x0c4c9490(iVar3,uVar1);
      break;
    case 2:
      func_0x0c4c7fa0(iVar2,0x2cbb6c28);
      uVar1 = FUN_0c125c38(0x2cbb6c58);
      func_0x0c4c9490(iVar3,uVar1);
      break;
    case 3:
      func_0x0c4c7fa0(iVar2,0x2cbb6c74);
      uVar1 = FUN_0c125c38(0x2cbb6ca4);
      func_0x0c4c9490(iVar3,uVar1);
      break;
    case 4:
      func_0x0c4c7fa0(iVar2,0x2cbb6cc0);
      uVar1 = FUN_0c125c38(0x2cbb6cf0);
      func_0x0c4c9490(iVar3,uVar1);
      break;
    case 5:
      func_0x0c4c7fa0(iVar2,0x2cbb6d10);
      uVar1 = FUN_0c125c38(0x2cbb6d40);
      func_0x0c4c9490(iVar3,uVar1);
      break;
    case 6:
      func_0x0c4c7fa0(iVar2,0x2cbb6bdc);
      uVar1 = FUN_0c125c38(0x2cbb6d58);
      func_0x0c4c9490(iVar3,uVar1);
      break;
    case 7:
      func_0x0c4c7fa0(iVar2,0x2cbb6cc0);
      uVar1 = FUN_0c125c38(0x2cbb6d74);
      func_0x0c4c9490(iVar3,uVar1);
      func_0x0c4c9188(iVar2,2,0,0x32);
      func_0x0c4c8ef0(iVar3,iVar2,0xe,0,0xfffffff3);
      uVar1 = FUN_0c988474(param_1);
      func_0x0c4c8628(uVar1,0xf0,0x60);
      uVar4 = FUN_0c125c38(0x2cbb75fc);
      FUN_0c988688(uVar1,uVar4);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
      func_0x0c4c8cb8(uVar1,uStack_1c,0);
      uVar4 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar1,uVar4,0);
      func_0x0c4c83f0(uVar1,&UNK_0c58e9ed,7,0);
      func_0x0c4c8ef0(uVar1,iVar3,0xe,0,2);
      return;
    }
    func_0x0c4c9188(iVar2,2,0,0x32);
    func_0x0c4c8ef0(iVar3,iVar2,0xe,0,0xfffffff3);
  }
  return;
}


