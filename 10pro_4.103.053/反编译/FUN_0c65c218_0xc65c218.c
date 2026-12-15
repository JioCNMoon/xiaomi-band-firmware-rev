// FUN_0c65c218 @ 0xc65c218  (thumb)

void FUN_0c65c218(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uStack_34;
  
  iVar1 = func_0x0c597308(iRam20106c6c + 0x1c);
  while (iVar1 != 0) {
    iVar3 = func_0x0c597628(iRam20106c6c + 0x1c,iVar1);
    if (*(int *)(iVar1 + 4) == 0) {
      func_0x0c597188(iRam20106c6c + 0x1c,iVar1);
      func_0x0c596b38(iVar1);
      iVar1 = iVar3;
    }
    else {
      func_0x0c597748(*(int *)(iVar1 + 4));
      iVar2 = iRam20106c6c + 0x1c;
      *(undefined4 *)(iVar1 + 4) = 0;
      func_0x0c597188(iVar2,iVar1);
      func_0x0c596b38(iVar1);
      iVar1 = iVar3;
    }
  }
  piVar10 = (int *)**(int **)(iRam20106c6c + 0x28);
  if (*(int **)(iRam20106c6c + 0x28) != piVar10) {
    uVar11 = 0;
    do {
      uVar7 = (uint)*(ushort *)(piVar10 + 0x42);
      piVar8 = piVar10 + 0x12;
      uVar5 = (uint)*(byte *)((int)piVar10 + 0x10a);
      piVar12 = piVar8;
      FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c,0x2cdcb4c8,piVar10 + 2,piVar8,uVar5,uVar7);
      pcVar4 = (char *)func_0x0c5971d0(iRam20106c6c + 0x1c);
      if (pcVar4 != (char *)0x0) {
        func_0x0c596e18(pcVar4,0,0x2b0);
        uVar9 = *(undefined4 *)(iRam20106c6c + 0x10);
        switch(*(undefined1 *)((int)piVar10 + 0x10a)) {
        case 1:
          uStack_34 = 0x2cc5741c;
          break;
        default:
          FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,*(undefined1 *)((int)piVar10 + 0x10a),
                       piVar12,uVar5,uVar7);
        case 5:
        case 6:
          uStack_34 = 0x2cc57478;
          break;
        case 3:
          uStack_34 = 0x2cc57498;
          break;
        case 7:
          uStack_34 = 0x2cc57448;
        }
        uVar9 = FUN_0c5f6ed4(uVar9);
        FUN_0c5f6f20(uVar9,uStack_34,piVar8,0,0,0,9);
        FUN_0c5f7ad4(uVar9,1);
        *(undefined4 *)(pcVar4 + 4) = uVar9;
        if (uVar11 == 0) {
          func_0x0c597290(uVar9,1,4,0x38);
        }
        else {
          iVar1 = func_0x0c596278(iRam20106c6c + 0x1c,pcVar4);
          if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
            uVar9 = *(undefined4 *)(pcVar4 + 4);
            iVar1 = func_0x0c596fa0(uVar9);
            func_0x0c597290(uVar9,1,4,uVar11 * (iVar1 + 8) + 0x38);
          }
          else {
            func_0x0c596ac8(*(undefined4 *)(pcVar4 + 4),*(int *)(iVar1 + 4),0xd,0,8);
          }
        }
        func_0x0c595e30(pcVar4 + 8,piVar10 + 2,0x2a8);
        uVar9 = *(undefined4 *)(pcVar4 + 4);
        *pcVar4 = *(char *)((int)piVar10 + 0x2f3);
        switch(pcVar4[0x10a]) {
        case '\x01':
          uVar6 = 0x2cc5741c;
          break;
        default:
          FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,pcVar4[0x10a]);
        case '\x05':
        case '\x06':
          uVar6 = 0x2cc57478;
          break;
        case '\x03':
          uVar6 = 0x2cc57498;
          break;
        case '\a':
          uVar6 = 0x2cc57448;
        }
        FUN_0c5f7768(uVar9,uVar6);
        iVar1 = FUN_0c5f77ac(uVar9);
        if (iVar1 != 0) {
          func_0x0c595c20(iVar1,pcVar4 + 0x48);
        }
        FUN_0c5f7ad4(uVar9,1);
        func_0x0c5964a8(uVar9,0xc65c149);
        func_0x0c595e50(uVar9,0xc65c149,7,pcVar4);
        if (*pcVar4 == '\0') {
          func_0x0c5964d0(uVar9,0xffffff,0);
          func_0x0c596f60(uVar9,0x19,0);
        }
        else {
          func_0x0c5964d0(uVar9,0x4788ff,0);
          func_0x0c596f60(uVar9,0xff,0);
        }
        uVar11 = uVar11 + 1 & 0xff;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)*(int *)(iRam20106c6c + 0x28));
  }
  func_0x0c596820(*(undefined4 *)(iRam20106c6c + 0x10));
  (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam20106c6c + 0x10));
  return;
}


