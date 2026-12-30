// FUN_0c5aaa78 @ 0xc5aaa78  (thumb)

void FUN_0c5aaa78(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  for (; param_2 = param_2 + 1, param_3 != unaff_r6; param_3 = *(int *)(param_3 + 4)) {
  }
  iVar3 = 0;
  do {
    iVar2 = iVar3;
    param_4 = *(int *)(param_4 + 4);
    iVar3 = iVar2 + 1;
  } while (param_4 != unaff_r6);
  func_0x0c4c9188(param_1,2,0,(iVar2 + 0x18 + param_2 * 0xf) * 8);
  iVar3 = *(int *)(unaff_r5[3] + 0x44);
  if (iVar3 == 0) {
    iVar3 = unaff_r5[4];
  }
  else {
    func_0x0c4c81b8(unaff_r5[3],0x2400 / iVar3);
    iVar3 = unaff_r5[4];
  }
  if (iVar3 == 0) {
    iVar3 = func_0x0c4c8f30(unaff_r5[2]);
    unaff_r5[4] = iVar3;
  }
  uVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(iVar3,uVar1,0);
  get_selected(unaff_r5[4],0);
  func_0x0c4c8628(unaff_r5[4],0x200007d1);
  func_0x0c4c8830(unaff_r5[4],2,0);
  uVar4 = unaff_r5[4];
  uVar1 = FUN_0c125c38(0x2cbe757c);
  func_0x0c4c9490(uVar4,uVar1);
  *(undefined1 *)((int)unaff_r7 + 2) = 0xaa;
  *(undefined2 *)unaff_r7 = 0xaaaa;
  func_0x0c4c8a70(unaff_r5[4],*unaff_r7,0);
  func_0x0c4c8ef0(unaff_r5[4],unaff_r5[3],0x14,0xfffffffc);
  func_0x0c4c8090(*unaff_r5);
  func_0x0c4c9420(*unaff_r5,0,1);
  return;
}


