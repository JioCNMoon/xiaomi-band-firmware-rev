// FUN_0c330590 @ 0xc330590  (thumb)

int FUN_0c330590(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint auStack_50 [2];
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (param_2 <= (int)(uint)*(byte *)(param_1 + 0x10)) {
    return 0;
  }
  uRam200d3238 = 4;
  FUN_0ca4584c(0x200d321c);
  iVar5 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(iVar5 + 0x10c);
  if (*(byte *)(param_1 + 0x10) == uVar3) {
    if (param_2 == 1) goto LAB_0c3305de;
    uStack_40 = 1;
    auStack_50[0] = auStack_50[0] & 0xffff;
    if (param_2 != 4) {
      auStack_50[0] = 1;
      if (param_2 == 2) {
        uStack_48 = 0x40000001;
      }
LAB_0c330664:
      iVar1 = FUN_0ca26840(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
      if (iVar1 == -1) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar4 = *puVar2;
        iVar1 = FUN_0c32f4b4(uVar4);
        if (iVar1 != 0) {
          if (iVar1 != -0xe) {
            *(undefined4 *)(param_1 + 0x14) = uVar4;
          }
          if (param_2 != 4) goto LAB_0c330626;
          goto LAB_0c3306a8;
        }
      }
      goto LAB_0c330672;
    }
    if (2 < *(byte *)(param_1 + 0x10)) {
LAB_0c33069c:
      if (*(int *)(iVar5 + 0x108) < 2) {
        auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,1);
        uStack_40 = 0x1fe;
        uStack_48 = 0x40000002;
        goto LAB_0c330664;
      }
      iVar1 = -0xe;
LAB_0c3306a8:
      *(undefined1 *)(param_1 + 0x10) = 3;
      *(undefined4 *)(iVar5 + 0x10c) = 3;
      goto LAB_0c330626;
    }
    uStack_48 = 0x40000000;
    auStack_50[0] = 1;
    iVar1 = FUN_0ca26840(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
    if (iVar1 != -1) goto LAB_0c33069c;
LAB_0c330608:
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar4 = *puVar2;
    iVar1 = FUN_0c32f4b4(uVar4);
    if (iVar1 != 0) {
      if (iVar1 != -0xe) {
        *(undefined4 *)(param_1 + 0x14) = uVar4;
      }
      goto LAB_0c330626;
    }
  }
  else {
    if ((2 < (int)uVar3) || (param_2 != 1)) {
      iVar1 = -0xe;
      goto LAB_0c330626;
    }
LAB_0c3305de:
    if (uVar3 - 1 < 2) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(int *)(iVar5 + 0x108) = *(int *)(iVar5 + 0x108) + 1;
      *(int *)(iVar5 + 0x114) = *(int *)(iVar5 + 0x114) + 1;
    }
    else {
      uStack_40 = 1;
      uStack_48 = 0x40000000;
      auStack_50[0] = 0;
      iVar1 = FUN_0ca26840(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
      if (iVar1 == -1) goto LAB_0c330608;
      uStack_48 = 0x40000002;
      uStack_40 = 0x1fe;
      iVar1 = FUN_0ca26840(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
      if (iVar1 == -1) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar4 = *puVar2;
        auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,2);
        uStack_48 = 0x40000000;
        uStack_40 = 1;
        FUN_0ca26840(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
        iVar1 = FUN_0c32f4b4(uVar4);
        if (iVar1 != 0) {
          if (iVar1 != -0xe) {
            *(undefined4 *)(param_1 + 0x14) = uVar4;
          }
          goto LAB_0c330626;
        }
      }
      else {
        uStack_48 = 0x40000000;
        uStack_40 = 1;
        auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,2);
        iVar1 = FUN_0ca26840(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
        if (iVar1 != 0) goto LAB_0c330608;
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(iVar5 + 0x108) = 1;
        *(int *)(iVar5 + 0x114) = *(int *)(iVar5 + 0x114) + 1;
      }
LAB_0c330672:
      *(char *)(param_1 + 0x10) = (char)param_2;
      *(int *)(iVar5 + 0x10c) = param_2;
    }
  }
  iVar1 = 0;
LAB_0c330626:
  uRam200d3238 = 4;
  FUN_0ca458a8(0x200d321c);
  return iVar1;
}


