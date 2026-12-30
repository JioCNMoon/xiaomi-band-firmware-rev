// FUN_0c1138b8 @ 0xc1138b8  (thumb)

int FUN_0c1138b8(uint *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  
  uVar8 = param_1[5];
  if ((7 < param_3) && (param_2 != (uint *)0x0)) {
    uVar4 = *param_2;
    iVar1 = (param_2[1] - 1) + (uint)(uVar4 != 0);
    bVar9 = 0xfffffffd < uVar4 - 1;
    if ((uint)bVar9 <= iVar1 + 1U) {
      iVar1 = lv_cache_entry_dec_ref(uVar8,param_2,(iVar1 + 1) - (uint)!bVar9,uVar4 + 1);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar5 = *(uint *)(uVar8 + 0x18);
      uVar4 = *param_2;
      uVar7 = param_2[1];
      uVar2 = *(uint *)(uVar8 + 0x1c);
      iVar6 = uVar5 + uVar4;
      iVar1 = uVar2 + uVar7 + (uint)CARRY4(uVar5,uVar4);
      if (CARRY4(uVar2,uVar7) || CARRY4(uVar2 + uVar7,(uint)CARRY4(uVar5,uVar4))) {
        if ((*param_1 & 0x40) != 0) {
          FUN_0c12697c(uVar8);
          return -0xb;
        }
        FUN_0c12a25c(auStack_28,0);
        do {
          uStack_1c = *(undefined4 *)(uVar8 + 0x14);
          *(undefined1 **)(uVar8 + 0x14) = auStack_28;
          FUN_0c12697c(uVar8);
          iVar1 = FUN_0c146944(auStack_28);
          if (iVar1 < 0) {
            lv_cache_entry_dec_ref(uVar8);
            puVar3 = *(undefined1 **)(uVar8 + 0x14);
            if (puVar3 == auStack_28) {
              *(undefined4 *)(uVar8 + 0x14) = uStack_1c;
            }
            else if (puVar3 != (undefined1 *)0x0) {
              do {
              } while (*(undefined1 **)(puVar3 + 0xc) != auStack_28);
              *(undefined4 *)(puVar3 + 0xc) = uStack_1c;
            }
            FUN_0c12697c(uVar8);
LAB_0c11397c:
            FUN_0c14690c(auStack_28);
            return iVar1;
          }
          iVar1 = lv_cache_entry_dec_ref(uVar8);
          if (iVar1 < 0) goto LAB_0c11397c;
          uVar5 = *(uint *)(uVar8 + 0x18);
          uVar4 = *param_2;
          uVar7 = param_2[1];
          uVar2 = *(uint *)(uVar8 + 0x1c);
          iVar6 = uVar5 + uVar4;
          iVar1 = uVar2 + uVar7 + (uint)CARRY4(uVar5,uVar4);
        } while (CARRY4(uVar2,uVar7) || CARRY4(uVar2 + uVar7,(uint)CARRY4(uVar5,uVar4)));
        FUN_0c14690c(auStack_28);
      }
      *(int *)(uVar8 + 0x18) = iVar6;
      *(int *)(uVar8 + 0x1c) = iVar1;
      FUN_0c110b44(uVar8 + 0x24,2,1);
      for (iVar1 = *(int *)(uVar8 + 0x10); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        FUN_0c1470d0(iVar1);
      }
      *(undefined4 *)(uVar8 + 0x10) = 0;
      FUN_0c12697c(uVar8);
      return 8;
    }
  }
  return -0x16;
}


