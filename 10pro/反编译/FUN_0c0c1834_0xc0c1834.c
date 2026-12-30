// FUN_0c0c1834 @ 0xc0c1834  (thumb)

undefined4 * FUN_0c0c1834(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c077ba8(param_2);
  func_0x0c0c7e28(&uStack_50,0,0x30);
  if ((param_2 != 0) && (param_3 != 0)) {
    param_2 = param_2 + 0x44;
    iVar2 = FUN_0c0a9e18(param_2);
    if ((iVar2 != 0) && (iVar2 = FUN_0c0a9e18(param_2), iVar2 != 0)) {
      if (param_3 == iVar2) {
        FUN_0c0a7770(&uStack_50,0,0,uVar1,*(undefined4 *)(param_3 + 0x1c));
        FUN_0c0a7770(&uStack_40,uStack_50,iStack_44,*(undefined4 *)(param_3 + 0x18),
                     iStack_44 + *(int *)(param_3 + 0x20));
        FUN_0c0a7770(&uStack_30,0,0,0,0);
      }
      else {
        do {
          iVar3 = iVar2;
          iVar2 = FUN_0c0a9e38(param_2);
          if (iVar2 == 0) goto LAB_0c0c1884;
        } while (param_3 != iVar2);
        iVar2 = *(int *)(iVar3 + 0x1c);
        if (iVar2 == *(int *)(param_3 + 0x1c)) {
          FUN_0c0a7770(&uStack_50,*(undefined4 *)(iVar3 + 0x18),iVar2,
                       *(undefined4 *)(param_3 + 0x18),iVar2 + *(int *)(param_3 + 0x20));
        }
        else {
          FUN_0c0a7770(&uStack_50,*(undefined4 *)(iVar3 + 0x18),iVar2,uVar1,
                       *(int *)(iVar3 + 0x20) + iVar2);
          FUN_0c0a7770(&uStack_40,0,iStack_44,uVar1,*(undefined4 *)(param_3 + 0x1c));
          FUN_0c0a7770(&uStack_30,uStack_40,uStack_34,*(undefined4 *)(param_3 + 0x18),
                       *(int *)(param_3 + 0x1c) + *(int *)(param_3 + 0x20));
        }
      }
    }
  }
LAB_0c0c1884:
  *param_1 = uStack_50;
  param_1[1] = uStack_4c;
  param_1[2] = uStack_48;
  param_1[3] = iStack_44;
  param_1[4] = uStack_40;
  param_1[5] = uStack_3c;
  param_1[6] = uStack_38;
  param_1[7] = uStack_34;
  param_1[8] = uStack_30;
  param_1[9] = uStack_2c;
  param_1[10] = uStack_28;
  param_1[0xb] = uStack_24;
  return param_1;
}


