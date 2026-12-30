// FUN_0c0ea020 @ 0xc0ea020  (thumb)

undefined4 FUN_0c0ea020(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar3 = iVar4 + 0xd8;
  aiStack_24[0] = param_2;
  lv_cache_entry_dec_ref(iVar3);
  if (param_3 == 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(aiStack_24[0] + 0x14) = 0;
    }
  }
  else {
    if (*(int *)(iVar2 + 8) != 0) {
      uVar1 = 0xffffffe4;
      goto LAB_0c0ea058;
    }
    *(int *)(iVar2 + 8) = aiStack_24[0];
    *(int *)(aiStack_24[0] + 0x14) = param_1;
    if (*(uint *)(iVar2 + 0xc) < *(uint *)(iVar4 + 0x210)) {
      FUN_0c110b44(aiStack_24,1);
    }
  }
  uVar1 = 0;
LAB_0c0ea058:
  FUN_0c12697c(iVar3);
  return uVar1;
}


