// FUN_0c4ca5d8 @ 0xc4ca5d8  (thumb)

void FUN_0c4ca5d8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar4 != 0) {
      FUN_0c06aeb8(6,0x2c7b13f4);
      return;
    }
  }
  else {
    uVar3 = *(ushort *)(iVar4 + 4) + 8 & 0xffff;
    if (*(char *)(*(int *)(param_1 + 0x20) + 0x3c) == '\0') {
      uVar5 = (uint)*(ushort *)(param_1 + 0x48);
      iVar1 = hula_hoop(uVar5);
      if (iVar1 != 0) {
        func_0x0c4349c0(iVar1,0,uVar5);
        iVar2 = *(int *)(param_1 + 0x18);
        if (iVar2 == 0) {
          if (uVar5 < uVar3) {
            func_0x0c4349f0(iVar1,iVar4,uVar5);
            *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar5;
          }
          else {
            func_0x0c4349f0(iVar1,iVar4,uVar3);
            *(undefined1 *)(param_1 + 0x14) = 1;
            uVar5 = uVar3;
          }
        }
        else if ((int)uVar5 < (int)(uVar3 - iVar2)) {
          func_0x0c4349f0(iVar1,iVar2 + iVar4,uVar5);
          *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar5;
        }
        else {
          uVar5 = uVar3 - iVar2 & 0xffff;
          func_0x0c4349f0(iVar1,iVar2 + iVar4,uVar5);
          *(undefined1 *)(param_1 + 0x14) = 1;
        }
        if (*(code **)(param_1 + 8) != (code *)0x0) {
          (**(code **)(param_1 + 8))(*(undefined2 *)(param_1 + 6),iVar1,uVar5);
        }
        FUN_0c070790(iVar1);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x14) = 1;
      if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 8))(*(undefined2 *)(param_1 + 6),iVar4,uVar3);
        return;
      }
    }
  }
  return;
}


