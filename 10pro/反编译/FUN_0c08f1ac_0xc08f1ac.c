// FUN_0c08f1ac @ 0xc08f1ac  (thumb)

uint FUN_0c08f1ac(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  uint unaff_r6;
  byte *pbVar8;
  int unaff_r9;
  uint in_r12;
  int in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if (param_2 >> 10 < unaff_r9) goto LAB_0c08f2f0;
    if (unaff_r9 < param_1 * (unaff_r5 + param_4) >> 10) goto LAB_0c08f2e0;
    iVar5 = unaff_r9 * *(int *)(unaff_r4 + 0x24) + *(int *)(unaff_r4 + 0x24);
  }
  else {
    if (unaff_r9 < param_2 >> 10) {
LAB_0c08f2f0:
      if (in_r12 != 0) {
        in_r12 = 1;
      }
      return in_r12;
    }
    if (param_1 * (unaff_r5 + param_4) >> 10 < unaff_r9) {
LAB_0c08f2e0:
      return (uint)(in_r12 == 0);
    }
    iVar5 = unaff_r9 * *(int *)(unaff_r4 + 0x24);
  }
  iVar6 = (iVar5 * 0x100 >> 0x12) - unaff_r5;
  uVar2 = iVar5 * 0x100 >> 10 & 0xff;
  iVar5 = *(int *)(unaff_r4 + 0x30);
  if (uVar2 == 0) {
    iVar7 = 0xff;
    iVar4 = iVar6;
  }
  else {
    iVar3 = 0xff - uVar2;
    iVar4 = iVar5 * iVar3 >> 8;
    iVar7 = 0xff - iVar4;
    if ((-1 < iVar6) && (iVar6 < param_4)) {
      uVar2 = (uint)(iVar4 * iVar3 * 0x8000) >> 0x18;
      if (in_r12 == 0) {
        uVar2 = ~uVar2 & 0xff;
      }
      bVar1 = *(byte *)(in_lr + iVar6);
      if (uVar2 < 0xfd) {
        if (uVar2 < 3) {
          bVar1 = 0;
        }
        else {
          bVar1 = (byte)((uint)((int)(short)(ushort)bVar1 * (int)(short)uVar2) / 0xff);
        }
      }
      *(byte *)(in_lr + iVar6) = bVar1;
      iVar5 = *(int *)(unaff_r4 + 0x30);
      unaff_r6 = *(byte *)(unaff_r4 + 0x34) & 2;
    }
    iVar4 = iVar6 + 1;
  }
  pbVar8 = (byte *)(in_lr + iVar4);
  do {
    if (iVar7 <= iVar5) {
      if ((iVar4 < param_4) && (-1 < iVar4)) {
        uVar2 = (uint)((iVar7 * *(int *)(unaff_r4 + 0x24) >> 10) * iVar7 * 0x8000) >> 0x18;
        if (*(int *)(unaff_r4 + 0x28) < 0) {
          uVar2 = ~uVar2 & 0xff;
        }
        if (unaff_r6 != 0) {
          uVar2 = ~uVar2 & 0xff;
        }
        bVar1 = *(byte *)(in_lr + iVar4);
        if (uVar2 < 0xfd) {
          if (uVar2 < 3) {
            bVar1 = 0;
          }
          else {
            bVar1 = (byte)((uint)((int)(short)(ushort)bVar1 * (int)(short)uVar2) / 0xff);
          }
        }
        *(byte *)(in_lr + iVar4) = bVar1;
        if ((int)((uint)*(byte *)(unaff_r4 + 0x34) << 0x1e) < 0) goto LAB_0c08f4e8;
        iVar4 = iVar4 + 1;
        goto LAB_0c08f484;
      }
      break;
    }
    if ((-1 < iVar4) && (iVar4 < param_4)) {
      uVar2 = iVar7 - (iVar5 >> 1) & 0xff;
      if (unaff_r6 != 0) {
        uVar2 = ~uVar2 & 0xff;
      }
      bVar1 = *pbVar8;
      if (uVar2 < 0xfd) {
        if (uVar2 < 3) {
          bVar1 = 0;
        }
        else {
          bVar1 = (byte)((uint)((int)(short)(ushort)bVar1 * (int)(short)uVar2) / 0xff);
        }
      }
      *pbVar8 = bVar1;
      iVar5 = *(int *)(unaff_r4 + 0x30);
      unaff_r6 = *(byte *)(unaff_r4 + 0x34) & 2;
    }
    iVar4 = iVar4 + 1;
    iVar7 = iVar7 - iVar5;
    pbVar8 = pbVar8 + 1;
  } while (iVar4 < param_4);
  if (unaff_r6 == 0) {
    iVar4 = iVar4 + 1;
    if (iVar4 < 0) {
      return 0;
    }
LAB_0c08f484:
    if (iVar4 <= param_4) {
      FUN_0c0ada24(iVar4 + in_lr,0,param_4 - iVar4);
    }
  }
  else {
LAB_0c08f4e8:
    if (param_4 < iVar6) {
      return 0;
    }
    if (-1 < iVar6) {
      FUN_0c0ada24();
    }
  }
  return 2;
}


