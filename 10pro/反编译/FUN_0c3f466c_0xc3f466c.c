// FUN_0c3f466c @ 0xc3f466c  (thumb)

void FUN_0c3f466c(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_248 [8];
  undefined1 uStack_240;
  
  uVar4 = (uint)param_2[1];
  uVar2 = (uint)*param_2;
  FUN_0c5ed170(3,0x2cb84db8,0x2cd18a18,uVar4,uVar2);
  if (1 < uVar4) {
    return;
  }
  bVar1 = *param_2;
  if (uVar4 == 0) {
    if (bVar1 == 0) {
      if (*(int *)(param_1 + 0x24) == 0) {
        return;
      }
      iVar3 = 0;
      goto LAB_0c3f46e0;
    }
    auStack_248[0] = 10;
    if (param_1 == 0) {
      if (iRam00000024 != 0) {
        return;
      }
      iVar5 = 0;
      goto LAB_0c3f4706;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar5 = param_1;
      if (*(int *)(param_1 + 0x24) != 0) {
        return;
      }
      goto LAB_0c3f4706;
    }
    uVar2 = 0x2cb84ddc;
    FUN_0c5ed170(3,0x2cb84c34,0x2cd18af4,10,0x2cb84ddc);
    (**(code **)(param_1 + 0x14))(param_1,auStack_248);
    bVar1 = *param_2;
  }
  iVar5 = param_1 + uVar4 * 4;
  iVar3 = uVar4 << 2;
  if (*(int *)(iVar5 + 0x24) == 0) {
    if (bVar1 == 0) {
      return;
    }
LAB_0c3f4706:
    iVar3 = OUT_TOP_RIGHT(param_1 + 0x50,param_1);
    *(int *)(iVar5 + 0x24) = iVar3;
    if (iVar3 == 0) {
      FUN_0c5ed170(1,0x2cb84df4,0x2cd18a18,uVar4,uVar2);
    }
    else {
      func_0x0c4c8980(auStack_248,0,0x230);
      FLOATING(*(undefined4 *)(param_1 + 0x18),0,auStack_248);
      iVar3 = FUN_0c3f6600(uStack_240,param_1 + 0x40,param_1);
      *(int *)(iVar5 + 0x2c) = iVar3;
      if (iVar3 == 0) {
        FUN_0c5ed170(1,0x2cb84e10,0x2cd18a18,uVar4);
      }
      else {
        SCROLLED(param_1);
      }
    }
    return;
  }
  if (bVar1 != 0) {
    return;
  }
LAB_0c3f46e0:
  iVar3 = iVar3 + param_1;
  FUN_0c3f669c();
  *(undefined4 *)(iVar3 + 0x24) = 0;
  FUN_0c3f6660(*(undefined4 *)(iVar3 + 0x2c));
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  SCROLLED(param_1);
  return;
}


