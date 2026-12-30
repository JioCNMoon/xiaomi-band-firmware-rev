// FUN_0c047094 @ 0xc047094  (thumb)

int FUN_0c047094(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1[4] + 0x1c);
  if ((iVar6 == 0) || (param_2 == 0)) {
    FUN_0c064b8a(0x2c5dad00,0x288,0,param_1[4],param_4);
  }
  iVar1 = ftp_entry_path(iVar6);
  if (-1 < iVar1) {
    if (param_3 == 0) {
      if (*(undefined4 **)(param_2 + 0x14) == (undefined4 *)0x0) {
        iVar1 = -5;
      }
      else {
        **(undefined4 **)(param_2 + 0x14) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    else {
      iVar5 = 0;
      piVar3 = (int *)(iVar6 + 0x38);
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0) {
          *(int *)(iVar6 + iVar5 * 4 + 0x3c) = param_2;
          *(int *)(param_2 + 0x14) = iVar6 + (iVar5 + 0xf) * 4;
          uVar2 = FUN_0c042c2a(iVar6);
          uVar4 = *param_1 & 2;
          if (uVar4 != 0) {
            uVar4 = (uint)((int)uVar2 <
                          (int)((*(ushort *)(iVar6 + 0x2c) - 1) - (uint)*(ushort *)(iVar6 + 0x30)))
                    << 2;
          }
          if (((int)(*param_1 << 0x1f) < 0) && (*(ushort *)(iVar6 + 0x2e) < uVar2)) {
            uVar4 = uVar4 | 1;
          }
          if ((uVar2 == 0) && (*(char *)(iVar6 + 0x32) == '\0')) {
            uVar4 = uVar4 | 0x10;
          }
          if ((((int)(uVar4 << 0x1d) < 0) && (-1 < (int)((uint)*(byte *)(iVar6 + 0x34) << 0x1f))) &&
             (*(char *)(iVar6 + 0x33) == '\0')) {
            uVar4 = uVar4 | 8;
          }
          FUN_0c2fa58c(iVar6 + 0x3c,4,uVar4);
          goto LAB_0c047128;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 4);
      iVar1 = -0x10;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
LAB_0c047128:
    FUN_0c069e8c(iVar6);
  }
  return iVar1;
}


