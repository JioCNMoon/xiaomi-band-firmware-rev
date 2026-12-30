// FUN_0c5a2684 @ 0xc5a2684  (thumb)

void FUN_0c5a2684(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  
  if ((param_3 == 0) || (param_4 < 1)) {
    cVar2 = '\0';
  }
  else {
    param_3 = param_3 + param_4 * 0x14;
    if (*(char *)(param_3 + -0xb) == '\0') {
      cVar2 = '\0';
    }
    else {
      cVar2 = *(char *)(param_3 + -10);
    }
  }
  uVar1 = func_0x0c4c94c0(param_1);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  func_0x0c4c8208(uVar1,4);
  func_0x0c4c9188(*(undefined4 *)(param_2 + 0xc),5,0,0xffffffb9);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  uVar1 = Keyboard(0x2010d0fc);
  uRam2011f8e4 = func_0x0c4c90d8(uVar3,uVar1,0xffffff,0x2cb31d9c);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  uVar1 = Keyboard(0x2010ce5c);
  uVar3 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,cVar2);
  func_0x0c4c90d8(uVar4,uVar1,0xffffff,uVar3);
  if (cVar2 == '\0') {
    func_0x0c4c7af8(*(undefined4 *)(param_2 + 0xc),uRam2011f8e4,0x2cb2de68);
  }
  else {
    func_0x0c4c7af8(*(undefined4 *)(param_2 + 0xc),uRam2011f8e4,0x2cb76660,cVar2);
  }
  uVar1 = func_0x0c4c8f30(param_1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar3 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar1,uVar3,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x660000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x6666);
  func_0x0c4c8a70(*(undefined4 *)(param_2 + 0x18),uStack_2c,0);
  func_0x0c4c8628(*(undefined4 *)(param_2 + 0x18),0x200007d1);
  func_0x0c4c8bf8(*(undefined4 *)(param_2 + 0x18),1);
  func_0x0c4c8830(*(undefined4 *)(param_2 + 0x18),2,0);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  uVar1 = FUN_0c125c38(0x2cbe5c10);
  func_0x0c4c9490(uVar3,uVar1);
  func_0x0c4c9188(*(undefined4 *)(param_2 + 0x18),5,0,0xffffffda);
  return;
}


