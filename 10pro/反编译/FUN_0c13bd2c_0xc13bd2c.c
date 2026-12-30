// FUN_0c13bd2c @ 0xc13bd2c  (thumb)

int FUN_0c13bd2c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  psVar4 = (short *)*param_2;
  uVar6 = param_2[3];
  iVar7 = param_2[2];
  if (psVar4 == (short *)0x0) {
    if (1 < *(byte *)(param_1 + 1) - 1) {
      return -0x59;
    }
    iVar3 = *(int *)(param_1 + 4);
    if (iVar7 != 0) {
      if (*(char *)(iVar3 + 0x2b) != '\x04') {
        return -0x6b;
      }
      if (*(int *)(iVar3 + 0x60) != 0) {
        iVar1 = lv_cache_entry_dec_ref(iVar3 + 0xe8);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar7 = FUN_0c13b2b4(iVar3 + 0x50,iVar7,uVar6);
        FUN_0c12697c(iVar3 + 0xe8);
        return iVar7;
      }
      return -0x20;
    }
    FUN_0c124180(0x2cb2add8,0xbc,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    if ((*psVar4 == 1) && (1 < (uint)param_2[1])) {
      if ((uint)param_2[1] < 4) {
        return -0xe;
      }
      if ((*(byte *)(param_1 + 1) == 2) && (*(byte *)(iVar3 + 0x2b) < 2)) {
        FUN_0c141b40();
        iVar1 = format_time(iVar3,psVar4);
        if (iVar1 == 0) {
          truncated();
          return -2;
        }
        truncated();
        iVar2 = lv_cache_entry_dec_ref(iVar3 + 0xe8);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (*(int *)(iVar3 + 0x60) == 0) {
          iVar2 = O8u(iVar3,psVar4 + 1,*(undefined2 *)(iVar1 + 0xe0));
          if (-1 < iVar2) {
            iVar2 = dZecNdHdLeIeJ6h(iVar3,psVar4 + 1);
            if (-1 < iVar2) {
              iVar5 = iVar3 + 0x50;
              iVar2 = FUN_0c13b1cc(iVar3,iVar5,iVar7,uVar6,*(undefined2 *)(iVar1 + 0xe0));
              if (-1 < iVar2) {
                iVar2 = FUN_0c13b2b4(iVar5,iVar7,uVar6);
              }
              FUN_0c10ec54(iVar5);
              *(undefined4 *)(iVar3 + 0x60) = 0;
            }
            FUN_0c13a86c(iVar3);
          }
          FUN_0c12697c(iVar3 + 0xe8);
          return iVar2;
        }
        FUN_0c124180(0x2cb2add8,0x153,0);
      }
      return -0x6a;
    }
  }
  return -0x61;
}


