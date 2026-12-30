// FUN_0c03f690 @ 0xc03f690  (thumb)

undefined4 FUN_0c03f690(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  func_0x0c04cf84();
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (((param_2 - 1U < 0x10) && (param_3 != 0)) && (param_4 != 0)) {
    do {
      uVar2 = *(uint *)(param_4 + iVar4 * 4);
      if (uVar2 < 0x400) {
        iVar1 = *(int *)(param_1 + 0x40);
        if (iVar1 != 0) {
          iVar5 = param_1 + iVar1 * 4;
          uVar3 = *(uint *)(iVar5 + 0x40);
          if (uVar2 <= uVar3) {
            if (uVar2 == uVar3) {
              *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(param_3 + iVar4 * 4);
            }
            goto LAB_0c03f6de;
          }
        }
        *(uint *)(iVar1 * 4 + param_1 + 0x44) = uVar2;
        *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_3 + iVar4 * 4);
        *(int *)(param_1 + 0x40) = iVar1 + 1;
      }
LAB_0c03f6de:
      iVar4 = iVar4 + 1;
    } while (param_2 != iVar4);
  }
  return 0;
}


