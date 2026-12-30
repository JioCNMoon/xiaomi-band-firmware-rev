// FUN_0c4e4c8e @ 0xc4e4c8e  (thumb)

void FUN_0c4e4c8e(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  (*(code *)*puRam200eb688)(param_1,0);
  if (param_3 != 0) {
    *(int *)(param_1 + 0x3c) = param_3;
  }
  uVar1 = FUN_0c125c38(0x2cbbb33c);
  iVar2 = func_0x0c4c86e0(param_2,0xffffffff);
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1aca8);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2ad08);
  }
  else if (iVar2 != 0) {
    FUN_0c40a950(iVar2,uVar1);
    goto LAB_0c4e4df2;
  }
  uVar5 = 0;
  uVar1 = FUN_0c9a7260(param_2,uVar1,0,0,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  func_0x0c4c91b0(param_2,0x10);
  func_0x0c4c91b0(param_2,2);
  iRam20115a10 = FUN_0c9a7834(param_2);
  func_0x0c4c8248(iRam20115a10,0xfffffff5,0);
  func_0x0c4c8420(iRam20115a10,400);
  func_0x0c4c80e8(iRam20115a10,0x10e);
  iVar2 = iRam20115a10;
  uVar1 = Keyboard(0x2010cfb8);
  func_0x0c4c8e78(iVar2,uVar1,0);
  func_0x0c4c8830(iRam20115a10,2,0);
  FUN_0c9a7850(iRam20115a10,0);
  FUN_0c9a7a08(iRam20115a10,3);
  func_0x0c4c9188(iRam20115a10,2,0,100);
  iRam20115a0c = func_0x0c4c7a40(0x18);
  if (iRam20115a0c != 0) {
    do {
      iVar2 = iRam20115a0c;
      puVar4 = (undefined4 *)(iRam20115a0c + uVar5 * 4);
      switch(uVar5 & 0xffff) {
      case 1:
        uVar1 = FUN_0c125c38(0x2cbbb380);
        break;
      case 2:
        uVar1 = FUN_0c125c38(0x2cbbb3c4);
        break;
      case 3:
        uVar1 = FUN_0c125c38(0x2cbbb408);
        break;
      case 4:
        uVar1 = FUN_0c125c38(0x2cbbb44c);
        break;
      case 5:
        goto code_r0x0c4e4d90;
      default:
        uVar1 = FUN_0c125c38(0x2cbbb4ac);
      }
      *puVar4 = uVar1;
      uVar5 = uVar5 + 1;
    } while( true );
  }
LAB_0c4e4df2:
  if ((param_1 != 0) && (iRam20115a10 != 0)) {
    (*(code *)puRam200eb688[0xe])(param_1);
  }
  return;
code_r0x0c4e4d90:
  uVar1 = FUN_0c125c38(0x2cbbb494);
  *(undefined4 *)(iVar2 + uVar5 * 4) = uVar1;
  FUN_0c9a7b8c(iRam20115a10,iRam20115a0c,6);
  FUN_0c99c430(iRam20115a10,6);
  func_0x0c4c83f0(iRam20115a10,&UNK_0c5a4b89,0xc,0);
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0x90,0x60);
  FUN_0c9884ec(uVar1,0x2cb8baf0);
  func_0x0c4c9188(uVar1,5,0,0xfffffffd);
  FUN_0c4e493c();
  func_0x0c4c83f0(uVar1,&UNK_0c5a4bb5,7,0);
  goto LAB_0c4e4df2;
}


