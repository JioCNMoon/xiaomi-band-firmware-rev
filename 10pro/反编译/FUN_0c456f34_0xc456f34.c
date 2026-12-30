// FUN_0c456f34 @ 0xc456f34  (thumb)

void FUN_0c456f34(undefined4 param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_d0;
  undefined *puStack_cc;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_78;
  undefined *puStack_74;
  undefined *puStack_64;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x13) = 0;
  func_0x0c4c7d10(param_2,0x16,0);
  if (param_5 != '\0') {
    func_0x0c4c8930(&iStack_d0);
    uStack_a0 = 200;
    uStack_b0 = 0x1c05a131;
    uStack_ac = **(undefined4 **)(param_2 + 0x18);
    uStack_a4 = **(undefined4 **)(param_3 + 0x18);
    uVar4 = (*(undefined4 **)(param_3 + 0x18))[1];
    puStack_cc = &UNK_0c5168c1;
    uStack_a8 = 0x80000000;
    iStack_d0 = param_2;
    iStack_b4 = param_3;
    func_0x0c4c7ce0(&iStack_d0);
    uStack_ac = *(undefined4 *)(*(int *)(param_2 + 0x18) + 4);
    puStack_cc = &UNK_0c5168d1;
    uStack_a8 = 0x80000000;
    uStack_a4 = uVar4;
    func_0x0c4c7ce0(&iStack_d0);
    sVar1 = func_0x0c4c9268(param_2);
    if (*(int *)(param_2 + 0x44) == 0) {
      iVar2 = 0x100;
    }
    else if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(*(int *)(param_2 + 0x18) + 0x18) < 0x100))
    {
      iVar2 = 0x7000 / *(int *)(param_2 + 0x44);
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)(short)iVar2;
        if (299 < iVar2) {
          iVar2 = 300;
        }
      }
    }
    else {
      iVar2 = FUN_0c456738(param_2);
      iVar2 = *(int *)(param_2 + 0x44) + iVar2 * -2;
      if (iVar2 < 1) {
        iVar2 = 300;
      }
      else {
        iVar2 = (int)(short)(0x6400 / iVar2);
        if (299 < iVar2) {
          iVar2 = 300;
        }
      }
    }
    iStack_78 = func_0x0c4c9448(param_2,0,0x44);
    uRam201102c8 = (undefined1)iStack_78;
    uRam201102c9 = 0xfa;
    iRam201102cc = (int)sVar1;
    iRam201102d0 = iVar2;
    func_0x0c4c8930(&iStack_78);
    puStack_74 = &UNK_0c516af9;
    uStack_48 = 200;
    uStack_54 = 0;
    uStack_50 = 0x80000000;
    uStack_58 = 0x1c05a131;
    puStack_64 = &UNK_0c516b65;
    uStack_4c = 100;
    iStack_78 = param_2;
    iStack_5c = param_3;
    func_0x0c4c7ce0(&iStack_78);
    return;
  }
  iVar3 = *(int *)(*(int *)(param_3 + 0x18) + 8);
  uVar4 = *(undefined4 *)(*(int *)(param_3 + 0x18) + 0xc);
  *(int *)(*(int *)(param_2 + 0x18) + 8) = iVar3;
  iVar2 = *(int *)(param_2 + 0x44);
  if (iVar2 == 0) {
    iVar2 = 1;
    *(undefined4 *)(param_2 + 0x44) = 1;
  }
  iVar2 = (iVar3 << 8) / iVar2;
  *(int *)(param_2 + 0x50) = iVar2;
  *(int *)(param_2 + 0x54) = iVar2;
  *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc) = uVar4;
  uVar4 = (*(undefined4 **)(param_3 + 0x18))[1];
  **(undefined4 **)(param_2 + 0x18) = **(undefined4 **)(param_3 + 0x18);
  *(undefined4 *)(*(int *)(param_2 + 0x18) + 4) = uVar4;
  iVar2 = func_0x0c4c8468(param_2,0x2cce61ec);
  if (iVar2 == 0) {
    uVar4 = *(undefined4 *)(*(int *)(param_3 + 0x18) + 0xc);
    *(undefined4 *)(*(int *)(param_2 + 0x18) + 8) = *(undefined4 *)(*(int *)(param_3 + 0x18) + 8);
    *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc) = uVar4;
  }
  else {
    if (*(int *)(param_2 + 0x44) == 0) {
      iVar2 = 0x100;
    }
    else if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(*(int *)(param_2 + 0x18) + 0x18) < 0x100))
    {
      iVar2 = 0x7000 / *(int *)(param_2 + 0x44);
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)(short)iVar2;
        if (299 < iVar2) {
          iVar2 = 300;
        }
      }
    }
    else {
      iVar2 = FUN_0c456738(param_2);
      iVar2 = *(int *)(param_2 + 0x44) + iVar2 * -2;
      if (iVar2 < 1) {
        iVar2 = 300;
      }
      else {
        iVar2 = (int)(short)(0x6400 / iVar2);
        if (299 < iVar2) {
          iVar2 = 300;
        }
      }
    }
    func_0x0c4c81b8(param_2,iVar2);
    func_0x0c4c7d88(param_2,0xff,0);
    iVar2 = func_0x0c4c86e0(param_2,1);
    if ((iVar2 != 0) && (iVar3 = func_0x0c4c81c0(iVar2,1), iVar3 != 0)) {
      func_0x0c4c91b0(iVar2,1);
    }
    if (*(char *)(*(int *)(param_2 + 0x18) + 0x14) != '\0') {
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x11) = 1;
    }
  }
  FUN_0c4569f8(param_2,param_3);
  func_0x0c4c93a8();
  uVar4 = func_0x0c4c8a08();
  func_0x0c4c8d00(param_3,uVar4);
  return;
}


