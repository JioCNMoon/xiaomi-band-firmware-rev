// FUN_0c402f74 @ 0xc402f74  (thumb)

void FUN_0c402f74(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  
  iVar5 = 0;
  pbVar10 = (byte *)(param_1 + 0xcc9);
  iVar9 = param_1 + 0xb08;
  iVar8 = param_1 + 0xc70;
  iVar12 = param_1;
LAB_0c402f88:
  pbVar10 = pbVar10 + 1;
  uVar1 = (uint)*pbVar10;
  if (uVar1 != 0) {
    uVar7 = 0;
    pbVar2 = (byte *)(iVar8 + -1);
LAB_0c402f92:
    pbVar2 = pbVar2 + 1;
    uVar4 = uVar7 & 0xff;
    if (*pbVar2 < 0x7e) goto code_r0x0c402f9e;
    param_2 = uVar1 + uVar7;
    iVar3 = iVar5 * 0xf;
    for (uVar11 = uVar4; (int)uVar11 < param_2; uVar11 = uVar11 + 1 & 0xff) {
      *(undefined4 *)(param_1 + (iVar3 + (uVar11 - uVar7) + 0x2c2) * 4) =
           *(undefined4 *)(param_1 + (iVar3 + uVar11 + 0x2c2) * 4);
      *(char *)((uVar11 - uVar7) + param_1 + iVar3 + 0xc70) =
           *(char *)(param_1 + iVar3 + uVar11 + 0xc70) + -0x7d;
    }
    uVar11 = (uVar4 - uVar1) + 0xf & 0xff;
    uVar7 = uVar1 - uVar4 & 0xff;
    bVar6 = (byte)(uVar1 - uVar4);
    iVar3 = uVar11 << 2;
    if (0xf < uVar7) {
      iVar3 = 0;
    }
    func_0x0c4349c0(param_1 + (iVar5 * 0xf + 0x2c2 + uVar7) * 4,0,iVar3,uVar11,iVar12,param_2,
                    param_3);
    func_0x0c4349c0(iVar5 * 0xf + 0xc70 + uVar7 + param_1,0);
    goto LAB_0c402fba;
  }
  goto LAB_0c402fcc;
code_r0x0c402f9e:
  uVar7 = uVar7 + 1;
  if (uVar7 == 0xf) goto code_r0x0c402fa4;
  goto LAB_0c402f92;
code_r0x0c402fa4:
  func_0x0c4349c0(iVar9,0,0x3c,uVar4,iVar12,param_2,param_3);
  func_0x0c4349c0(iVar8,0,0xf);
  bVar6 = 0;
LAB_0c402fba:
  iVar5 = iVar5 + 1;
  *pbVar10 = bVar6;
  iVar9 = iVar9 + 0x3c;
  iVar8 = iVar8 + 0xf;
  if (iVar5 == 3) goto LAB_0c402fcc;
  goto LAB_0c402f88;
LAB_0c402fcc:
  iVar5 = 0;
  pbVar10 = (byte *)(param_1 + 0xccc);
  iVar9 = param_1 + 0xbbc;
  iVar8 = param_1 + 0xc9d;
LAB_0c402fda:
  pbVar10 = pbVar10 + 1;
  uVar1 = (uint)*pbVar10;
  if (uVar1 != 0) {
    uVar7 = 0;
    pbVar2 = (byte *)(iVar8 + -1);
LAB_0c402fe4:
    pbVar2 = pbVar2 + 1;
    uVar4 = uVar7 & 0xff;
    if (*pbVar2 < 0x7e) goto code_r0x0c402ff0;
    param_2 = uVar1 + uVar7;
    iVar3 = iVar5 * 0xf;
    for (uVar11 = uVar4; (int)uVar11 < param_2; uVar11 = uVar11 + 1 & 0xff) {
      *(undefined4 *)(param_1 + (iVar3 + (uVar11 - uVar7) + 0x2ee) * 4 + 4) =
           *(undefined4 *)(param_1 + (iVar3 + uVar11 + 0x2ee) * 4 + 4);
      *(char *)((uVar11 - uVar7) + param_1 + iVar3 + 0xc9d) =
           *(char *)(param_1 + iVar3 + uVar11 + 0xc9d) + -0x7d;
    }
    uVar11 = (uVar4 - uVar1) + 0xf & 0xff;
    uVar7 = uVar1 - uVar4 & 0xff;
    bVar6 = (byte)(uVar1 - uVar4);
    iVar3 = uVar11 << 2;
    if (0xf < uVar7) {
      iVar3 = 0;
    }
    func_0x0c4349c0(param_1 + (iVar5 * 0xf + 0x2ef + uVar7) * 4,0,iVar3,uVar11,iVar12,param_2,
                    param_3);
    func_0x0c4349c0(iVar5 * 0xf + 0xc9d + uVar7 + param_1,0);
    goto LAB_0c40300c;
  }
  goto LAB_0c40301e;
code_r0x0c402ff0:
  uVar7 = uVar7 + 1;
  if (uVar7 == 0xf) goto code_r0x0c402ff6;
  goto LAB_0c402fe4;
code_r0x0c402ff6:
  func_0x0c4349c0(iVar9,0,0x3c,uVar4,iVar12,param_2,param_3);
  func_0x0c4349c0(iVar8,0,0xf);
  bVar6 = 0;
LAB_0c40300c:
  iVar5 = iVar5 + 1;
  *pbVar10 = bVar6;
  iVar9 = iVar9 + 0x3c;
  iVar8 = iVar8 + 0xf;
  if (iVar5 == 3) {
LAB_0c40301e:
    *(undefined1 *)(param_1 + 0xcd0) = 0x7d;
    return;
  }
  goto LAB_0c402fda;
}


