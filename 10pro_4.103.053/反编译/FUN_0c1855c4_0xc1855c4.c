// FUN_0c1855c4 @ 0xc1855c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1855c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int aiStack_70 [17];
  
  iVar1 = func_0x0c195bfc(0x2cd870f4);
  if (iVar1 != 1) {
    return;
  }
  uVar2 = func_0x0c195dac(param_2);
  iVar1 = func_0x0c19615c(param_2);
  if (0x32 < uVar2) {
    return;
  }
  if (0x18 < uVar2) {
    switch(uVar2) {
    case 0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x30:
    case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      return;
    }
  }
  if (uVar2 != 1) {
    if (uVar2 != 8) {
      return;
    }
    if (*(uint *)(iVar1 + 0xac) < *(uint *)(iVar1 + 0xb8)) {
      FUN_0c184b28();
    }
    *(undefined4 *)(iVar1 + 0xac) = 0x7fffffff;
    return;
  }
  uVar3 = FUN_0c1675f4();
  FUN_0c167ad4(uVar3,aiStack_70);
  iVar10 = aiStack_70[0] - *(int *)(iVar1 + 0x1c);
  aiStack_70[0] = iVar10;
  iVar4 = FUN_0c14202c(iVar1);
  iVar5 = FUN_0c13f4f0(iVar1);
  iVar11 = *(int *)(iVar1 + 0xbc);
  iVar6 = func_0x0c195d2c(iVar1,0,0x12);
  iVar6 = (iVar10 + iVar4) - iVar6;
  if (-1 < iVar6) {
    uVar2 = iVar11 * iVar5;
    uVar9 = uVar2 >> 8;
    if ((int)(uVar2 >> 8) < iVar6) {
      uVar9 = *(int *)(iVar1 + 0xb8) - 1;
      goto LAB_0c185a02;
    }
    bVar7 = *(byte *)(iVar1 + 0xc4) & 7;
    if (bVar7 == 1) {
      uVar9 = (uint)(iVar6 * (*(int *)(iVar1 + 0xb8) + -1) + ((int)uVar9 >> 1)) / uVar9;
      goto LAB_0c185a02;
    }
    if (bVar7 == 2) {
      uVar9 = (uint)(*(int *)(iVar1 + 0xb8) * iVar6) / uVar9;
      goto LAB_0c185a02;
    }
  }
  uVar9 = 0;
LAB_0c185a02:
  uVar2 = *(uint *)(iVar1 + 0xac);
  if (uVar2 != uVar9) {
    uVar8 = *(uint *)(iVar1 + 0xb8);
    if (uVar9 < uVar8) {
      FUN_0c184b28(iVar1,uVar9);
      uVar2 = *(uint *)(iVar1 + 0xac);
      uVar8 = *(uint *)(iVar1 + 0xb8);
    }
    if (uVar2 < uVar8) {
      FUN_0c184b28(iVar1);
    }
    *(uint *)(iVar1 + 0xac) = uVar9;
    func_0x0c196174(iVar1,0x21,0);
  }
  return;
}


