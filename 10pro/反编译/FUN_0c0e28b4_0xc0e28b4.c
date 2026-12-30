// FUN_0c0e28b4 @ 0xc0e28b4  (thumb)

void FUN_0c0e28b4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *param_1;
  iVar1 = lv_cache_entry_dec_ref(iVar3);
  if (-1 < iVar1) {
    uStack_1c = param_2;
    uStack_20 = param_3;
    for (iVar1 = *(int *)(iVar3 + 0x14); iVar3 + 0x10 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
      while( true ) {
        iVar2 = lv_cache_entry_dec_ref(iVar1 + -0x24);
        if (iVar2 != 0) break;
        FUN_0c1265c8(iVar1 + -0x14,&uStack_20);
        FUN_0c12a2e8(iVar1 + -0x30,&iStack_24);
        if (iStack_24 < 1) {
          FUN_0c1470d0(iVar1 + -0x30);
        }
        FUN_0c110b44(iVar1 + 8,1);
        FUN_0c12697c(iVar1 + -0x24);
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar3 + 0x10 == iVar1) goto LAB_0c0e2932;
      }
    }
LAB_0c0e2932:
    FUN_0c12697c(iVar3);
  }
  return;
}


