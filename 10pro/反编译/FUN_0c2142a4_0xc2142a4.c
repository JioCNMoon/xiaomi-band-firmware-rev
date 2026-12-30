// FUN_0c2142a4 @ 0xc2142a4  (thumb)

int * FUN_0c2142a4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  if (param_4 == 2) {
    piVar1 = (int *)FUN_0c1d4b50(param_1,0x2cb3b778,4);
    return piVar1;
  }
  if (param_4 == 3) {
    piVar1 = (int *)FUN_0c1d4b50(param_1,0x2cb52170,9);
    return piVar1;
  }
  uVar6 = FUN_0c1e452c();
  iVar4 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar4 == 6) {
    return piVar1;
  }
  if (iVar4 == -1) {
    uVar8 = FUN_0c1ca3b8(param_1,0,piVar1,0xffffffff);
    if ((int)uVar8 < 0) {
      iVar4 = *piVar1;
      *piVar1 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        return (int *)0x0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar1,0xffffffff
                  );
      return (int *)0x0;
    }
    if ((int)uVar8 == 0) {
      uVar3 = (uint)*(ushort *)((int)piVar1 + 6);
      if (uVar3 == 0xd) {
        uVar7 = FUN_0c1c7794(param_1,0xce,piVar1,0xffffffff,0xce);
        uVar5 = 0x9c;
      }
      else {
        if (uVar3 == 0x29) {
          if (*(char *)(piVar1[8] + 0x10) != '\0') goto LAB_0c214448;
        }
        else {
          iVar2 = *(int *)(param_1 + 0x10);
          if (*(int *)(*(int *)(iVar2 + 0x44) + uVar3 * 0x18 + 0x10) != 0) {
LAB_0c214448:
            uVar5 = 0x9c;
            goto LAB_0c214332;
          }
          if ((uVar3 < 0x13) && ((int)((0x40778U >> (uVar3 & 0xff)) << 0x1f) < 0))
          goto LAB_0c2142dc;
        }
        uVar7 = FUN_0c1c7794(param_1,0xce,piVar1,0xffffffff,0xce);
        uVar5 = 0x91;
      }
    }
    else {
      uVar5 = 0x92;
LAB_0c214332:
      uVar7 = FUN_0c1c7794(param_1,0xce,piVar1,0xffffffff,0xce);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)((int)piVar1 + 6);
    if ((uVar3 < 0x13) && ((int)((0x40778U >> (uVar3 & 0xff)) << 0x1f) < 0)) {
      iVar2 = *(int *)(param_1 + 0x10);
LAB_0c2142dc:
      uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x44) + uVar3 * 0x18 + 4);
    }
    else {
      uVar5 = 0x91;
    }
    uVar7 = FUN_0c1c7794(param_1,0xce,piVar1,iVar4,0xce);
    if (uVar6 < 0xfffffff500000000) goto LAB_0c21435a;
  }
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar7 >> 0x20),piVar1,iVar4);
  }
LAB_0c21435a:
  iVar4 = (int)(uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  if (iVar4 == 6) {
    return (int *)0x0;
  }
  if (iVar4 != -7) {
    if ((0xfffffff4ffffffff < uVar7) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar4);
    }
    piVar1 = (int *)FUN_0c1d4e28(param_1,uVar5,1);
    return piVar1;
  }
  return piVar1;
}


