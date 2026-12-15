// FUN_0cabed50 @ 0xcabed50  (thumb)

void FUN_0cabed50(undefined1 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 auStack_30 [6];
  ushort auStack_2a [3];
  
  iVar3 = FUN_0cab2c14(*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd0e638,0x2ce47314,*(undefined2 *)(param_1 + 2));
    }
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x270);
    if (iVar3 == 0) {
      iVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd0e660,0x393);
      }
    }
    else if (*(short *)(param_1 + 4) == 0) {
      iVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd0e684);
      }
    }
    else {
      switch(*param_1) {
      case 0:
        FUN_0caaf6cc(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0caaf2b4(0x2cd0d97c);
        if (4 < uVar4) {
          FUN_0c1e805c(0x2cd0e6a4,*(undefined2 *)(param_1 + 4));
        }
        if (*(short *)(param_1 + 4) != 0) {
          *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(param_1 + 6);
          *(undefined2 *)(iVar3 + 0x12) = *(undefined2 *)(param_1 + 8);
          *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(param_1 + 0xc);
          uVar4 = FUN_0caaf2b4(0x2cd0d97c);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd0e6d8,*(undefined2 *)(param_1 + 8));
          }
          uVar4 = FUN_0caaf2b4(0x2cd0d97c);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd0e708,*(undefined2 *)(param_1 + 0xc));
          }
        }
        break;
      case 1:
        iVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd0e8a4);
        }
        break;
      case 2:
        FUN_0caaf6cc(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0caaf2b4(0x2cd0d97c);
        if (uVar4 < 5) {
          uVar2 = *(ushort *)(param_1 + 4);
        }
        else {
          FUN_0c1e805c(0x2cd0e738,*(undefined2 *)(param_1 + 4));
          uVar2 = *(ushort *)(param_1 + 4);
        }
        uVar4 = (uint)uVar2;
        if (uVar4 != 0) {
          if (uVar4 < 0xf) {
            puVar7 = (undefined1 *)(iVar3 + 0x19);
            *(char *)(iVar3 + 0x18) = (char)uVar2;
            func_0x0cbbb388(puVar7,param_1 + 6,uVar4);
            uVar8 = FUN_0caaf2b4(0x2cd0d97c);
            if (3 < uVar8) {
              FUN_0c1e805c(0x2cd0e7b8);
            }
            puVar9 = puVar7 + uVar4;
            do {
              uVar4 = FUN_0caaf2b4(0x2cd0d97c);
              if (3 < uVar4) {
                FUN_0c1e805c(0x2cd0e7ec,*puVar7);
              }
              puVar7 = puVar7 + 1;
            } while (puVar7 != puVar9);
          }
          else {
            iVar3 = FUN_0caaf2b4(0x2cd0d97c,param_1 + 6);
            if (iVar3 != 0) {
              FUN_0c1e805c(0x2cd0e778);
            }
          }
        }
        break;
      case 3:
        FUN_0caaf6cc(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar4) {
          FUN_0c1e805c(0x2cd0e804,*(undefined2 *)(param_1 + 4));
        }
        if (*(short *)(param_1 + 4) != 0) {
          FUN_0cabe010(iVar3,param_1 + 6);
        }
        break;
      case 4:
        FUN_0caaf6cc(*(undefined2 *)(param_1 + 2),1);
        uVar4 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar4) {
          FUN_0c1e805c(0x2cd0e834,*(undefined2 *)(param_1 + 4));
        }
        uVar4 = (uint)*(ushort *)(param_1 + 4);
        auStack_2a[0] = 0;
        iVar5 = FUN_0c1e7200(*(undefined2 *)(*(int *)(iVar3 + 0xf0) + 0xe),auStack_2a);
        if (iVar5 == 0) {
          FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0xec));
          uVar8 = 0;
          if ((*(char *)(iVar3 + 3) != '\x01') && (uVar8 = (uint)*(byte *)(iVar3 + 6), uVar8 != 1))
          {
            if (*(char *)(iVar3 + 9) == '\x01') {
              uVar8 = 2;
            }
            else if (*(char *)(iVar3 + 0xc) == '\x01') {
              uVar8 = 3;
            }
            else {
              if (*(char *)(iVar3 + 0xf) != '\x01') {
                FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0xec));
                return;
              }
              uVar8 = 4;
            }
          }
          FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0xec));
          if (uVar4 < auStack_2a[0]) {
            uVar6 = FUN_0caaf2b4(0x2cd0d97c);
            if (3 < uVar6) {
              FUN_0c1e805c(0x2cd0e880,auStack_2a[0]);
            }
            iVar10 = uVar8 * 3 + iVar3;
            FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0xec));
            *(undefined1 *)(iVar10 + 3) = 0;
            FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0xec));
            iVar5 = -(uVar4 + 10 & 0xfffffff8);
            puVar7 = auStack_30 + iVar5;
            func_0x0cbbb510(puVar7,0,uVar4 + 3);
            *puVar7 = *(undefined1 *)(iVar10 + 1);
            uVar1 = *(undefined1 *)(iVar10 + 2);
            auStack_30[iVar5 + 2] = 0;
            auStack_30[iVar5 + 1] = uVar1;
            func_0x0cbbb388(auStack_30 + iVar5 + 3,param_1 + 6,uVar4);
            if ((uVar4 + 3 & 0xffff) != 0) {
              FUN_0cabe010(iVar3,puVar7);
            }
            if (*(int *)(iVar3 + 0xe8) != 0) {
              FUN_0c1e7488();
            }
            FUN_0cabdeb4(iVar3);
          }
        }
        else {
          iVar3 = FUN_0caaf2b4(0x2cd0d97c);
          if (iVar3 != 0) {
            FUN_0c1e805c(0x2cd0e860);
          }
        }
        break;
      default:
        iVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd0e8cc,*param_1);
        }
      }
    }
  }
  return;
}


