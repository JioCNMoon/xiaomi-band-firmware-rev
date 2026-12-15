// FUN_0c1573fe @ 0xc1573fe  (thumb)

undefined4 FUN_0c1573fe(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  uint uVar4;
  uint unaff_r6;
  int iVar5;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_3 < 0) {
      if (unaff_r6 != 0) {
        return 2;
      }
      if (param_4 < param_3 + 1) {
        return 1;
      }
      if (param_3 != -1) {
        return 2;
      }
      param_3 = 0;
    }
    else {
      iVar3 = in_r12 * -*(int *)(unaff_r4 + 0x28) >> 10;
      if (param_3 < param_4) {
        uVar4 = (uint)(iVar3 * in_r12 * 0x8000) >> 0x18;
        if (unaff_r6 != 0) {
          uVar4 = ~uVar4 & 0xff;
        }
        bVar1 = *(byte *)(in_lr + param_3);
        if (uVar4 < 0xfd) {
          if (uVar4 < 3) {
            bVar1 = 0;
          }
          else {
            bVar1 = (byte)((uint)((int)(short)(ushort)bVar1 * (int)(short)uVar4) / 0xff);
          }
        }
        *(byte *)(in_lr + param_3) = bVar1;
        param_1 = *(int *)(unaff_r4 + 0x24);
        unaff_r6 = *(byte *)(unaff_r4 + 0x34) & 2;
      }
      uVar4 = unaff_r6 & 0xff;
      iVar5 = param_3 + -1;
      if (param_3 == 0) {
        if (uVar4 != 0) {
          return 2;
        }
        if (param_4 < 1) {
          return 1;
        }
        param_3 = 1;
      }
      else {
        if (param_4 <= iVar5) {
          if (uVar4 == 0) {
            return 1;
          }
          if (param_4 < iVar5) {
            return 2;
          }
LAB_0c157522:
          if (iVar5 == 0) {
            return 2;
          }
          FUN_0c17a1f8();
          return 2;
        }
        iVar3 = 0xff - iVar3;
        uVar2 = (uint)(iVar3 * (iVar3 * -param_1 >> 10) * 0x8000) >> 0x18;
        if (uVar4 == 0) {
          uVar2 = ~uVar2 & 0xff;
        }
        bVar1 = *(byte *)(in_lr + iVar5);
        if (uVar2 < 0xfd) {
          if (uVar2 < 3) {
            bVar1 = 0;
          }
          else {
            bVar1 = (byte)((uint)((int)(short)(ushort)bVar1 * (int)(short)uVar2) / 0xff);
          }
        }
        *(byte *)(in_lr + iVar5) = bVar1;
        if ((int)((uint)*(byte *)(unaff_r4 + 0x34) << 0x1e) < 0) goto LAB_0c157522;
        param_3 = param_3 + 1;
        if (param_4 < param_3) {
          return 1;
        }
      }
    }
LAB_0c1572da:
    FUN_0c17a1f8(param_3 + in_lr,0,param_4 - param_3);
  }
  else {
    iVar3 = param_3 + -1;
    if ((iVar3 < 0) || (param_4 <= iVar3)) {
      if (param_2 == 0) {
        if (param_4 <= param_3) {
          param_3 = param_4;
        }
        if (param_3 == 0) {
          return 0;
        }
        if (param_3 < 1) {
          return 2;
        }
        goto LAB_0c1572da;
      }
    }
    else {
      uVar4 = (((uint)(unaff_r8 << 0xe) >> 0x18) + 0xff) * 0x800000 >> 0x18;
      if (param_2 != 0) {
        uVar4 = ~uVar4 & 0xff;
      }
      bVar1 = *(byte *)(in_lr + iVar3);
      if (uVar4 < 0xfd) {
        if (uVar4 < 3) {
          bVar1 = 0;
        }
        else {
          bVar1 = (byte)((uint)((int)(short)(ushort)bVar1 * (int)(short)uVar4) / 0xff);
        }
      }
      *(byte *)(iVar3 + in_lr) = bVar1;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x34) << 0x1e)) {
        if (param_4 <= param_3) {
          param_3 = param_4;
        }
        goto LAB_0c1572da;
      }
    }
    if (param_4 <= unaff_r10 - unaff_r5) {
      return 0;
    }
    if (-1 < unaff_r10 - unaff_r5) {
      FUN_0c17a1f8();
    }
  }
  return 2;
}


