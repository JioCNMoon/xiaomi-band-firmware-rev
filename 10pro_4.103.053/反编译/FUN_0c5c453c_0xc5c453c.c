// FUN_0c5c453c @ 0xc5c453c  (thumb)

void FUN_0c5c453c(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_38 = (uint)*(byte *)(param_1 + 0x1c);
  if (uStack_38 != 0) {
    return;
  }
  uStack_34 = uStack_38;
  uStack_30 = uStack_38;
  uStack_2c = uStack_38;
  FUN_0ca61a5c(2,&uStack_38);
  if (*(uint *)(param_1 + 0x24) < uStack_38) {
    if (param_2 == 1) {
      uVar2 = 0xb4;
    }
    else {
      if (param_2 < 2) goto LAB_0c5c456e;
      if (5 < (param_2 - 2U & 0xff)) {
        return;
      }
      uVar2 = 0x1e;
    }
    if (uStack_38 - *(uint *)(param_1 + 0x24) < uVar2) {
      return;
    }
  }
  else {
    if (param_2 == 1) {
      return;
    }
    if (1 < param_2) {
      return;
    }
LAB_0c5c456e:
    if (param_2 != 0) {
      return;
    }
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_48 = 0;
  uStack_40 = 0x100;
  iStack_44 = 0;
  uStack_3c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  uVar5 = (uint)uRam2ce0a764;
  iVar4 = uStack_34 +
          ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar2 = (int)uStack_30 / 1000;
  iStack_48 = uStack_38 * 1000000 + uVar2;
  iStack_44 = uStack_34 +
              (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2);
  uVar1 = (undefined1)param_2;
  uStack_40 = CONCAT31(uStack_40._1_3_,uVar1);
  uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0xc),&iStack_48,uVar5);
  if (uVar2 != uVar5) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3a52c,0x2cc3a494,0xffffffff,*puVar3);
    return;
  }
  *(undefined1 *)(param_1 + 0x28) = uVar1;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  *(uint *)(param_1 + 0x24) = uStack_38;
  **(undefined1 **)(param_1 + 0x18) = uVar1;
  return;
}


