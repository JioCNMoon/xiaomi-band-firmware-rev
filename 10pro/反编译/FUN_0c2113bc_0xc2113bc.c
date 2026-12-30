// FUN_0c2113bc @ 0xc2113bc  (thumb)

ulonglong FUN_0c2113bc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_48;
  uint uStack_44;
  int *piStack_40;
  uint uStack_3c;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_1c;
  
  func_0x0c4c8980(auStack_64,0,0x48);
  uStack_60 = 1;
  uStack_1c = 0;
  iStack_2c = param_3 + param_2;
  iStack_58 = 0x20;
  uStack_54 = 1;
  iStack_68 = param_1;
  uStack_5c = param_4;
  iStack_30 = param_2;
  iVar1 = FUN_0c202a4c(&iStack_68);
  if (iVar1 == 0) {
    uVar4 = FUN_0c2051c0(&iStack_68);
    iVar1 = (int)(uVar4 >> 0x20);
    piVar2 = (int *)uVar4;
    if (iVar1 != 6) {
      if (iStack_58 == -0x56) {
        return uVar4;
      }
      uVar5 = FUN_0c202220(&iStack_68,0x2cb3ccb0);
      if ((int)uVar5 == 0) {
        return uVar4;
      }
      if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar2,iVar1);
      }
    }
  }
  if (iStack_58 == -0x7c) {
    if ((0xfffffff4 < uStack_44) && (iVar1 = *piStack_48, *piStack_48 = iVar1 + -1, iVar1 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(iStack_68 + 0x10));
    }
joined_r0x0c2114b8:
    if ((0xfffffff4 < uStack_3c) && (iVar1 = *piStack_40, *piStack_40 = iVar1 + -1, iVar1 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(iStack_68 + 0x10));
    }
  }
  else {
    if (iStack_58 + 0x7b < 0 == SCARRY4(iStack_58,0x7b)) {
      if ((iStack_58 != -0x57) && (0x2f < iStack_58 + 0x55U)) {
        return 0;
      }
    }
    else if (iStack_58 != -0x7d) {
      piStack_40 = piStack_48;
      uStack_3c = uStack_44;
      if (iStack_58 + 0x7f < 0 != SCARRY4(iStack_58,0x7f)) {
        return 0;
      }
      goto joined_r0x0c2114b8;
    }
    if (0xd3 < (int)piStack_48) {
      FUN_0c1b64b4(*(undefined4 *)(iStack_68 + 0x10));
    }
  }
  return 0;
}


