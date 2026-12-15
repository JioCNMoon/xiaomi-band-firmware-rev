// FUN_0c65c5b8 @ 0xc65c5b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65c506) */
/* WARNING: Removing unreachable block (ram,0x0c65c500) */
/* WARNING: Removing unreachable block (ram,0x0c65c538) */
/* WARNING: Removing unreachable block (ram,0x0c65c530) */
/* WARNING: Removing unreachable block (ram,0x0c65c51c) */

void FUN_0c65c5b8(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uStack_34;
  
  uVar9 = *(undefined4 *)(pcRam20106c6c + 8);
  if (pcRam20106c6c[0x15] == '\0') {
    FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,2);
    pcVar1 = pcRam20106c6c;
    if (*pcRam20106c6c != '\x02') {
      pcVar1[0xc] = '\0';
      pcVar1[0xd] = '\0';
      pcVar1[0xe] = '\0';
      pcVar1[0xf] = '\0';
      pcVar1[0x10] = '\0';
      pcVar1[0x11] = '\0';
      pcVar1[0x12] = '\0';
      pcVar1[0x13] = '\0';
      func_0x0c596ba8(pcVar1 + 0x1c,0);
      iVar3 = func_0x0c597210(uVar9,0);
      if (iVar3 == 0) {
        iVar3 = FUN_0c89e6c8(uVar9);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657d7c(iVar3);
      *pcRam20106c6c = '\x02';
      return;
    }
  }
  else {
    piVar5 = *(int **)(pcRam20106c6c + 0x28);
    if ((piVar5 != (int *)0x0) && (piVar5 != (int *)*piVar5)) {
      FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,4);
      if (*pcRam20106c6c != '\x04') {
        pcVar2 = pcRam20106c6c + 0x1c;
        pcVar1 = pcRam20106c6c;
        pcVar1[0xc] = '\0';
        pcVar1[0xd] = '\0';
        pcVar1[0xe] = '\0';
        pcVar1[0xf] = '\0';
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        func_0x0c596ba8(pcVar2,0);
        iVar3 = func_0x0c597210(uVar9,0);
        if (iVar3 == 0) {
          iVar3 = FUN_0c89e6c8(uVar9);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar1 = pcRam20106c6c;
        iVar7 = *(int *)(pcRam20106c6c + 0x10);
        if (iVar7 == 0) {
          uVar9 = FUN_0c89e6c8(iVar3);
          *(undefined4 *)(pcVar1 + 0x10) = uVar9;
          uVar8 = *(undefined4 *)(pcRam20106c6c + 0x10);
          uVar9 = FUN_0ca41974(uRam2cdc3cfc);
          FUN_0c89e6e4(uVar8,uVar9,1,0,0);
          iVar7 = *(int *)(pcRam20106c6c + 0x10);
        }
        func_0x0c596078(iVar7,0xc);
        FUN_0c65c218();
        *pcRam20106c6c = '\x04';
        return;
      }
      if (*(int *)(pcRam20106c6c + 0xc) != 0) {
        FUN_0c5f7f48();
        pcVar1 = pcRam20106c6c;
        pcVar1[0xc] = '\0';
        pcVar1[0xd] = '\0';
        pcVar1[0xe] = '\0';
        pcVar1[0xf] = '\0';
      }
      iVar3 = func_0x0c597308(pcRam20106c6c + 0x1c);
      while (iVar3 != 0) {
        iVar7 = func_0x0c597628(pcRam20106c6c + 0x1c,iVar3);
        if (*(int *)(iVar3 + 4) == 0) {
          func_0x0c597188(pcRam20106c6c + 0x1c,iVar3);
          func_0x0c596b38(iVar3);
          iVar3 = iVar7;
        }
        else {
          func_0x0c597748(*(int *)(iVar3 + 4));
          pcVar1 = pcRam20106c6c + 0x1c;
          *(undefined4 *)(iVar3 + 4) = 0;
          func_0x0c597188(pcVar1,iVar3);
          func_0x0c596b38(iVar3);
          iVar3 = iVar7;
        }
      }
      piVar5 = (int *)**(int **)(pcRam20106c6c + 0x28);
      if (*(int **)(pcRam20106c6c + 0x28) != piVar5) {
        uVar11 = 0;
        do {
          uVar6 = (uint)*(ushort *)(piVar5 + 0x42);
          piVar10 = piVar5 + 0x12;
          uVar4 = (uint)*(byte *)((int)piVar5 + 0x10a);
          piVar12 = piVar10;
          FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c,0x2cdcb4c8,piVar5 + 2,piVar10,uVar4,uVar6);
          pcVar1 = (char *)func_0x0c5971d0(pcRam20106c6c + 0x1c);
          if (pcVar1 != (char *)0x0) {
            func_0x0c596e18(pcVar1,0,0x2b0);
            uVar9 = *(undefined4 *)(pcRam20106c6c + 0x10);
            switch(*(undefined1 *)((int)piVar5 + 0x10a)) {
            case 1:
              uStack_34 = 0x2cc5741c;
              break;
            default:
              FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,*(undefined1 *)((int)piVar5 + 0x10a)
                           ,piVar12,uVar4,uVar6);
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
            FUN_0c5f6f20(uVar9,uStack_34,piVar10,0,0,0,9);
            FUN_0c5f7ad4(uVar9,1);
            *(undefined4 *)(pcVar1 + 4) = uVar9;
            if (uVar11 == 0) {
              func_0x0c597290(uVar9,1,4,0x38);
            }
            else {
              iVar3 = func_0x0c596278(pcRam20106c6c + 0x1c,pcVar1);
              if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
                uVar9 = *(undefined4 *)(pcVar1 + 4);
                iVar3 = func_0x0c596fa0(uVar9);
                func_0x0c597290(uVar9,1,4,uVar11 * (iVar3 + 8) + 0x38);
              }
              else {
                func_0x0c596ac8(*(undefined4 *)(pcVar1 + 4),*(int *)(iVar3 + 4),0xd,0,8);
              }
            }
            func_0x0c595e30(pcVar1 + 8,piVar5 + 2,0x2a8);
            uVar9 = *(undefined4 *)(pcVar1 + 4);
            *pcVar1 = *(char *)((int)piVar5 + 0x2f3);
            switch(pcVar1[0x10a]) {
            case '\x01':
              uVar8 = 0x2cc5741c;
              break;
            default:
              FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,pcVar1[0x10a]);
            case '\x05':
            case '\x06':
              uVar8 = 0x2cc57478;
              break;
            case '\x03':
              uVar8 = 0x2cc57498;
              break;
            case '\a':
              uVar8 = 0x2cc57448;
            }
            FUN_0c5f7768(uVar9,uVar8);
            iVar3 = FUN_0c5f77ac(uVar9);
            if (iVar3 != 0) {
              func_0x0c595c20(iVar3,pcVar1 + 0x48);
            }
            FUN_0c5f7ad4(uVar9,1);
            func_0x0c5964a8(uVar9,0xc65c149);
            func_0x0c595e50(uVar9,0xc65c149,7,pcVar1);
            if (*pcVar1 == '\0') {
              func_0x0c5964d0(uVar9,0xffffff,0);
              func_0x0c596f60(uVar9,0x19,0);
            }
            else {
              func_0x0c5964d0(uVar9,0x4788ff,0);
              func_0x0c596f60(uVar9,0xff,0);
            }
            uVar11 = uVar11 + 1 & 0xff;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)*(int *)(pcRam20106c6c + 0x28));
      }
      func_0x0c596820(*(undefined4 *)(pcRam20106c6c + 0x10));
      (*(code *)0x1c02cdb5)(*(undefined4 *)(pcRam20106c6c + 0x10));
      return;
    }
    if (*(int *)(pcRam20106c6c + 0x18) == 0) {
      FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,3);
      pcVar1 = pcRam20106c6c;
      if (*pcRam20106c6c != '\x03') {
        pcVar1[0xc] = '\0';
        pcVar1[0xd] = '\0';
        pcVar1[0xe] = '\0';
        pcVar1[0xf] = '\0';
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        func_0x0c596ba8(pcVar1 + 0x1c,0);
        iVar3 = func_0x0c597210(uVar9,0);
        if (iVar3 == 0) {
          iVar3 = FUN_0c89e6c8(uVar9);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c657ba4(iVar3);
        *pcRam20106c6c = '\x03';
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,1);
      if (*pcRam20106c6c != '\x01') {
        pcVar2 = pcRam20106c6c + 0x1c;
        pcVar1 = pcRam20106c6c;
        pcVar1[0xc] = '\0';
        pcVar1[0xd] = '\0';
        pcVar1[0xe] = '\0';
        pcVar1[0xf] = '\0';
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        func_0x0c596ba8(pcVar2,0);
        iVar3 = func_0x0c597210(uVar9,0);
        if (iVar3 == 0) {
          iVar3 = FUN_0c89e6c8(uVar9);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c657ca0(iVar3);
        *pcRam20106c6c = '\x01';
      }
    }
  }
  return;
}


