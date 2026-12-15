// FUN_0c90db90 @ 0xc90db90  (thumb)

byte * FUN_0c90db90(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  uint uVar11;
  
  if (param_1 == (byte *)0x0) {
    uVar8 = 0x2ccd9aac;
LAB_0c90dcca:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce06480,uVar8);
    return (byte *)0x0;
  }
  pbVar2 = (byte *)func_0x0c5971d0(0x200eb6ec);
  if (pbVar2 == (byte *)0x0) {
    uVar8 = 0x2cc39c0c;
    goto LAB_0c90dcca;
  }
  uVar8 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar11 = (uint)*param_1;
  FUN_0ca4ef40(6,0,0x2ccd9ab4,0x2ccd9a68,0x2ce06480,uVar11,uVar8,uVar5);
  uVar6 = *(undefined4 *)(param_1 + 4);
  uVar7 = *(undefined4 *)(param_1 + 8);
  uVar9 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)pbVar2 = *(undefined4 *)param_1;
  *(undefined4 *)(pbVar2 + 4) = uVar6;
  *(undefined4 *)(pbVar2 + 8) = uVar7;
  *(undefined4 *)(pbVar2 + 0xc) = uVar9;
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(pbVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(pbVar2 + 0x14) = uVar6;
  *(undefined4 *)(pbVar2 + 0x18) = uVar7;
  *(undefined4 *)(pbVar2 + 0x1c) = uVar9;
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar7 = *(undefined4 *)(param_1 + 0x28);
  uVar9 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(pbVar2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(pbVar2 + 0x24) = uVar6;
  *(undefined4 *)(pbVar2 + 0x28) = uVar7;
  *(undefined4 *)(pbVar2 + 0x2c) = uVar9;
  uVar6 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(pbVar2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(pbVar2 + 0x34) = uVar6;
  iVar3 = func_0x0c597308(0x200eb6ec);
  while (iVar3 != 0) {
    if (*(uint *)(iVar3 + 8) < *(uint *)(pbVar2 + 8)) {
      func_0x0c5970c8(0x200eb6ec,pbVar2,iVar3);
      break;
    }
    iVar3 = func_0x0c597628(0x200eb6ec);
  }
  if (iRam200eb6b8 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd9ae4,0x2ccd9a68,0x2ce06468,uVar11,uVar8,uVar5);
    iVar3 = *(int *)(pbVar2 + 0xc);
    pbVar2[0x34] = 0;
    pbVar2[0x35] = 0;
    pbVar2[0x36] = 0;
    pbVar2[0x37] = 0;
    if (iVar3 == 0) goto LAB_0c90dcb2;
    pcVar10 = *(code **)(pbVar2 + 0x14);
    iVar4 = 0;
    if (pcVar10 == (code *)0x0) goto LAB_0c90dd0e;
  }
  else {
    iVar4 = func_0x0c595bb0(iRam200eb6b8);
    iVar3 = *(int *)(pbVar2 + 0xc);
    *(int *)(pbVar2 + 0x34) = iVar4;
    if (iVar3 == 0) {
LAB_0c90dcb2:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce06458,0x2ccd9b08);
      goto LAB_0c90dc40;
    }
    pcVar10 = *(code **)(pbVar2 + 0x14);
    if (pcVar10 == (code *)0x0) {
      if (iVar4 != 0) {
        uVar11 = (uint)*pbVar2;
        FUN_0ca4ef40(6,0,0x2ccd9b3c,0x2ccd9a68,0x2ce06440,uVar11,uVar8,uVar5);
        bVar1 = *pbVar2;
        if (bVar1 == 1) {
          FUN_0c90d7c8(iVar4,iVar3);
        }
        else if (bVar1 == 2) {
          FUN_0ca4ef40(3,0,0x2ccd9b50,0x2ccd9a68,0x2ce06440,uVar11);
        }
        else if (bVar1 == 0) {
          FUN_0c90d8a8(iVar4,iVar3);
        }
        goto LAB_0c90dc40;
      }
LAB_0c90dd0e:
      FUN_0ca4ef40(6,0,0x2ccd9b18,0x2ccd9a68,0x2ce06440);
      goto LAB_0c90dc40;
    }
  }
  (*pcVar10)(pbVar2,iVar4,iVar3);
LAB_0c90dc40:
  if (*(int *)(pbVar2 + 0x10) != 0) {
    func_0x0c596cf0(*(undefined4 *)(pbVar2 + 0x34),8);
    func_0x0c595e50(*(undefined4 *)(pbVar2 + 0x34),*(undefined4 *)(pbVar2 + 0x10),4,pbVar2);
  }
  func_0x0c595e50(*(undefined4 *)(pbVar2 + 0x34),0xc90d765,0x27,pbVar2);
  if ((*(int *)(pbVar2 + 0x34) != 0) &&
     (func_0x0c596cf0(*(int *)(pbVar2 + 0x34),1), iRam200eb6b8 != 0)) {
    func_0x0c596038();
  }
  return pbVar2;
}


