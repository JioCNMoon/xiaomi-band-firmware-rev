// FUN_0c845b70 @ 0xc845b70  (thumb)

void FUN_0c845b70(int *param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return;
  }
  func_0x0c596ca0(iVar2,1);
  iVar1 = iRam20116110;
  if ((iRam20116110 != 0) && (cRam2011610c != '\0')) {
    if (iVar2 == *(int *)(iRam20116110 + 0x34)) {
      iVar1 = 0;
    }
    else if (iVar2 == *(int *)(iRam20116110 + 0x38)) {
      iVar1 = 1;
    }
    else if (iVar2 == *(int *)(iRam20116110 + 0x3c)) {
      iVar1 = 2;
    }
    else {
      if (*(int *)(iRam20116110 + 0x40) != iVar2) goto LAB_0c845baa;
      iVar1 = 3;
    }
    iVar1 = iRam20116110 + iVar1;
    *(undefined1 *)(iVar1 + 0x224) = 0;
  }
LAB_0c845baa:
  iVar2 = param_1[7];
  if (iVar2 == 0) {
    return;
  }
  func_0x0c596708(iVar2,0,0,iVar1,iVar1,unaff_r4,unaff_r7,in_lr);
  *(byte *)(iVar2 + 0x3d) = *(byte *)(iVar2 + 0x3d) & 0xfc | 3;
  return;
}


