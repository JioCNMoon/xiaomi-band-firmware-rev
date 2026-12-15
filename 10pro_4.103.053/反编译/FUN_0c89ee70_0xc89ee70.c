// FUN_0c89ee70 @ 0xc89ee70  (thumb)

void FUN_0c89ee70(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = func_0x0c596998();
  if (uVar2 < 9) {
    if (uVar2 == 0) {
      return;
    }
  }
  else if (uVar2 != 0x16) {
    return;
  }
  iVar3 = func_0x0c597408(param_1);
  func_0x0c596250(param_1);
  iVar4 = func_0x0c597550();
  iVar5 = func_0x0c596478(*(undefined4 *)(iVar3 + 0x7c));
  if ((((iVar4 < iVar5) &&
       (iVar4 = func_0x0c597210(*(undefined4 *)(iVar3 + 0x7c),iVar4), iVar4 != 0)) &&
      (-1 < *(int *)(iVar4 + 0x2c) << 0x1f)) &&
     ((pcVar6 = (char *)func_0x0c597770(), pcVar6 != (char *)0x0 && (*pcVar6 == '\x01')))) {
    func_0x0c5968d0(pcVar6,&uStack_30);
    uVar8 = *(undefined4 *)(pcVar6 + 0x70);
    if (uVar2 == 1) {
      iVar4 = func_0x0c597508(iVar4,&uStack_30);
      if (iVar4 == 0) {
        return;
      }
      iVar5 = func_0x0c596490(iVar4,2);
      if (iVar5 == 0) {
        return;
      }
      *(int *)(iVar3 + 0x8a8) = iVar4;
      func_0x0c5964a8(iVar4,0xc89e93d);
      func_0x0c595e50(iVar4,0xc89e93d,0x27,iVar3);
    }
    else if (uVar2 == 2) {
      iVar4 = func_0x0c5970d8(pcVar6);
      if ((iVar4 == 0) && (*(int *)(iVar3 + 0x8a8) != 0)) {
        uVar1 = (int)*(uint *)(pcVar6 + 0x58) >> 0x1f;
        iVar4 = *(int *)(pcVar6 + 0x5c);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < (int)((*(uint *)(pcVar6 + 0x58) ^ uVar1) - uVar1)) {
          *(int *)(pcVar6 + 0x70) = *(int *)(iVar3 + 0x8a8);
          func_0x0c596290(pcVar6);
          iVar4 = func_0x0c5970d8(pcVar6);
          if (iVar4 == 0) {
            *(int *)(pcVar6 + 0x58) = *(int *)(pcVar6 + 0x58) - *(int *)(pcVar6 + 0x50);
            *(int *)(pcVar6 + 0x5c) = *(int *)(pcVar6 + 0x5c) - *(int *)(pcVar6 + 0x54);
          }
          *(undefined4 *)(pcVar6 + 0x70) = uVar8;
        }
      }
    }
    else if (*(int *)(iVar3 + 0x8a8) == 0) {
      return;
    }
    cStack_31 = '\0';
    uVar10 = *(undefined4 *)(pcVar6 + 0x38);
    uVar9 = *(undefined4 *)(pcVar6 + 0x3c);
    iVar4 = *(int *)(pcVar6 + 0x78);
    func_0x0c595e50(iVar3,0xc89e92d,0x27,&cStack_31);
    *(undefined4 *)(pcVar6 + 0x38) = uStack_30;
    *(undefined4 *)(pcVar6 + 0x3c) = uStack_2c;
    uVar7 = *(undefined4 *)(iVar3 + 0x8a8);
    *(undefined4 *)(pcVar6 + 0x70) = uVar7;
    func_0x0c596a48(uVar7,uVar2,pcVar6);
    if (cStack_31 == '\0') {
      func_0x0c5964a8(iVar3,0xc89e92d);
      *(undefined4 *)(pcVar6 + 0x38) = uVar10;
      *(undefined4 *)(pcVar6 + 0x3c) = uVar9;
      *(undefined4 *)(pcVar6 + 0x70) = uVar8;
      switch(uVar2) {
      case 8:
        if (iVar4 == 0) {
          return;
        }
      case 3:
      case 7:
      case 0x16:
        if (*(int *)(iVar3 + 0x8a8) != 0) {
          func_0x0c5964a8(*(int *)(iVar3 + 0x8a8),0xc89e93d);
          *(undefined4 *)(iVar3 + 0x8a8) = 0;
        }
      }
    }
  }
  return;
}


