// FUN_0c1136ec @ 0xc1136ec  (thumb)

int FUN_0c1136ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int aiStack_1c [2];
  
  iVar4 = *(int *)(param_1 + 0x14);
  aiStack_1c[0] = param_2;
  iVar1 = lv_cache_entry_dec_ref(iVar4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 0) {
    **(undefined4 **)(aiStack_1c[0] + 0x14) = 0;
    *(undefined4 *)(aiStack_1c[0] + 0x14) = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x24) == 0) {
      iVar2 = 0x24;
      iVar1 = 0;
    }
    else {
      if (*(int *)(iVar4 + 0x28) != 0) {
        iVar1 = -0x10;
        *(undefined4 *)(aiStack_1c[0] + 0x14) = 0;
        goto LAB_0c113716;
      }
      iVar2 = 0x28;
      iVar1 = 1;
    }
    *(int *)(iVar4 + iVar1 * 4 + 0x24) = aiStack_1c[0];
    *(int *)(aiStack_1c[0] + 0x14) = iVar2 + iVar4;
    if (*(int *)(iVar4 + 0x1c) == -1 && *(int *)(iVar4 + 0x18) == -1) {
      uVar3 = 1;
    }
    else if (*(int *)(iVar4 + 0x18) == 0 && *(int *)(iVar4 + 0x1c) == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 5;
    }
    FUN_0c110b44(aiStack_1c,1,uVar3);
  }
  iVar1 = 0;
LAB_0c113716:
  FUN_0c12697c(iVar4);
  return iVar1;
}


