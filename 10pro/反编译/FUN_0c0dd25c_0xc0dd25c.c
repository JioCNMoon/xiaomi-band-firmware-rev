// FUN_0c0dd25c @ 0xc0dd25c  (thumb)

undefined4 FUN_0c0dd25c(int param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar6 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar6 = getBasePriority();
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(0x80);
  }
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_3 != (undefined8 *)0x0) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 1) = 0;
    }
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  else {
    iVar2 = FUN_0c15f268(*(undefined4 *)(param_1 + 4));
    uVar3 = FUN_0c15f27c(*(undefined4 *)(param_1 + 4));
    uVar1 = -iVar2;
    if ((uVar1 != 0) && (param_2 != 0)) {
      iVar4 = FUN_0c15f28c();
      iVar5 = *(int *)(param_1 + 0x18);
      bVar7 = iVar4 == iVar5;
      if (bVar7) {
        iVar5 = 0;
      }
      if (bVar7) {
        *(int *)(param_1 + 0x18) = iVar5;
      }
    }
    background(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(uVar6 & 0xff);
    }
    if (param_3 != (undefined8 *)0x0) {
      if (uVar3 <= uVar1 && -uVar3 != iVar2) {
        *(undefined4 *)param_3 = 0;
        *(undefined4 *)((int)param_3 + 4) = 0;
        *(undefined4 *)(param_3 + 1) = 0;
        return 0;
      }
      uVar6 = (uint)((ulonglong)uVar1 * 1000000);
      iVar2 = (int)((ulonglong)uVar1 * 1000000 >> 0x20);
      uVar8 = FUN_0c67e7f8(uVar6,iVar2,0xd0900000,3);
      *param_3 = uVar8;
      *(uint *)(param_3 + 1) = ((uVar6 >> 0xe | iVar2 << 0x12) + (int)uVar8 * -1000000) * 1000;
      return 0;
    }
  }
  return 0;
}


