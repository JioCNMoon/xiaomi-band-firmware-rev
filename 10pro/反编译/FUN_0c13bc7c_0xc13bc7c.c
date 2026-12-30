// FUN_0c13bc7c @ 0xc13bc7c  (thumb)

int FUN_0c13bc7c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  if (*(char *)(iVar4 + 0x29) == '\x02') {
    return -0x26;
  }
  if (*(char *)(iVar4 + 0x2b) == '\x02') {
    puVar5 = *(undefined4 **)(param_2 + 0x14);
    lv_cache_entry_dec_ref(iVar4 + 0xf8);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    FUN_0c12697c(iVar4 + 0xf8);
  }
  else if (*(char *)(iVar4 + 0x2b) != '\x05') {
    uVar2 = *(uint *)(param_2 + 4) & 5;
    if (uVar2 == 4) {
      if (*(int *)(param_2 + 0x14) != 0) {
        iVar4 = FUN_0c110ba4(iVar4 + 0x50,param_2,0,*(int *)(param_2 + 0x14),param_4);
        return iVar4;
      }
    }
    else if (uVar2 == 5) {
      puVar5 = *(undefined4 **)(param_2 + 0x14);
      if (puVar5 != (undefined4 *)0x0) {
        iVar1 = FUN_0c110ba4(iVar4 + 0x30,puVar5,0,5,param_4);
        iVar4 = FUN_0c110ba4(iVar4 + 0x50,puVar5 + 6,0);
        uVar3 = puVar5[2];
        uVar2 = puVar5[8];
        *(undefined4 *)(param_2 + 0x14) = 0;
        if (-1 < iVar4) {
          iVar4 = iVar1;
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | uVar2 | uVar3;
        *puVar5 = 0;
        return iVar4;
      }
    }
    else if ((uVar2 == 1) && (*(int *)(param_2 + 0x14) != 0)) {
      iVar4 = FUN_0c110ba4(iVar4 + 0x30,param_2,0,*(int *)(param_2 + 0x14),param_4);
      return iVar4;
    }
  }
  return 0;
}


