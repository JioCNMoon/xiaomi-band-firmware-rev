// FUN_0c1e4a7c @ 0xc1e4a7c  (thumb)

ulonglong FUN_0c1e4a7c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  if (param_4 == 2) {
    uVar7 = FUN_0c1d4b50(param_1,0x2cb3b778,4);
    goto LAB_0c1e4ae8;
  }
  if (param_4 == 3) {
    uVar7 = FUN_0c1d4b50(param_1,0x2cb52170,9);
    goto LAB_0c1e4ae8;
  }
  uVar6 = FUN_0c1e452c();
  iVar3 = (int)(uVar6 >> 0x20);
  piVar4 = (int *)uVar6;
  if (iVar3 == 6) {
    return uVar6;
  }
  if (iVar3 == -1) {
    uVar8 = FUN_0c1ca3b8(param_1,0xffffffff,piVar4,0xffffffff);
    if ((int)uVar8 < 0) {
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (0 < iVar3 + -1) {
        return 0x600000000;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar4,0xffffffff
                  );
      return 0x600000000;
    }
    if ((int)uVar8 == 0) {
      uVar2 = (uint)*(ushort *)((int)piVar4 + 6);
      if (uVar2 == 0xd) {
        uVar7 = FUN_0c1c7794(param_1,0xce,piVar4,0xffffffff,0xce);
        uVar5 = 0x9c;
        goto LAB_0c1e4b36;
      }
      if (uVar2 == 0x29) {
        if (*(char *)(piVar4[8] + 0x10) != '\0') goto LAB_0c1e4c1c;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x10);
        if (*(int *)(*(int *)(iVar1 + 0x44) + uVar2 * 0x18 + 0x10) != 0) {
LAB_0c1e4c1c:
          uVar5 = 0x9c;
          goto LAB_0c1e4b1c;
        }
        if ((uVar2 < 0x13) && ((int)((0x40778U >> (uVar2 & 0xff)) << 0x1f) < 0)) goto LAB_0c1e4ab2;
      }
      uVar7 = FUN_0c1c7794(param_1,0xce,piVar4,0xffffffff,0xce);
      uVar5 = 0x91;
    }
    else {
      uVar5 = 0x92;
LAB_0c1e4b1c:
      uVar7 = FUN_0c1c7794(param_1,0xce,piVar4,0xffffffff,0xce);
    }
LAB_0c1e4b36:
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar7 >> 0x20),piVar4,iVar3);
    }
  }
  else {
    uVar2 = (uint)*(ushort *)((int)piVar4 + 6);
    if ((uVar2 < 0x13) && ((int)((0x40778U >> (uVar2 & 0xff)) << 0x1f) < 0)) {
      iVar1 = *(int *)(param_1 + 0x10);
LAB_0c1e4ab2:
      uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x44) + uVar2 * 0x18 + 4);
    }
    else {
      uVar5 = 0x91;
    }
    uVar7 = FUN_0c1c7794(param_1,0xce,piVar4,iVar3,0xce);
    if (0xfffffff4ffffffff < uVar6) goto LAB_0c1e4b36;
  }
  iVar3 = (int)(uVar7 >> 0x20);
  piVar4 = (int *)uVar7;
  if (iVar3 == 6) {
    return 0x600000000;
  }
  if (iVar3 != -7) {
    if ((0xfffffff4ffffffff < uVar7) && (iVar1 = *piVar4, *piVar4 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar4,iVar3);
    }
    uVar7 = FUN_0c1d4e28(param_1,uVar5,1);
  }
LAB_0c1e4ae8:
  uVar7 = FUN_0c1d2620(param_1,0x2cb3b780,(int)uVar7,(int)(uVar7 >> 0x20),0x2cb484ac);
  return uVar7;
}


