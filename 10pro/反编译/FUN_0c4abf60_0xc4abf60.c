// FUN_0c4abf60 @ 0xc4abf60  (thumb)

void FUN_0c4abf60(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8960(*(undefined4 *)(param_4 + 0xe0),param_2,param_3 + 0x1f0);
  func_0x0c4c8960(uRam20113354,1);
  if (iRam2011334c != 0) {
    iVar1 = func_0x0c4c81c0(iRam2011334c,1);
    if (iVar1 == 0) {
      func_0x0c4c8de8(iRam2011334c);
      iRam2011334c = FUN_0c9a7244(uRam20113348);
    }
    func_0x0c4c8960(iRam2011334c,1);
  }
  func_0x0c4c91b0(*unaff_r4,1);
  uVar2 = func_0x0c4c8d58(*unaff_r4,0);
  func_0x0c4c7fa0(uVar2,0x2cbaadc8);
  *(undefined1 *)(unaff_r7 + 6) = 0x1e;
  *(undefined2 *)(unaff_r7 + 4) = 0x1e1e;
  func_0x0c4c85c8(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c7d08(uVar2,0xff,0);
  func_0x0c4c8ef0(uVar2,*unaff_r4,1,0);
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  uVar2 = func_0x0c4c8d58(*unaff_r4,0);
  func_0x0c4c7fa0(uVar2,0x2cba1d0c);
  func_0x0c4c8ef0(uVar2,*unaff_r4,2,0);
  func_0x0c4c8628(uVar2,0x80);
  uVar2 = func_0x0c4c8f30(*unaff_r4);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  uVar3 = FUN_0c125c38(0x2cbae344);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8ef0(uVar2,*unaff_r4,2,0);
  func_0x0c4c84c8(*unaff_r4,0xc);
  uRam20113304 = func_0x0c4c7ed0(&UNK_0c56c959,3000,0);
  return;
}


