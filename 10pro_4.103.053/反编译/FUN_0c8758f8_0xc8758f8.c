// FUN_0c8758f8 @ 0xc8758f8  (thumb)

void FUN_0c8758f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = func_0x0c5971f8(param_2);
  iVar2 = func_0x0c596998(param_2);
  if ((iVar2 - 1U < 8) && (pcVar3 = (char *)func_0x0c597770(), *pcVar3 == '\x01')) {
    iVar4 = func_0x0c595fe0(iVar1);
    iStack_30 = func_0x0c596100(iVar1,0,0x6c);
    uVar6 = iVar4 * iStack_30;
    func_0x0c595ed8(iVar1,&iStack_30);
    iVar8 = *(int *)(iVar1 + 0x1c);
    iVar10 = *(int *)(iVar1 + 0x20);
    uStack_38 = func_0x0c596100(iVar1,0,0x30);
    iVar8 = iVar8 + uStack_38;
    uStack_38 = func_0x0c596100(iVar1,0,0x12);
    iVar8 = iVar8 + uStack_38;
    uStack_38 = func_0x0c596100(iVar1,0,0x30);
    iVar10 = iVar10 + uStack_38;
    uStack_38 = func_0x0c596100(iVar1,0,0x10);
    uVar6 = uVar6 >> 8;
    iVar10 = iVar10 + uStack_38;
    iVar12 = iVar8 + iStack_30;
    iVar4 = iVar10 + iStack_2c;
    if (uVar6 != 0x100) {
      iVar8 = iVar12 + ((int)(uVar6 * -iStack_30) >> 8);
      iVar10 = iVar4 + ((int)(uVar6 * -iStack_2c) >> 8);
    }
    iStack_30 = iVar12;
    iStack_2c = iVar4;
    func_0x0c5968d0(pcVar3,&uStack_38);
    uStack_34 = ((uStack_34 - iVar10) * 0x100) / uVar6;
    uStack_38 = ((uStack_38 - iVar8) * 0x100) / uVar6;
    uVar7 = *(undefined4 *)(pcVar3 + 0x70);
    iVar4 = func_0x0c597228(*(undefined4 *)(iVar1 + 0x9c));
    if (iVar2 == 1) {
      iVar10 = func_0x0c597508(iVar4,&uStack_38);
      if (((iVar10 != 0) && (iVar4 != iVar10)) && (iVar4 = func_0x0c596490(iVar10,2), iVar4 != 0)) {
        *(int *)(iVar1 + 0x98) = iVar10;
        func_0x0c5964a8(iVar10,0xc875735);
        func_0x0c5964a8(iVar10,0xc87570d);
        func_0x0c595e50(iVar10,0xc875735,0x27,iVar1);
        func_0x0c595e50(iVar10,0xc87570d,0x4c,iVar1);
        goto LAB_0c875ac0;
      }
    }
    else {
      if (iVar2 == 2) {
        iVar4 = func_0x0c5970d8(pcVar3);
        if (iVar4 == 0) {
          *(undefined4 *)(pcVar3 + 0x70) = *(undefined4 *)(iVar1 + 0x98);
          func_0x0c596290(pcVar3);
          iVar4 = func_0x0c5970d8(pcVar3);
          if (iVar4 == 0) {
            *(int *)(pcVar3 + 0x58) = *(int *)(pcVar3 + 0x58) - *(int *)(pcVar3 + 0x50);
            *(int *)(pcVar3 + 0x5c) = *(int *)(pcVar3 + 0x5c) - *(int *)(pcVar3 + 0x54);
          }
          *(undefined4 *)(pcVar3 + 0x70) = uVar7;
        }
LAB_0c875ac0:
        uVar9 = *(undefined4 *)(pcVar3 + 0x38);
        uVar11 = *(undefined4 *)(pcVar3 + 0x3c);
        *(uint *)(pcVar3 + 0x38) = uStack_38;
        *(uint *)(pcVar3 + 0x3c) = uStack_34;
        uVar5 = *(undefined4 *)(iVar1 + 0x98);
        *(undefined4 *)(pcVar3 + 0x70) = uVar5;
        func_0x0c596a48(uVar5,iVar2,pcVar3);
        *(undefined4 *)(pcVar3 + 0x38) = uVar9;
        *(undefined4 *)(pcVar3 + 0x3c) = uVar11;
        *(undefined4 *)(pcVar3 + 0x70) = uVar7;
        return;
      }
      if (*(int *)(iVar1 + 0x98) != 0) {
        uVar11 = *(undefined4 *)(pcVar3 + 0x38);
        uVar9 = *(undefined4 *)(pcVar3 + 0x3c);
        iVar4 = *(int *)(pcVar3 + 0x78);
        *(uint *)(pcVar3 + 0x38) = uStack_38;
        *(uint *)(pcVar3 + 0x3c) = uStack_34;
        uVar5 = *(undefined4 *)(iVar1 + 0x98);
        *(undefined4 *)(pcVar3 + 0x70) = uVar5;
        func_0x0c596a48(uVar5,iVar2,pcVar3);
        *(undefined4 *)(pcVar3 + 0x38) = uVar11;
        *(undefined4 *)(pcVar3 + 0x3c) = uVar9;
        *(undefined4 *)(pcVar3 + 0x70) = uVar7;
        if (iVar2 == 8) {
          if (iVar4 == 0) {
            return;
          }
        }
        else if (iVar2 != 7) {
          return;
        }
        if (*(int *)(iVar1 + 0x98) == 0) {
          return;
        }
        func_0x0c5964a8(*(int *)(iVar1 + 0x98),0xc875735);
        func_0x0c5964a8(*(undefined4 *)(iVar1 + 0x98),0xc87570d);
        *(undefined4 *)(iVar1 + 0x98) = 0;
        return;
      }
    }
  }
  func_0x0c595ce0(0x2cdfa1a0,param_2);
  return;
}


