// FUN_0c4a21fc @ 0xc4a21fc  (thumb)

void FUN_0c4a21fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r5;
  undefined4 uVar6;
  int unaff_r6;
  int *unaff_r7;
  
  iVar5 = *unaff_r7;
  uVar1 = *unaff_r5;
  unaff_r7[2] = param_3;
  uVar1 = func_0x0c4c81e0(uVar1,param_3);
  iVar3 = unaff_r7[2];
  unaff_r5[4] = uVar1;
  func_0x0c4c83f8(uVar1,iVar3);
  iVar3 = func_0x0c4c9518(unaff_r7 + 7,0x2cb8639c);
  if (iVar3 == 0) {
    func_0x0c4c8628(unaff_r5[4],0xa0,0x2e);
  }
  else {
    iVar3 = func_0x0c4c9518(unaff_r7 + 7,0x2cb89b78);
    if (iVar3 == 0) {
      func_0x0c4c8628(unaff_r5[4],0xde,0x40);
    }
    else {
      func_0x0c4c8628(unaff_r5[4],0x200007d1,0x40);
    }
  }
  func_0x0c4c8770(unaff_r5[4],0);
  uVar1 = unaff_r5[4];
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  if (unaff_r5[5] == 0) {
    uVar1 = lineNumber(unaff_r5[4]);
    unaff_r5[5] = uVar1;
  }
  if (unaff_r5[4] != 0) {
    func_0x0c4c91b0(unaff_r5[4],1);
  }
  if (unaff_r5[7] != 0) {
    func_0x0c4c8960(unaff_r5[7],1);
  }
  func_0x0c4c7d08(unaff_r5[5],0x99,0);
  iVar3 = unaff_r5[5];
  if (*(int *)(iVar3 + 0x44) == 0) {
    uVar1 = unaff_r5[4];
    iVar2 = 0;
  }
  else {
    func_0x0c4c81b8(iVar3,0x2400 / *(int *)(iVar3 + 0x44));
    uVar1 = unaff_r5[4];
    iVar2 = -*(int *)(iVar3 + 0x44) + 0x24;
    if (iVar2 < 0) {
      iVar2 = -*(int *)(iVar3 + 0x44) + 0x27;
    }
    iVar2 = iVar2 >> 2;
  }
  if (iVar5 < 1) {
    func_0x0c4c9188(uVar1,2,iVar2,unaff_r6 * 0x80 + 0x132);
    iVar5 = unaff_r5[6];
  }
  else {
    iVar4 = (iVar5 + -1) * 8;
    if (unaff_r6 < 1) {
      func_0x0c4c9188(uVar1,2,iVar2,iVar5 * 0x78 + iVar4 + 0x176);
    }
    else {
      func_0x0c4c9188(uVar1,2,iVar2,iVar4 + iVar5 * 0x78 + 0x182 + unaff_r6 * 0x80);
    }
    iVar5 = unaff_r5[6];
  }
  if (iVar5 == 0) {
    iVar5 = func_0x0c4c8f30(unaff_r5[4]);
    unaff_r5[6] = iVar5;
  }
  iVar3 = *(int *)(iVar3 + 0x44);
  if (iVar3 != 0) {
    iVar3 = (0x24 - iVar3) / 2 + 10;
  }
  uVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(iVar5,uVar1,0);
  get_selected(unaff_r5[6],0);
  func_0x0c4c8628(unaff_r5[6],0x200007d1);
  func_0x0c4c8830(unaff_r5[6],2,0);
  uVar6 = unaff_r5[6];
  uVar1 = FUN_0c125c38(uRam2cd1a64c);
  func_0x0c4c9490(uVar6,uVar1);
  *(undefined2 *)(unaff_r7 + 4) = 0xaaaa;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xaa;
  func_0x0c4c8a70(unaff_r5[6],unaff_r7[4],0);
  iVar5 = func_0x0c4c9518(unaff_r7 + 7,0x2cb8639c);
  if ((iVar5 != 0) && (iVar5 = func_0x0c4c9518(unaff_r7 + 7,0x2cb89b78), iVar5 != 0)) {
    func_0x0c4c8ef0(unaff_r5[6],unaff_r5[5],0x14,iVar3);
    return;
  }
  func_0x0c4c8ef0(unaff_r5[5],unaff_r5[6],0x14,5);
  func_0x0c4c92b0(unaff_r5[4],7);
  return;
}


