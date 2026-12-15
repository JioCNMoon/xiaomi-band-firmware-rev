// FUN_0c65c7c4 @ 0xc65c7c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65c506) */
/* WARNING: Removing unreachable block (ram,0x0c65c500) */
/* WARNING: Removing unreachable block (ram,0x0c65c538) */
/* WARNING: Removing unreachable block (ram,0x0c65c530) */
/* WARNING: Removing unreachable block (ram,0x0c65c51c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65c7c4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uStack_34;
  
  pcVar4 = (char *)func_0x0c595db0(param_2);
  pcVar2 = pcRam20106c6c;
  if ((pcVar4 == (char *)0x0) || (*(int *)(pcVar4 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc572a4,0x2cc5646c,_FUN_0c65c848);
  }
  else {
    *(int *)(pcRam20106c6c + 0x28) = *(int *)(pcVar4 + 4);
    cVar9 = *pcVar4;
    if ((cVar9 == '\0') || (cVar9 = pcVar2[0x16], cVar9 != '\0')) {
      cVar1 = pcVar2[0x14];
      pcVar2[0x16] = cVar9;
    }
    else {
      if (*(int *)(pcVar2 + 0x18) != 0) {
        func_0x0c596ec8();
        pcVar2 = pcRam20106c6c;
        pcVar2[0x18] = '\0';
        pcVar2[0x19] = '\0';
        pcVar2[0x1a] = '\0';
        pcVar2[0x1b] = '\0';
      }
      uVar11 = func_0x0c596ed8(&UNK_0c65c8e9,2000,0);
      *(undefined4 *)(pcVar2 + 0x18) = uVar11;
      pcVar2 = pcRam20106c6c;
      cVar1 = pcRam20106c6c[0x14];
      pcRam20106c6c[0x16] = *pcVar4;
    }
    if ((cVar1 != '\0') &&
       (*(undefined4 *)(pcVar2 + 0x28) = *(undefined4 *)(pcVar4 + 4), pcVar2[0x15] != '\0')) {
      uVar11 = *(undefined4 *)(pcRam20106c6c + 8);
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
          iVar3 = func_0x0c597210(uVar11,0);
          if (iVar3 == 0) {
            iVar3 = FUN_0c89e6c8(uVar11);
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
        piVar6 = *(int **)(pcRam20106c6c + 0x28);
        if ((piVar6 != (int *)0x0) && (piVar6 != (int *)*piVar6)) {
          FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,4);
          if (*pcRam20106c6c != '\x04') {
            pcVar4 = pcRam20106c6c + 0x1c;
            pcVar2 = pcRam20106c6c;
            pcVar2[0xc] = '\0';
            pcVar2[0xd] = '\0';
            pcVar2[0xe] = '\0';
            pcVar2[0xf] = '\0';
            pcVar2[0x10] = '\0';
            pcVar2[0x11] = '\0';
            pcVar2[0x12] = '\0';
            pcVar2[0x13] = '\0';
            func_0x0c596ba8(pcVar4,0);
            iVar3 = func_0x0c597210(uVar11,0);
            if (iVar3 == 0) {
              iVar3 = FUN_0c89e6c8(uVar11);
            }
            else {
              func_0x0c5972e8();
            }
            pcVar2 = pcRam20106c6c;
            iVar8 = *(int *)(pcRam20106c6c + 0x10);
            if (iVar8 == 0) {
              uVar11 = FUN_0c89e6c8(iVar3);
              *(undefined4 *)(pcVar2 + 0x10) = uVar11;
              uVar10 = *(undefined4 *)(pcRam20106c6c + 0x10);
              uVar11 = FUN_0ca41974(uRam2cdc3cfc);
              FUN_0c89e6e4(uVar10,uVar11,1,0,0);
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
          iVar3 = func_0x0c597308(pcRam20106c6c + 0x1c);
          while (iVar3 != 0) {
            iVar8 = func_0x0c597628(pcRam20106c6c + 0x1c,iVar3);
            if (*(int *)(iVar3 + 4) == 0) {
              func_0x0c597188(pcRam20106c6c + 0x1c,iVar3);
              func_0x0c596b38(iVar3);
              iVar3 = iVar8;
            }
            else {
              func_0x0c597748(*(int *)(iVar3 + 4));
              pcVar2 = pcRam20106c6c + 0x1c;
              *(undefined4 *)(iVar3 + 4) = 0;
              func_0x0c597188(pcVar2,iVar3);
              func_0x0c596b38(iVar3);
              iVar3 = iVar8;
            }
          }
          piVar6 = (int *)**(int **)(pcRam20106c6c + 0x28);
          if (*(int **)(pcRam20106c6c + 0x28) != piVar6) {
            uVar13 = 0;
            do {
              uVar7 = (uint)*(ushort *)(piVar6 + 0x42);
              piVar12 = piVar6 + 0x12;
              uVar5 = (uint)*(byte *)((int)piVar6 + 0x10a);
              piVar14 = piVar12;
              FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c,0x2cdcb4c8,piVar6 + 2,piVar12,uVar5,uVar7);
              pcVar2 = (char *)func_0x0c5971d0(pcRam20106c6c + 0x1c);
              if (pcVar2 != (char *)0x0) {
                func_0x0c596e18(pcVar2,0,0x2b0);
                uVar11 = *(undefined4 *)(pcRam20106c6c + 0x10);
                switch(*(undefined1 *)((int)piVar6 + 0x10a)) {
                case 1:
                  uStack_34 = 0x2cc5741c;
                  break;
                default:
                  FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,
                               *(undefined1 *)((int)piVar6 + 0x10a),piVar14,uVar5,uVar7);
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
                uVar11 = FUN_0c5f6ed4(uVar11);
                FUN_0c5f6f20(uVar11,uStack_34,piVar12,0,0,0,9);
                FUN_0c5f7ad4(uVar11,1);
                *(undefined4 *)(pcVar2 + 4) = uVar11;
                if (uVar13 == 0) {
                  func_0x0c597290(uVar11,1,4,0x38);
                }
                else {
                  iVar3 = func_0x0c596278(pcRam20106c6c + 0x1c,pcVar2);
                  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
                    uVar11 = *(undefined4 *)(pcVar2 + 4);
                    iVar3 = func_0x0c596fa0(uVar11);
                    func_0x0c597290(uVar11,1,4,uVar13 * (iVar3 + 8) + 0x38);
                  }
                  else {
                    func_0x0c596ac8(*(undefined4 *)(pcVar2 + 4),*(int *)(iVar3 + 4),0xd,0,8);
                  }
                }
                func_0x0c595e30(pcVar2 + 8,piVar6 + 2,0x2a8);
                uVar11 = *(undefined4 *)(pcVar2 + 4);
                *pcVar2 = *(char *)((int)piVar6 + 0x2f3);
                switch(pcVar2[0x10a]) {
                case '\x01':
                  uVar10 = 0x2cc5741c;
                  break;
                default:
                  FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,pcVar2[0x10a]);
                case '\x05':
                case '\x06':
                  uVar10 = 0x2cc57478;
                  break;
                case '\x03':
                  uVar10 = 0x2cc57498;
                  break;
                case '\a':
                  uVar10 = 0x2cc57448;
                }
                FUN_0c5f7768(uVar11,uVar10);
                iVar3 = FUN_0c5f77ac(uVar11);
                if (iVar3 != 0) {
                  func_0x0c595c20(iVar3,pcVar2 + 0x48);
                }
                FUN_0c5f7ad4(uVar11,1);
                func_0x0c5964a8(uVar11,0xc65c149);
                func_0x0c595e50(uVar11,0xc65c149,7,pcVar2);
                if (*pcVar2 == '\0') {
                  func_0x0c5964d0(uVar11,0xffffff,0);
                  func_0x0c596f60(uVar11,0x19,0);
                }
                else {
                  func_0x0c5964d0(uVar11,0x4788ff,0);
                  func_0x0c596f60(uVar11,0xff,0);
                }
                uVar13 = uVar13 + 1 & 0xff;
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
            iVar3 = func_0x0c597210(uVar11,0);
            if (iVar3 == 0) {
              iVar3 = FUN_0c89e6c8(uVar11);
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
            pcVar4 = pcRam20106c6c + 0x1c;
            pcVar2 = pcRam20106c6c;
            pcVar2[0xc] = '\0';
            pcVar2[0xd] = '\0';
            pcVar2[0xe] = '\0';
            pcVar2[0xf] = '\0';
            pcVar2[0x10] = '\0';
            pcVar2[0x11] = '\0';
            pcVar2[0x12] = '\0';
            pcVar2[0x13] = '\0';
            func_0x0c596ba8(pcVar4,0);
            iVar3 = func_0x0c597210(uVar11,0);
            if (iVar3 == 0) {
              iVar3 = FUN_0c89e6c8(uVar11);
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
  }
  return;
}


