// FUN_0c5e0ea8 @ 0xc5e0ea8  (thumb)

void FUN_0c5e0ea8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)bRam200ddd45;
  uVar4 = (uint)bRam200ddd46;
  if ((uVar5 != 10) && (uVar5 == uVar4)) {
    FUN_0c130d20(6,0x2cbf8348,0x2cbf71b0,0x2cd42bfc,*(undefined4 *)(uVar5 * 0x10 + 0x2cd42c14));
    return;
  }
  bRam200ddd45 = bRam200ddd46;
  uRam2012432c = uRam20124328;
  bVar2 = (byte)param_2;
  bRam200ddd44 = bRam200ddd46;
  uVar3 = param_3;
  if (uVar4 != 10) {
    if (*(int *)(uVar4 * 0x10 + 0x2cd42c1c) != 0) {
      bRam200ddd44 = bVar2;
      FUN_0c130d20(6,0x2cbf8374,0x2cbf71b0,0x2cd42bfc,*(undefined4 *)(uVar4 * 0x10 + 0x2cd42c14));
      (**(code **)((uint)bRam200ddd45 * 0x10 + 0x2cd42c1c))(param_1,param_3);
      bRam200ddd44 = 10;
      uVar4 = (uint)bRam200ddd45;
      uVar3 = param_3;
      if (uVar4 == 10) goto LAB_0c5e0f2e;
    }
    bRam200ddd44 = 10;
    bRam200ddd46 = bVar2;
    uRam20124328 = param_3;
    if (param_2 != 10) {
      FUN_0c130d20(6,0x2cbf8398,0x2cbf71b0,0x2cd42bfc,*(undefined4 *)(uVar4 * 0x10 + 0x2cd42c14),
                   *(undefined4 *)(param_2 * 0x10 + 0x2cd42c14));
      uVar4 = (uint)bRam200ddd45;
      if (uVar4 == 10) {
        param_2 = (uint)bRam200ddd46;
        bVar2 = bRam200ddd46;
        uVar3 = uRam20124328;
        goto LAB_0c5e0f2e;
      }
    }
    uVar3 = uRam2012432c;
    if (iRam200ddd48 < 5) {
      iRam200ddd48 = iRam200ddd48 + 1;
      iVar1 = iRam200ddd48 * 8;
      *(char *)(iRam200ddd48 * 8 + 0x200ddd4c) = (char)uVar4;
      *(undefined4 *)(iVar1 + 0x200ddd50) = uVar3;
      FUN_0c5e0df4();
      param_2 = (uint)bRam200ddd46;
      bVar2 = bRam200ddd46;
      uVar3 = uRam20124328;
    }
    else {
      FUN_0c130d20(3,0x2cbf83c0,0x2cbf71b0,0x2cd42be8);
      param_2 = (uint)bRam200ddd46;
      bVar2 = bRam200ddd46;
      uVar3 = uRam20124328;
    }
  }
LAB_0c5e0f2e:
  uRam20124328 = uVar3;
  bRam200ddd46 = bVar2;
  if (*(int *)(param_2 * 0x10 + 0x2cd42c18) != 0) {
    func_0x0c4c8a30(param_1);
    FUN_0c130d20(6,0x2cbf83e0,0x2cbf71b0,0x2cd42bfc,
                 *(undefined4 *)((uint)bRam200ddd46 * 0x10 + 0x2cd42c14),param_3);
    (**(code **)((uint)bRam200ddd46 * 0x10 + 0x2cd42c18))(param_1,param_3);
  }
  return;
}


