// FUN_0c65c85c @ 0xc65c85c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65c506) */
/* WARNING: Removing unreachable block (ram,0x0c65c500) */
/* WARNING: Removing unreachable block (ram,0x0c65c538) */
/* WARNING: Removing unreachable block (ram,0x0c65c530) */
/* WARNING: Removing unreachable block (ram,0x0c65c51c) */

void FUN_0c65c85c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  undefined4 uVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  int *piVar13;
  undefined4 uStack_34;
  undefined4 uVar14;
  
  iVar4 = func_0x0c596428(param_2);
  bVar12 = iVar4 != 0;
  if ((bVar12) && (pcRam20106c6c[0x15] == '\0')) {
    pcVar2 = pcRam20106c6c;
    if (*(int *)(pcRam20106c6c + 0x18) != 0) {
      func_0x0c596ec8();
      pcVar2 = pcRam20106c6c;
      pcVar2[0x18] = '\0';
      pcVar2[0x19] = '\0';
      pcVar2[0x1a] = '\0';
      pcVar2[0x1b] = '\0';
    }
    uVar9 = func_0x0c596ed8(0xc65c8e9,10000,0);
    *(undefined4 *)(pcVar2 + 0x18) = uVar9;
    cVar1 = pcRam20106c6c[0x14];
    pcRam20106c6c[0x15] = bVar12;
  }
  else {
    cVar1 = pcRam20106c6c[0x14];
    pcRam20106c6c[0x15] = bVar12;
  }
  if (cVar1 != '\0') {
    uVar14 = 0x2cdcb4fc;
    FUN_0ca4ef40(6,0,0x2cc57248,0x2cc5646c,0x2cdcb4fc,bVar12);
    uVar9 = *(undefined4 *)(pcRam20106c6c + 8);
    if (pcRam20106c6c[0x15] == '\0') {
      FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,2);
      pcVar2 = pcRam20106c6c;
      if (*pcRam20106c6c != '\x02') {
        pcVar2[0xc] = '\0';
        pcVar2[0xd] = '\0';
        pcVar2[0xe] = '\0';
        pcVar2[0xf] = '\0';
        pcVar2[0x10] = '\0';
        pcVar2[0x11] = '\0';
        pcVar2[0x12] = '\0';
        pcVar2[0x13] = '\0';
        func_0x0c596ba8(pcVar2 + 0x1c,0);
        iVar4 = func_0x0c597210(uVar9,0);
        if (iVar4 == 0) {
          iVar4 = FUN_0c89e6c8(uVar9);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c657d7c(iVar4);
        *pcRam20106c6c = '\x02';
        return;
      }
    }
    else {
      piVar6 = *(int **)(pcRam20106c6c + 0x28);
      if ((piVar6 != (int *)0x0) && (piVar6 != (int *)*piVar6)) {
        FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,4,uVar14,unaff_r4,unaff_r5,unaff_r6,
                     unaff_r7,unaff_r8);
        if (*pcRam20106c6c != '\x04') {
          pcVar3 = pcRam20106c6c + 0x1c;
          pcVar2 = pcRam20106c6c;
          pcVar2[0xc] = '\0';
          pcVar2[0xd] = '\0';
          pcVar2[0xe] = '\0';
          pcVar2[0xf] = '\0';
          pcVar2[0x10] = '\0';
          pcVar2[0x11] = '\0';
          pcVar2[0x12] = '\0';
          pcVar2[0x13] = '\0';
          func_0x0c596ba8(pcVar3,0);
          iVar4 = func_0x0c597210(uVar9,0);
          if (iVar4 == 0) {
            iVar4 = FUN_0c89e6c8(uVar9);
          }
          else {
            func_0x0c5972e8();
          }
          pcVar2 = pcRam20106c6c;
          iVar8 = *(int *)(pcRam20106c6c + 0x10);
          if (iVar8 == 0) {
            uVar9 = FUN_0c89e6c8(iVar4);
            *(undefined4 *)(pcVar2 + 0x10) = uVar9;
            uVar14 = *(undefined4 *)(pcRam20106c6c + 0x10);
            uVar9 = FUN_0ca41974(uRam2cdc3cfc);
            FUN_0c89e6e4(uVar14,uVar9,1,0,0);
            iVar8 = *(int *)(pcRam20106c6c + 0x10);
          }
          func_0x0c596078(iVar8,0xc);
          FUN_0c65c218();
          *pcRam20106c6c = '\x04';
          return;
        }
        if (*(int *)(pcRam20106c6c + 0xc) != 0) {
          FUN_0c5f7f48();
          pcVar2 = pcRam20106c6c;
          pcVar2[0xc] = '\0';
          pcVar2[0xd] = '\0';
          pcVar2[0xe] = '\0';
          pcVar2[0xf] = '\0';
        }
        iVar4 = func_0x0c597308(pcRam20106c6c + 0x1c);
        while (iVar4 != 0) {
          iVar8 = func_0x0c597628(pcRam20106c6c + 0x1c,iVar4);
          if (*(int *)(iVar4 + 4) == 0) {
            func_0x0c597188(pcRam20106c6c + 0x1c,iVar4);
            func_0x0c596b38(iVar4);
            iVar4 = iVar8;
          }
          else {
            func_0x0c597748(*(int *)(iVar4 + 4));
            pcVar2 = pcRam20106c6c + 0x1c;
            *(undefined4 *)(iVar4 + 4) = 0;
            func_0x0c597188(pcVar2,iVar4);
            func_0x0c596b38(iVar4);
            iVar4 = iVar8;
          }
        }
        piVar6 = (int *)**(int **)(pcRam20106c6c + 0x28);
        if (*(int **)(pcRam20106c6c + 0x28) != piVar6) {
          uVar11 = 0;
          do {
            uVar7 = (uint)*(ushort *)(piVar6 + 0x42);
            piVar10 = piVar6 + 0x12;
            uVar5 = (uint)*(byte *)((int)piVar6 + 0x10a);
            piVar13 = piVar10;
            FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c,0x2cdcb4c8,piVar6 + 2,piVar10,uVar5,uVar7);
            pcVar2 = (char *)func_0x0c5971d0(pcRam20106c6c + 0x1c);
            if (pcVar2 != (char *)0x0) {
              func_0x0c596e18(pcVar2,0,0x2b0);
              uVar9 = *(undefined4 *)(pcRam20106c6c + 0x10);
              switch(*(undefined1 *)((int)piVar6 + 0x10a)) {
              case 1:
                uStack_34 = 0x2cc5741c;
                break;
              default:
                FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,
                             *(undefined1 *)((int)piVar6 + 0x10a),piVar13,uVar5,uVar7);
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
              *(undefined4 *)(pcVar2 + 4) = uVar9;
              if (uVar11 == 0) {
                func_0x0c597290(uVar9,1,4,0x38);
              }
              else {
                iVar4 = func_0x0c596278(pcRam20106c6c + 0x1c,pcVar2);
                if ((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) {
                  uVar9 = *(undefined4 *)(pcVar2 + 4);
                  iVar4 = func_0x0c596fa0(uVar9);
                  func_0x0c597290(uVar9,1,4,uVar11 * (iVar4 + 8) + 0x38);
                }
                else {
                  func_0x0c596ac8(*(undefined4 *)(pcVar2 + 4),*(int *)(iVar4 + 4),0xd,0,8);
                }
              }
              func_0x0c595e30(pcVar2 + 8,piVar6 + 2,0x2a8);
              uVar9 = *(undefined4 *)(pcVar2 + 4);
              *pcVar2 = *(char *)((int)piVar6 + 0x2f3);
              switch(pcVar2[0x10a]) {
              case '\x01':
                uVar14 = 0x2cc5741c;
                break;
              default:
                FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,pcVar2[0x10a]);
              case '\x05':
              case '\x06':
                uVar14 = 0x2cc57478;
                break;
              case '\x03':
                uVar14 = 0x2cc57498;
                break;
              case '\a':
                uVar14 = 0x2cc57448;
              }
              FUN_0c5f7768(uVar9,uVar14);
              iVar4 = FUN_0c5f77ac(uVar9);
              if (iVar4 != 0) {
                func_0x0c595c20(iVar4,pcVar2 + 0x48);
              }
              FUN_0c5f7ad4(uVar9,1);
              func_0x0c5964a8(uVar9,0xc65c149);
              func_0x0c595e50(uVar9,0xc65c149,7,pcVar2);
              if (*pcVar2 == '\0') {
                func_0x0c5964d0(uVar9,0xffffff,0);
                func_0x0c596f60(uVar9,0x19,0);
              }
              else {
                func_0x0c5964d0(uVar9,0x4788ff,0);
                func_0x0c596f60(uVar9,0xff,0);
              }
              uVar11 = uVar11 + 1 & 0xff;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)*(int *)(pcRam20106c6c + 0x28));
        }
        func_0x0c596820(*(undefined4 *)(pcRam20106c6c + 0x10));
        (*(code *)0x1c02cdb5)(*(undefined4 *)(pcRam20106c6c + 0x10));
        return;
      }
      if (*(int *)(pcRam20106c6c + 0x18) == 0) {
        FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,3);
        pcVar2 = pcRam20106c6c;
        if (*pcRam20106c6c != '\x03') {
          pcVar2[0xc] = '\0';
          pcVar2[0xd] = '\0';
          pcVar2[0xe] = '\0';
          pcVar2[0xf] = '\0';
          pcVar2[0x10] = '\0';
          pcVar2[0x11] = '\0';
          pcVar2[0x12] = '\0';
          pcVar2[0x13] = '\0';
          func_0x0c596ba8(pcVar2 + 0x1c,0);
          iVar4 = func_0x0c597210(uVar9,0);
          if (iVar4 == 0) {
            iVar4 = FUN_0c89e6c8(uVar9);
          }
          else {
            func_0x0c5972e8();
          }
          FUN_0c657ba4(iVar4);
          *pcRam20106c6c = '\x03';
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,1);
        if (*pcRam20106c6c != '\x01') {
          pcVar3 = pcRam20106c6c + 0x1c;
          pcVar2 = pcRam20106c6c;
          pcVar2[0xc] = '\0';
          pcVar2[0xd] = '\0';
          pcVar2[0xe] = '\0';
          pcVar2[0xf] = '\0';
          pcVar2[0x10] = '\0';
          pcVar2[0x11] = '\0';
          pcVar2[0x12] = '\0';
          pcVar2[0x13] = '\0';
          func_0x0c596ba8(pcVar3,0);
          iVar4 = func_0x0c597210(uVar9,0);
          if (iVar4 == 0) {
            iVar4 = FUN_0c89e6c8(uVar9);
          }
          else {
            func_0x0c5972e8();
          }
          FUN_0c657ca0(iVar4);
          *pcRam20106c6c = '\x01';
        }
      }
    }
    return;
  }
  return;
}


