// FUN_0c165e7c @ 0xc165e7c  (thumb)

int FUN_0c165e7c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  
  piVar3 = (int *)*piRam2010153c;
  if (((char)piVar3[0x1a] != '\0') && (iVar5 = piVar3[1], iVar5 == 0)) {
    iVar2 = FUN_0c171844();
    if (iVar2 == 0) {
      return 0;
    }
    uVar6 = *(undefined4 *)(iRam20101458 + 8);
    iVar2 = func_0x0c19624c(uVar6);
    *piVar3 = iVar2;
    if (iVar2 == 0) {
      FUN_0c175ce8(3,0x2cbde310,0xde,0x2cd822e0,0x2cbde358,uVar6);
      return 0;
    }
    FUN_0c17a1b4(piVar3 + 2,0x20,0x2cbde38c,*(undefined4 *)(iRam200b8060 + 0x34));
    iStack_40 = *piVar3;
    piStack_44 = piVar3 + 2;
    uStack_3c = uVar6;
    iStack_38 = iVar5;
    func_0x0c1962e4(&piStack_44,&iStack_48);
    piVar3[1] = iStack_48;
    if (iStack_48 == 0) {
      FUN_0c175ce8(3,0x2cbde310,0xe6,0x2cd822e0,0x2cbde39c,uVar6);
      func_0x0c195b8c(*piVar3);
      *piVar3 = 0;
      return 0;
    }
    iVar5 = *piVar3;
    func_0x0c195db4(&piStack_44,iStack_48);
    FUN_0c175ce8(4,0x2cbde310,200,0x2cd822d0,0x2cbde3dc,0x2cbde3d0,iVar5,uVar6,piStack_44);
  }
  uVar1 = FUN_0c171d34(iRam20101458,0);
  uVar4 = param_1 + 0x3f;
  iVar5 = FUN_0c171d68(iRam20101458);
  if ((iVar5 == 0) || (uVar4 <= uVar1)) {
    do {
      if (*(char *)(*piRam2010153c + 0x68) == '\0') {
        iVar5 = FUN_0c171d68(iRam20101458);
        if ((iVar5 == 0) || (iVar5 = FUN_0c171d44(iRam20101458,0), iVar5 + uVar4 < uVar1)) {
          iVar5 = (**(code **)(*piRam2010153c + 0x50))(uVar4,param_2);
          goto LAB_0c165ece;
        }
      }
      else {
        iVar5 = func_0x0c19634c(*(undefined4 *)(*piRam2010153c + 4),uVar4);
LAB_0c165ece:
        if (iVar5 != 0) {
          return iVar5;
        }
      }
      iVar5 = FUN_0c171cb8(iRam20101458,0);
    } while (iVar5 != 0);
    FUN_0c175ce8(3,0x2cbde310,0x146,0x2cd822f8,0x2cbde434);
    FUN_0c17185c();
    iVar5 = *(int *)(*piRam2010153c + 4);
    if (iVar5 != 0) {
      FUN_0c17a1f8(&iStack_48,0,4);
      iStack_48 = -3;
      func_0x0c195a8c(iVar5,&iStack_48);
    }
  }
  else {
    FUN_0c175ce8(3,0x2cbde310,0x132,0x2cd822f8,0x2cbde400,uVar4,uVar1);
  }
  return 0;
}


