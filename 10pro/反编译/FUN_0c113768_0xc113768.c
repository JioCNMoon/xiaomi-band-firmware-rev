// FUN_0c113768 @ 0xc113768  (thumb)

int FUN_0c113768(uint *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  
  uVar6 = param_1[5];
  if ((param_3 < 8) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = lv_cache_entry_dec_ref(uVar6);
    if (-1 < iVar1) {
      uVar3 = *param_1;
      if (*(int *)(uVar6 + 0x18) == 0 && *(int *)(uVar6 + 0x1c) == 0) {
        if ((uVar3 & 0x40) != 0) {
          FUN_0c12697c(uVar6);
          return -0xb;
        }
        FUN_0c12a25c(auStack_30,0);
        do {
          uStack_24 = *(undefined4 *)(uVar6 + 0x10);
          *(undefined1 **)(uVar6 + 0x10) = auStack_30;
          FUN_0c12697c(uVar6);
          iVar1 = FUN_0c146944(auStack_30);
          if (iVar1 < 0) {
            lv_cache_entry_dec_ref(uVar6);
            puVar4 = *(undefined1 **)(uVar6 + 0x10);
            if (puVar4 == auStack_30) {
              *(undefined4 *)(uVar6 + 0x10) = uStack_24;
            }
            else if (puVar4 != (undefined1 *)0x0) {
              do {
              } while (*(undefined1 **)(puVar4 + 0xc) != auStack_30);
              *(undefined4 *)(puVar4 + 0xc) = uStack_24;
            }
            FUN_0c12697c(uVar6);
LAB_0c1137ea:
            FUN_0c14690c(auStack_30);
            return iVar1;
          }
          iVar1 = lv_cache_entry_dec_ref(uVar6);
          if (iVar1 < 0) goto LAB_0c1137ea;
        } while (*(int *)(uVar6 + 0x18) == 0 && *(int *)(uVar6 + 0x1c) == 0);
        FUN_0c14690c(auStack_30);
        uVar3 = *param_1;
      }
      if ((uVar3 & 0x80) == 0) {
        uVar2 = *(undefined4 *)(uVar6 + 0x1c);
        *param_2 = *(undefined4 *)(uVar6 + 0x18);
        param_2[1] = uVar2;
        iVar1 = 0;
        iVar5 = 0;
      }
      else {
        *param_2 = 1;
        param_2[1] = 0;
        iVar5 = *(int *)(uVar6 + 0x18) + -1;
        iVar1 = *(int *)(uVar6 + 0x1c) + -1 + (uint)(*(int *)(uVar6 + 0x18) != 0);
      }
      *(int *)(uVar6 + 0x18) = iVar5;
      *(int *)(uVar6 + 0x1c) = iVar1;
      FUN_0c110b44(uVar6 + 0x24,2,4);
      for (iVar1 = *(int *)(uVar6 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        FUN_0c1470d0(iVar1);
      }
      *(undefined4 *)(uVar6 + 0x14) = 0;
      FUN_0c12697c(uVar6);
      return 8;
    }
  }
  return iVar1;
}


