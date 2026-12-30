// FUN_0c3d5898 @ 0xc3d5898  (thumb)

int FUN_0c3d5898(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c752390,0x2c69dc67,0x2c753be4);
    return 0;
  }
  if (param_5 == '\0') {
    param_4 = param_4 & 0x7fffffff;
    if (param_4 >> 0x18 == 2) {
      iVar4 = FUN_0c3de648(param_2,param_3,param_4);
      if (iVar4 == 0) {
        uVar6 = 0x2c7523b3;
LAB_0c3d58ea:
        FUN_0c06b0e8(3,uVar6,0x2c69dc67,0x2c753be4);
        return 0;
      }
      goto LAB_0c3d5912;
    }
  }
  else if (param_4 >> 0x18 == 2) {
    iVar4 = FUN_0c3de648(param_2,param_3,param_4);
    if (iVar4 == 0) {
      uVar6 = 0x2c7523da;
      goto LAB_0c3d58ea;
    }
    goto LAB_0c3d5912;
  }
  iVar4 = 0;
LAB_0c3d5912:
  iVar5 = FUN_0c1bef90(0x2c754894,param_1);
  pag_main_anim_state_changed_cb();
  uVar6 = FUN_0c1bef90(0x2c7548b4,iVar5);
  pag_main_anim_state_changed_cb();
  FUN_0c1efff6(uVar6);
  *(undefined4 *)(iVar5 + 0x5c) = param_3;
  *(uint *)(iVar5 + 0x60) = param_4;
  *(int *)(iVar5 + 100) = param_2;
  *(int *)(iVar5 + 0x54) = iVar4;
  *(char *)(iVar5 + 0x4c) = param_5;
  *(undefined4 *)(iVar5 + 0x58) = uVar6;
  if (param_5 == '\0') {
    if (iVar4 == 0) {
      *(uint *)(iVar5 + 0x50) = param_4 & 0xffffff;
    }
  }
  else {
    if (iVar4 == 0) {
      FUN_0c1bba44(iVar5,1);
    }
    FUN_0c1c2f4a(iVar5,0);
  }
  iVar4 = *(int *)(iVar5 + 0x58);
  if (*(char *)(iVar5 + 0x4c) == '\0') {
    iVar7 = *(int *)(iVar5 + 0x54);
    if (iVar7 == 0) {
      FUN_0c1c2f3a(iVar5,*(uint *)(iVar5 + 0x50) | 0xff000000);
    }
    else {
      uVar6 = *(undefined4 *)(iVar7 + 0x14);
      uVar2 = *(ushort *)(iVar7 + 0xc);
      bVar1 = *(byte *)(iVar7 + 8);
      uVar3 = *(ushort *)(iVar7 + 0xe);
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar5 + 0x44) = uVar6;
      *(uint *)(iVar5 + 0x3c) =
           bVar1 & 0x1f | (uVar2 & 0x7ff) << 10 | (uint)uVar3 << 0x15 |
           *(uint *)(iVar5 + 0x3c) & 0x300;
      ingore_call_or_msg(iVar4,iVar5 + 0x3c);
    }
  }
  else if (*(char *)(iVar5 + 0x4c) == '\x01') {
    iVar7 = *(int *)(iVar5 + 0x54);
    if (iVar7 != 0) {
      uVar6 = *(undefined4 *)(iVar7 + 0x14);
      uVar2 = *(ushort *)(iVar7 + 0xc);
      bVar1 = *(byte *)(iVar7 + 8);
      uVar3 = *(ushort *)(iVar7 + 0xe);
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar5 + 0x44) = uVar6;
      *(uint *)(iVar5 + 0x3c) =
           bVar1 & 0x1f | (uVar2 & 0x7ff) << 10 | (uint)uVar3 << 0x15 |
           *(uint *)(iVar5 + 0x3c) & 0x300;
      ingore_call_or_msg(iVar4,iVar5 + 0x3c);
    }
    if (*(int *)(iVar4 + 0x24) == 0) {
      FUN_0c1bba44();
    }
    else {
      FUN_0c1bbaba(iVar5,1);
    }
  }
  return iVar5;
}


