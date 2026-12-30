// FUN_0c314f04 @ 0xc314f04  (thumb)

int FUN_0c314f04(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_1a0 [104];
  uint uStack_138;
  int iStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined1 auStack_120 [256];
  
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar4 = *(uint *)(iVar3 + 0x200);
  if (param_5 == 1) {
    uVar5 = param_3 + uVar4;
    iVar2 = *(int *)(iVar3 + 0x204) + param_4 + (uint)CARRY4(param_3,uVar4);
  }
  else {
    if (param_5 == 2) {
      iVar2 = FUN_0c313ddc(iVar3,auStack_1a0);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb5c25c,0x2cd00e9c,0x297);
        return iVar2;
      }
      FUN_0c12a8bc(auStack_120,0x100,0x2cb5c644,*(undefined4 *)(iVar3 + 0x164),auStack_1a0);
      uStack_130 = FUN_0c314bb0(auStack_120);
      uVar5 = param_3 + uStack_138 + uStack_130;
      iStack_12c = (int)uStack_130 >> 0x1f;
      iVar2 = iStack_12c +
              param_4 + iStack_134 + (uint)CARRY4(param_3,uStack_138) +
              (uint)CARRY4(param_3 + uStack_138,uStack_130);
      uVar6 = FUN_0c314e00(iVar3,uVar5);
      goto joined_r0x0c314f34;
    }
    uVar5 = uVar4;
    iVar2 = *(int *)(iVar3 + 0x204);
    if (param_5 == 0) {
      uVar5 = param_3;
      iVar2 = param_4;
    }
  }
  uVar6 = FUN_0c314e00(iVar3,uVar5);
joined_r0x0c314f34:
  if ((int)uVar6 == -0x22) {
    iVar1 = FUN_0c314034(iVar3,(int)((ulonglong)uVar6 >> 0x20),uVar5,iVar2,auStack_120);
    if ((iVar1 < 0) && (iVar1 = FUN_0c313ddc(iVar3,auStack_120), iVar1 < 0)) {
      FUN_0c130d20(3,0x2cb5c3d4,0x2cd00e9c,0x2b2,uVar5,iVar2);
      return iVar1;
    }
    iVar1 = app_hid_disconnect(iVar3,auStack_120);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5c404,0x2cd00e9c,0x2b9,uVar5,iVar2);
      return iVar1;
    }
    iVar2 = FUN_0c314e00(iVar3,uVar5);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb5c434,0x2cd00e9c,0x2bf,iVar3,iVar2);
      return iVar2;
    }
  }
  return *(int *)(iVar3 + 0x200);
}


