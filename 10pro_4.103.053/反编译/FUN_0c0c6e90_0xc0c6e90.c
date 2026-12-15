// FUN_0c0c6e90 @ 0xc0c6e90  (thumb)

void FUN_0c0c6e90(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  
  iVar6 = 0;
  pbVar11 = (byte *)(param_1 + 0xd39);
  iVar10 = param_1 + 0xb78;
  iVar9 = param_1 + 0xce0;
  iVar12 = param_1;
LAB_0c0c6ea4:
  pbVar11 = pbVar11 + 1;
  uVar1 = (uint)*pbVar11;
  if (uVar1 != 0) {
    uVar8 = 0;
    pbVar4 = (byte *)(iVar9 + -1);
LAB_0c0c6ed0:
    pbVar4 = pbVar4 + 1;
    if (*pbVar4 < 0x7e) goto code_r0x0c0c6ed8;
    iVar2 = iVar6 * 0xf;
    uVar5 = uVar8 & 0xff;
    for (uVar3 = uVar5; (int)uVar3 < (int)(uVar1 + uVar8); uVar3 = uVar3 + 1 & 0xff) {
      *(undefined4 *)(param_1 + (iVar2 + (uVar3 - uVar8) + 0x2de) * 4) =
           *(undefined4 *)(param_1 + (iVar2 + uVar3 + 0x2de) * 4);
      *(char *)((uVar3 - uVar8) + param_1 + iVar2 + 0xce0) =
           *(char *)(param_1 + iVar2 + uVar3 + 0xce0) + -0x7d;
    }
    uVar8 = uVar1 - uVar5 & 0xff;
    bVar7 = (byte)(uVar1 - uVar5);
    param_2 = iVar6 * 0xf;
    iVar2 = ((uVar5 - uVar1) + 0xf & 0xff) << 2;
    if (0xf < uVar8) {
      iVar2 = 0;
    }
    FUN_0c0c1d48(param_1 + (param_2 + 0x2de + uVar8) * 4,0,iVar2,param_2,iVar12,param_2,param_3);
    FUN_0c0c1d48(param_2 + 0xce0 + uVar8 + param_1,0);
    goto LAB_0c0c6ef4;
  }
  goto LAB_0c0c6eaa;
code_r0x0c0c6ed8:
  uVar8 = uVar8 + 1;
  if (uVar8 == 0xf) goto code_r0x0c0c6ede;
  goto LAB_0c0c6ed0;
code_r0x0c0c6ede:
  FUN_0c0c1d48(iVar10,0,0x3c,pbVar4,iVar12,param_2,param_3);
  FUN_0c0c1d48(iVar9,0,0xf);
  bVar7 = 0;
LAB_0c0c6ef4:
  iVar6 = iVar6 + 1;
  *pbVar11 = bVar7;
  iVar10 = iVar10 + 0x3c;
  iVar9 = iVar9 + 0xf;
  if (iVar6 == 3) goto LAB_0c0c6eaa;
  goto LAB_0c0c6ea4;
LAB_0c0c6eaa:
  iVar6 = 0;
  pbVar11 = (byte *)(param_1 + 0xd3c);
  iVar10 = param_1 + 0xc2c;
  iVar9 = param_1 + 0xd0d;
LAB_0c0c6eb8:
  pbVar11 = pbVar11 + 1;
  uVar1 = (uint)*pbVar11;
  if (uVar1 != 0) {
    uVar8 = 0;
    pbVar4 = (byte *)(iVar9 + -1);
LAB_0c0c6fbc:
    pbVar4 = pbVar4 + 1;
    if (*pbVar4 < 0x7e) goto code_r0x0c0c6fc4;
    iVar2 = iVar6 * 0xf;
    uVar5 = uVar8 & 0xff;
    for (uVar3 = uVar5; (int)uVar3 < (int)(uVar1 + uVar8); uVar3 = uVar3 + 1 & 0xff) {
      *(undefined4 *)(param_1 + (iVar2 + (uVar3 - uVar8) + 0x30a) * 4 + 4) =
           *(undefined4 *)(param_1 + (iVar2 + uVar3 + 0x30a) * 4 + 4);
      *(char *)((uVar3 - uVar8) + param_1 + iVar2 + 0xd0d) =
           *(char *)(param_1 + iVar2 + uVar3 + 0xd0d) + -0x7d;
    }
    uVar8 = uVar1 - uVar5 & 0xff;
    bVar7 = (byte)(uVar1 - uVar5);
    param_2 = iVar6 * 0xf;
    iVar2 = ((uVar5 - uVar1) + 0xf & 0xff) << 2;
    if (0xf < uVar8) {
      iVar2 = 0;
    }
    FUN_0c0c1d48(param_1 + (param_2 + 0x30b + uVar8) * 4,0,iVar2,param_2,iVar12,param_2,param_3);
    FUN_0c0c1d48(param_2 + 0xd0d + uVar8 + param_1,0);
    goto LAB_0c0c6fe0;
  }
  goto LAB_0c0c6ec0;
code_r0x0c0c6fc4:
  uVar8 = uVar8 + 1;
  if (uVar8 == 0xf) goto code_r0x0c0c6fca;
  goto LAB_0c0c6fbc;
code_r0x0c0c6fca:
  FUN_0c0c1d48(iVar10,0,0x3c,pbVar4,iVar12,param_2,param_3);
  FUN_0c0c1d48(iVar9,0,0xf);
  bVar7 = 0;
LAB_0c0c6fe0:
  iVar6 = iVar6 + 1;
  *pbVar11 = bVar7;
  iVar10 = iVar10 + 0x3c;
  iVar9 = iVar9 + 0xf;
  if (iVar6 == 3) {
LAB_0c0c6ec0:
    *(undefined1 *)(param_1 + 0xd40) = 0x7d;
    return;
  }
  goto LAB_0c0c6eb8;
}


