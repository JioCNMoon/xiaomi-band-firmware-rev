// FUN_0c0fc428 @ 0xc0fc428  (thumb)

int FUN_0c0fc428(int param_1,int param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar2 = FUN_0c126cd4(0x100);
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar8 = iVar7 + 0xd0;
  iVar3 = FUN_0c10543c(iVar8,uVar6,iVar2,0x100);
  switch(iVar3) {
  case -0x54:
    iVar3 = -0xe;
  case -0x3d:
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x14:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
  case -2:
LAB_0c0fc4c6:
    FUN_0c126d28(iVar2);
    return iVar3;
  default:
    if ((iVar3 < 0) || (iVar3 = lv_cache_entry_dec_ref(iVar7), iVar3 < 0)) goto LAB_0c0fc4c6;
  }
  iVar3 = FUN_0c104f0c(iVar8,iVar2,0,auStack_48,0x28);
  switch(iVar3) {
  case -0x54:
    goto code_r0x0c0fc66c;
  default:
    if (iVar3 < 0) goto LAB_0c0fc656;
    break;
  case -0x3d:
    func_0x0c4c8980(auStack_48,0,0x20);
    uStack_44 = 0x1ff;
    break;
  case -0x27:
    goto code_r0x0c0fc678;
  case -0x24:
    goto code_r0x0c0fc672;
  case -0x1c:
    goto code_r0x0c0fc6b0;
  case -0x1b:
    goto code_r0x0c0fc6aa;
  case -0x16:
    goto code_r0x0c0fc6a4;
  case -0x15:
    goto code_r0x0c0fc6b6;
  case -0x14:
    goto code_r0x0c0fc684;
  case -0x11:
    goto code_r0x0c0fc67e;
  case -0xc:
    goto code_r0x0c0fc69e;
  case -9:
    goto code_r0x0c0fc698;
  case -5:
    goto code_r0x0c0fc692;
  case -2:
    goto code_r0x0c0fc652;
  }
  if ((param_3 & 1) != 0) {
    uStack_44 = *(undefined4 *)(param_2 + 8);
  }
  if ((param_3 & 2) != 0) {
    uStack_40 = *(undefined4 *)(param_2 + 0x10);
  }
  if ((param_3 & 4) != 0) {
    uStack_3c = *(undefined4 *)(param_2 + 0x14);
  }
  lVar1 = (ulonglong)*(uint *)(param_2 + 0x48) * 1000000000;
  uVar5 = (uint)lVar1;
  uVar4 = *(uint *)(param_2 + 0x50);
  iStack_28 = uVar5 + uVar4;
  iStack_24 = *(int *)(param_2 + 0x4c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
  if ((param_3 & 8) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x28) * 1000000000;
    uVar5 = (uint)lVar1;
    uVar4 = *(uint *)(param_2 + 0x30);
    iStack_38 = uVar5 + uVar4;
    iStack_34 = *(int *)(param_2 + 0x2c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
  }
  if ((param_3 & 0x10) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x38) * 1000000000;
    uVar5 = (uint)lVar1;
    uVar4 = *(uint *)(param_2 + 0x40);
    iStack_30 = uVar5 + uVar4;
    iStack_2c = *(int *)(param_2 + 0x3c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
  }
  iVar3 = FUN_0c104fa8(iVar8,iVar2,0,auStack_48,0x28);
  switch(iVar3) {
  case -0x54:
code_r0x0c0fc66c:
    iVar3 = -0xe;
    break;
  case -0x27:
code_r0x0c0fc678:
    iVar3 = -0x27;
    break;
  case -0x24:
code_r0x0c0fc672:
    iVar3 = -0x24;
    break;
  case -0x1c:
code_r0x0c0fc6b0:
    iVar3 = -0x1c;
    break;
  case -0x1b:
code_r0x0c0fc6aa:
    iVar3 = -0x1b;
    break;
  case -0x16:
code_r0x0c0fc6a4:
    iVar3 = -0x16;
    break;
  case -0x15:
code_r0x0c0fc6b6:
    iVar3 = -0x15;
    break;
  case -0x14:
code_r0x0c0fc684:
    iVar3 = -0x14;
    break;
  case -0x11:
code_r0x0c0fc67e:
    iVar3 = -0x11;
    break;
  case -0xc:
code_r0x0c0fc69e:
    iVar3 = -0xc;
    break;
  case -9:
code_r0x0c0fc698:
    iVar3 = -9;
    break;
  case -5:
code_r0x0c0fc692:
    iVar3 = -5;
    break;
  case -2:
code_r0x0c0fc652:
    iVar3 = -2;
  }
LAB_0c0fc656:
  FUN_0c126d28(iVar2);
  FUN_0c12697c(iVar7);
  return iVar3;
}


