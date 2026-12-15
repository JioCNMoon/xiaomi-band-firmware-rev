// FUN_0c6941b4 @ 0xc6941b4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6946ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6942f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6944e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c694548: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c694410: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69454c) */
/* WARNING: Removing unreachable block (ram,0x0c6946ca) */
/* WARNING: Removing unreachable block (ram,0x0c69455a) */
/* WARNING: Removing unreachable block (ram,0x0c694586) */
/* WARNING: Removing unreachable block (ram,0x0c6944e8) */
/* WARNING: Removing unreachable block (ram,0x0c6942fc) */
/* WARNING: Removing unreachable block (ram,0x0c694304) */
/* WARNING: Removing unreachable block (ram,0x0c694306) */
/* WARNING: Removing unreachable block (ram,0x0c694308) */
/* WARNING: Removing unreachable block (ram,0x0c6946b4) */
/* WARNING: Removing unreachable block (ram,0x0c694314) */
/* WARNING: Removing unreachable block (ram,0x0c694340) */
/* WARNING: Removing unreachable block (ram,0x0c6946f0) */
/* WARNING: Removing unreachable block (ram,0x0c694414) */
/* WARNING: Removing unreachable block (ram,0x0c69441c) */
/* WARNING: Removing unreachable block (ram,0x0c69441e) */
/* WARNING: Removing unreachable block (ram,0x0c694420) */
/* WARNING: Removing unreachable block (ram,0x0c69469e) */
/* WARNING: Removing unreachable block (ram,0x0c69442c) */
/* WARNING: Removing unreachable block (ram,0x0c694458) */
/* WARNING: Removing unreachable block (ram,0x0c694378) */

void FUN_0c6941b4(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iStack_48;
  int aiStack_44 [8];
  
  FUN_0ca4ef40(6,0,0x2cc635dc,0x2cc61a9c);
  iVar12 = *(int *)(param_1 + 0x48);
  if (((iVar12 == 0) || (*(int *)(iVar12 + 0x90) == 0)) || (*(int *)(iVar12 + 0x94) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc63604,0x2cc61a9c);
    return;
  }
  uVar2 = func_0x0c596478(param_2);
  if (0xb < uVar2) {
    iVar3 = func_0x0c597210(param_2,0);
    iVar4 = func_0x0c597210(param_2,1);
    iVar5 = func_0x0c597210(param_2,2);
    iVar6 = func_0x0c597210(param_2,3);
    piVar10 = &iStack_48;
    iVar11 = 4;
    piVar8 = piVar10;
    do {
      iVar7 = func_0x0c597210(param_2,iVar11);
      iVar11 = iVar11 + 1;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar7;
      if (iVar7 == 0) {
        return;
      }
    } while (iVar11 != 0xb);
    iVar11 = func_0x0c597210(param_2,0xb);
    if (((iVar3 == 0) || (iVar4 == 0)) || ((iVar5 == 0 || ((iVar6 == 0 || (iVar11 == 0)))))) {
      FUN_0ca4ef40(3,0,0x2cc63638,0x2cc61a9c);
      return;
    }
    if (((*(int **)(iVar12 + 0x94) != (int *)0x0) && (**(int **)(iVar12 + 0x94) != 0)) &&
       (piVar8 = (int *)func_0x0c595db0(), piVar8 != (int *)0x0)) {
      iVar12 = *piVar8;
      if (iVar12 != 0) {
        if ((char)piVar8[2] == '\0') {
          func_0x0c5964d0(param_2,0x281015);
          func_0x0c5963e8(iVar3,0x2cc634e8);
          func_0x0c5966a0(iVar4,0xfe5381);
          uVar9 = FUN_0ca41974(0x2cc6356c);
          func_0x0c595c20(iVar5,uVar9);
          func_0x0c597290(iVar5,2,0,0x9c);
          func_0x0c596cf0(iVar6,1);
          func_0x0c5966a0(iVar11,0xff366d,0);
          iVar12 = 0;
          do {
            while( true ) {
              piVar10 = piVar10 + 1;
              iVar5 = *piVar10;
              if (3 < iVar12) break;
              func_0x0c5963e8(iVar5,*(undefined4 *)(iVar12 * 4 + 0x2cdce998));
              func_0x0c595bf0(iVar5,0xb);
              iVar12 = iVar12 + 1;
            }
            func_0x0c5963e8(iVar5,*(undefined4 *)((6 - iVar12) * 4 + 0x2cdce998));
            iVar12 = iVar12 + 1;
            func_0x0c595bf0(iVar5,0xb);
          } while (iVar12 != 7);
        }
        else {
          if (param_2 != 0) {
            switch(*(undefined1 *)(iVar12 + 0xecc)) {
            case 1:
            case 2:
              uVar9 = FUN_0ca41990(0x2cc636c0,0x2cc636b0,*(undefined2 *)(iVar12 + 0xece));
              break;
            case 3:
              uVar9 = FUN_0ca41990(0x2cc636c0,0x2cc636b0,*(undefined2 *)(iVar12 + 0xece));
              break;
            case 4:
              uVar9 = FUN_0ca41974(0x2cc6289c);
              break;
            case 5:
            case 6:
              uVar9 = FUN_0ca41990(0x2cc631c4,0x2cc631b4,*(undefined2 *)(iVar12 + 0xece));
              break;
            default:
              uVar9 = FUN_0ca41974(0x2cc62918);
            }
            goto SUB_0c5973b8;
          }
          FUN_0ca4ef40(3,0,0x2cc6368c,0x2cc61a9c);
          iVar5 = 0;
          do {
            while( true ) {
              cVar1 = *(char *)(iVar12 + 0x620);
              if (cVar1 == '\x02') {
                uVar2 = 4;
              }
              else if (cVar1 == '\x03') {
                uVar2 = 5;
              }
              else if (cVar1 == '\x01') {
                uVar2 = 3 - *(byte *)(iVar12 + 0x63c) & 0xff;
              }
              else {
                uVar2 = 1;
              }
              piVar10 = piVar10 + 1;
              iVar3 = *piVar10;
              if (3 < iVar5) break;
              func_0x0c5963e8(iVar3,*(undefined4 *)((iVar5 + uVar2 * 4) * 4 + 0x2cdce998));
              func_0x0c595bf0(iVar3,0xb);
              iVar5 = iVar5 + 1;
              iVar12 = iVar12 + 0x20;
            }
            func_0x0c5963e8(iVar3,*(undefined4 *)(((6 - iVar5) + uVar2 * 4) * 4 + 0x2cdce998));
            iVar5 = iVar5 + 1;
            func_0x0c595bf0(iVar3,0xb);
            iVar12 = iVar12 + 0x20;
          } while (iVar5 != 7);
        }
        uVar9 = FUN_0ca41974(0x2cc63674);
        iVar5 = iVar11;
SUB_0c5973b8:
        (*(code *)0x1c0756b1)(iVar5,uVar9);
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc63658,0x2cc61a9c);
  }
  return;
}


