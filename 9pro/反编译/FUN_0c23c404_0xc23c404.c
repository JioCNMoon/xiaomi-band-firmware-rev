//  @ 0xc23c404  (thumb)

void FUN_0c23c404(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_54;
  undefined8 uStack_50;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  piVar1 = (int *)func_0x0c071170(0xf0);
  if (piVar1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6a70c1,0x2c6a70b6,0x2c6a876c);
    return;
  }
  func_0x0c06b0e8(6,0x2c6a70f0,0x2c6a5183,0x2c6a876c);
  func_0x0c066740(piVar1,0xf0);
  func_0x0c066740(0x200cbcb8,0x48);
  piRam200ba270 = piVar1;
  iVar2 = func_0x0c3be6a0(param_2);
  *piVar1 = param_1;
  piVar1[1] = iVar2;
  uVar3 = func_0x0c3c8734(0x28);
  iVar2 = func_0x0c4340b0(iVar2,uVar3,0);
  piVar1[2] = iVar2;
  uStack_50 = func_0x0c06b470(0);
  func_0x0c0712d4(&uStack_50,auStack_44);
  iVar2 = iStack_34 + 1;
  iVar4 = iStack_30 + 0x76c;
  uVar3 = uStack_38;
  func_0x0c06b0e8(6,0x2c6a7103,0x2c6a5183,0x2c6a8466,iVar4,iVar2,uStack_38,uStack_3c,uStack_40,
                  uStack_2c);
  if (iRam200cbd28 == 0) {
    func_0x0c06b0e8(6,0x2c6a712e,0x2c6a5183,0x2c6a8466,iVar4,iVar2,uVar3,uStack_3c,uStack_40,
                    uStack_2c);
  }
  else if (10 < iStack_34) {
    iVar2 = func_0x0c3b7514(0x2c6a4f53,0x2c6a715a,&iStack_54);
    if (iVar2 == 4) {
      for (iVar2 = iRam200cbc6c; iVar2 != 0x200cbc68; iVar2 = *(int *)(iVar2 + 4)) {
        if (iStack_30 + 0x76dU == (uint)*(ushort *)(iVar2 + 8)) goto LAB_0c23c4be;
      }
      if (iStack_30 == iStack_54) goto LAB_0c23c4be;
    }
    func_0x0c06b0e8(6,0x2c6a7173,0x2c6a5183,0x2c6a8466,iStack_30,iStack_34,uStack_38,uStack_3c,
                    uStack_40,uStack_2c);
    iStack_54 = iStack_30;
    func_0x0c3b7478(0x2c6a4f53,0x2c6a715a,&iStack_54);
    func_0x0c06b0e8(6,0x2c6a71a8,0x2c6a5183,0x2c6a8668);
    func_0x0c237d10(param_2,param_1);
  }
LAB_0c23c4be:
  *(int **)(param_1 + 0x38) = piVar1;
  uRam200cbcac = func_0x0c3b4534(0x280001,&UNK_0c2bca2d,0);
  return;
}


