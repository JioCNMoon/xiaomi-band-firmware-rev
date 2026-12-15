// FUN_0caaa148 @ 0xcaaa148  (thumb)

/* WARNING: Removing unreachable block (ram,0x0caa9fc0) */
/* WARNING: Removing unreachable block (ram,0x0caaa078) */
/* WARNING: Removing unreachable block (ram,0x0caa9fa0) */
/* WARNING: Removing unreachable block (ram,0x0caaa06c) */
/* WARNING: Removing unreachable block (ram,0x0caa9f80) */
/* WARNING: Removing unreachable block (ram,0x0caaa042) */
/* WARNING: Removing unreachable block (ram,0x0caa9f50) */
/* WARNING: Removing unreachable block (ram,0x0caaa05a) */
/* WARNING: Removing unreachable block (ram,0x0caa9f2e) */
/* WARNING: Removing unreachable block (ram,0x0caaa054) */
/* WARNING: Removing unreachable block (ram,0x0caa9f68) */
/* WARNING: Removing unreachable block (ram,0x0caaa060) */
/* WARNING: Removing unreachable block (ram,0x0caa9f90) */
/* WARNING: Removing unreachable block (ram,0x0caaa066) */
/* WARNING: Removing unreachable block (ram,0x0caa9fb0) */
/* WARNING: Removing unreachable block (ram,0x0caaa072) */
/* WARNING: Removing unreachable block (ram,0x0caa9fd0) */
/* WARNING: Removing unreachable block (ram,0x0caa9fde) */
/* WARNING: Removing unreachable block (ram,0x0caa9fec) */
/* WARNING: Removing unreachable block (ram,0x0caa9ff0) */
/* WARNING: Removing unreachable block (ram,0x0caa9ff6) */
/* WARNING: Removing unreachable block (ram,0x0caaa000) */
/* WARNING: Removing unreachable block (ram,0x0caaa002) */

undefined4 FUN_0caaa148(undefined4 *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  byte abStack_24 [12];
  
  if (param_3 == (ushort *)0x0) {
    iVar3 = param_1[3];
    abStack_24[0] = 0;
    if ((code *)*param_1 == (code *)0x0) {
LAB_0caaa038:
      param_1[3] = iVar3 + 1;
      return 1;
    }
    if ((iVar3 == -1) || ((uint)param_1[2] < iVar3 + 1U)) {
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cd05a48;
      }
    }
    else {
      iVar3 = (*(code *)*param_1)(param_1,abStack_24,1);
      if (iVar3 != 0) {
        iVar3 = param_1[3];
        goto LAB_0caaa038;
      }
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cd0589c;
      }
    }
    param_1[4] = iVar3;
    return 0;
  }
  uVar1 = *param_3;
  uVar5 = (uint)uVar1;
  if ((*(byte *)(param_2 + 2) < 0x40) && ((uint)*(ushort *)(param_2 + 7) < uVar5 + 2)) {
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      iVar3 = 0x2cd05a54;
    }
    param_1[4] = iVar3;
    return 0;
  }
  pcVar7 = (code *)*param_1;
  uVar4 = param_1[3];
  abStack_24[0] = (byte)uVar1;
  if (uVar5 < 0x80) {
    if (pcVar7 != (code *)0x0) {
      if ((uVar4 == 0xffffffff) || ((uint)param_1[2] < uVar4 + 1)) goto LAB_0caaa20a;
      iVar3 = (*pcVar7)(param_1,abStack_24,1);
      if (iVar3 == 0) goto LAB_0caaa24c;
      uVar4 = param_1[3];
    }
    uVar6 = uVar4 + 1;
    param_1[3] = uVar6;
    if (uVar5 == 0) goto LAB_0caaa220;
    pcVar7 = (code *)*param_1;
  }
  else {
    abStack_24[0] = abStack_24[0] | 0x80;
    bVar2 = (byte)((uVar5 << 0x11) >> 0x18);
    abStack_24[1] = bVar2 | 0x80;
    if (uVar1 >> 0xe == 0) {
      iVar3 = 1;
      uVar6 = 2;
    }
    else {
      bVar2 = (byte)(uVar1 >> 8);
      abStack_24[2] = bVar2 >> 6 | 0x80;
      uVar6 = 3;
      bVar2 = bVar2 >> 6;
      iVar3 = 2;
    }
    abStack_24[iVar3] = bVar2;
    if (pcVar7 == (code *)0x0) {
      uVar6 = uVar6 + uVar4;
      goto LAB_0caaa220;
    }
    if ((CARRY4(uVar4,uVar6)) || ((uint)param_1[2] < uVar4 + uVar6)) goto LAB_0caaa20a;
    iVar3 = (*pcVar7)(param_1,abStack_24,uVar6);
    if (iVar3 == 0) goto LAB_0caaa24c;
    pcVar7 = (code *)*param_1;
    uVar6 = uVar6 + param_1[3];
    param_1[3] = uVar6;
  }
  if (pcVar7 != (code *)0x0) {
    if ((CARRY4(uVar5,uVar6)) || ((uint)param_1[2] < uVar5 + uVar6)) {
LAB_0caaa20a:
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cd05a48;
      }
      param_1[4] = iVar3;
      return 0;
    }
    iVar3 = (*pcVar7)(param_1,param_3 + 1,uVar5);
    if (iVar3 == 0) {
LAB_0caaa24c:
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cd0589c;
      }
      param_1[4] = iVar3;
      return 0;
    }
    uVar6 = param_1[3];
  }
LAB_0caaa220:
  param_1[3] = uVar5 + uVar6;
  return 1;
}


