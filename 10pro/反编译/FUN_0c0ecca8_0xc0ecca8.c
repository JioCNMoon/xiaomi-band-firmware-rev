// FUN_0c0ecca8 @ 0xc0ecca8  (thumb)

undefined4 FUN_0c0ecca8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iStack_14;
  undefined4 uVar7;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(int *)(param_2 + 0x14) != 0) {
      iVar4 = 0;
      if (param_2 != *(int *)(iVar3 + 0x84c)) {
        if (param_2 != *(int *)(iVar3 + 0x850)) goto LAB_0c0ecd12;
        iVar4 = 1;
      }
      *(undefined4 *)(iVar3 + (iVar4 + 0x212) * 4 + 4) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
LAB_0c0ecd12:
    uVar7 = 0;
    goto LAB_0c0eccee;
  }
  if (*(int *)(iVar3 + 0x84c) == 0) {
    iVar4 = 0x84c;
    iVar5 = 0;
LAB_0c0ecd1a:
    uVar7 = 0;
    *(int *)(iVar3 + iVar5 * 4 + 0x84c) = param_2;
    iVar4 = iVar4 + iVar3;
  }
  else {
    if (*(int *)(iVar3 + 0x850) == 0) {
      iVar4 = 0x850;
      iVar5 = 1;
      goto LAB_0c0ecd1a;
    }
    iVar4 = 0;
    uVar7 = 0xfffffff0;
  }
  *(int *)(param_2 + 0x14) = iVar4;
  iStack_14 = param_2;
  bVar2 = FUN_0c1263a0(iVar3 + 4);
  FUN_0c110b44(&iStack_14,1,bVar2 ^ 1 | 4);
LAB_0c0eccee:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return uVar7;
}


