// FUN_0c65a4b8 @ 0xc65a4b8  (thumb)

/* WARNING: Possible PIC construction at 0x0c65a030: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c659e6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c65a06a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c659e70) */
/* WARNING: Removing unreachable block (ram,0x0c65a034) */
/* WARNING: Removing unreachable block (ram,0x0c65a06e) */
/* WARNING: Removing unreachable block (ram,0x0c659e7a) */

void FUN_0c65a4b8(undefined4 param_1,undefined4 param_2)

{
  code cVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  
  iVar6 = func_0x0c596428(param_2);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  pcRam20106c58[0xf] = SUB41(iVar6,0);
  FUN_0ca4ef40(6,0,0x2cc572bc,0x2cc5646c);
  if (pcRam20106c58[0xc] == (code)0x0) {
    return;
  }
  pcVar8 = pcRam20106c58;
  if (pcRam20106c58[0xf] == (code)0x0) {
    uVar9 = 0;
    do {
      pcVar8 = (code *)(0x81 >> (uVar9 & 0xff));
      if (((uint)pcVar8 & 1) == 0) {
        pcVar8 = pcRam200eadf8;
        (*pcRam200eadf8)(uVar9 | 0x520000);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 9);
  }
  pcVar2 = pcRam20106c58;
  uVar10 = *(undefined4 *)(pcRam20106c58 + 4);
  cVar1 = *pcRam20106c58;
  if (pcRam20106c58[0xe] == (code)0x0) {
    if (cVar1 != (code)0x2) {
      *(undefined4 *)(pcRam20106c58 + 0x14) = 0;
      func_0x0c596ba8(pcVar2 + 0x18,0);
      iVar6 = func_0x0c597210(uVar10,0);
      if (iVar6 == 0) {
        iVar6 = FUN_0c89e6c8(uVar10);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657d7c(iVar6);
      *pcRam20106c58 = (code)0x2;
    }
  }
  else if (pcRam20106c58[0xf] == (code)0x0) {
    if (cVar1 != (code)0x3) {
      *(undefined4 *)(pcRam20106c58 + 0x14) = 0;
      func_0x0c596ba8(pcVar2 + 0x18,0);
      iVar6 = func_0x0c597210(uVar10,0);
      if (iVar6 == 0) {
        iVar6 = FUN_0c89e6c8(uVar10);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657fc8(iVar6);
      *pcRam20106c58 = (code)0x3;
      return;
    }
  }
  else {
    piVar7 = *(int **)(pcRam20106c58 + 0x24);
    if ((piVar7 != (int *)0x0) && (piVar7 != (int *)*piVar7)) {
      if (cVar1 != (code)0x5) {
        pcVar8 = pcRam20106c58 + 0x18;
        *(undefined4 *)(pcRam20106c58 + 0x14) = 0;
        func_0x0c596ba8(pcVar8,0);
        iVar6 = func_0x0c597210(uVar10,0);
        if (iVar6 == 0) {
          iVar6 = FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c65a158(iVar6);
        *pcRam20106c58 = (code)0x5;
        return;
      }
      iVar6 = func_0x0c597308(pcRam20106c58 + 0x18,piVar7,5,pcVar8);
      piVar7 = (int *)**(int **)(pcRam20106c58 + 0x24);
      if (*(int **)(pcRam20106c58 + 0x24) != piVar7) {
        do {
          FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c);
          iVar11 = piVar7[0xc1];
          if (iVar11 != 0) {
            if (iVar6 == 0) {
              uVar10 = func_0x0c5971d0(pcRam20106c58 + 0x18);
              uVar4 = func_0x0c595bb0(*(undefined4 *)(pcRam20106c58 + 0x14));
              func_0x0c596248(uVar4,0x66);
              func_0x0c597238(uVar4,0x7fff,0);
              func_0x0c5975c0(uVar4,0);
              func_0x0c595bc8(uVar4,0);
              func_0x0c596568(uVar4,0);
              func_0x0c595d88(uVar4,0);
              func_0x0c5964d0(uVar4,0x222222,0);
              func_0x0c596f60(uVar4,0xff,0);
              func_0x0c5964b8(uVar4,0x10);
              func_0x0c597288(uVar4,0);
              uVar5 = func_0x0c5965a8(uVar4);
              func_0x0c5963e8(uVar5,iVar11);
              func_0x0c596cf0(uVar4,2);
              func_0x0c595e50(uVar4,0xc659de1,4,uVar10);
              func_0x0c596cf0(uVar5,0x4000);
              func_0x0c5975c0(uVar5,0);
              func_0x0c595bc8(uVar5,0);
              func_0x0c596568(uVar5,0);
              func_0x0c595d88(uVar5,0);
              uVar10 = func_0x0c596010(uVar4);
              func_0x0c596708(uVar10,0xff,0);
              func_0x0c597288(uVar10,0);
              func_0x0c5975c0(uVar10,0);
              func_0x0c595bc8(uVar10,0);
              func_0x0c596568(uVar10,0);
              func_0x0c595d88(uVar10,0);
              func_0x0c5964d0(uVar10,0xff0a,0);
              func_0x0c596248(uVar10,0xe);
              func_0x0c597238(uVar10,0x7fff,0);
              uVar4 = 2;
            }
            else {
              iVar3 = func_0x0c597140(iVar6 + 1,iVar11);
              if (iVar3 != 0) {
                func_0x0c5963e8(*(undefined4 *)(iVar6 + 0x88),iVar11);
                FUN_0ca4ecfc(iVar6 + 1,iVar11,0x80);
              }
              if (*(char *)((int)piVar7 + 0x10a) == '\b') {
                uVar10 = 0x50;
              }
              else {
                uVar10 = 0x66;
              }
              func_0x0c596248(*(undefined4 *)(iVar6 + 0x88),uVar10);
              uVar10 = *(undefined4 *)(iVar6 + 0x88);
              if ((*(char *)((int)piVar7 + 0x10a) == '\b') &&
                 ((int)((uint)*(ushort *)(piVar7 + 0x42) << 0x19) < 0)) {
                uVar4 = 9;
              }
              else {
                uVar4 = 9;
              }
            }
            goto SUB_0c597290;
          }
          FUN_0ca4ef40(3,0,0x2cc5728c,0x2cc5646c);
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)*(int *)(pcRam20106c58 + 0x24));
      }
      while (iVar6 != 0) {
        iVar11 = func_0x0c597628(pcRam20106c58 + 0x18,iVar6);
        func_0x0c597188(pcRam20106c58 + 0x18,iVar6);
        if (*(int *)(iVar6 + 0x84) == 0) {
          func_0x0c596b38(iVar6);
          iVar6 = iVar11;
        }
        else {
          func_0x0c597748();
          *(undefined4 *)(iVar6 + 0x84) = 0;
          func_0x0c596b38(iVar6);
          iVar6 = iVar11;
        }
      }
      uVar9 = func_0x0c595b18(pcRam20106c58 + 0x18);
      if (uVar9 < 3) {
        func_0x0c596578(*(undefined4 *)(pcRam20106c58 + 0x14),2,0);
      }
      else {
        func_0x0c596578(*(undefined4 *)(pcRam20106c58 + 0x14),0);
      }
      uVar9 = func_0x0c595b18(pcRam20106c58 + 0x18);
      if (3 < uVar9) {
        func_0x0c595b18(pcRam20106c58 + 0x18);
      }
      uVar4 = 2;
      uVar10 = *(undefined4 *)(pcRam20106c58 + 0x14);
SUB_0c597290:
      (*(code *)0x1c02afdd)(uVar10,uVar4,0);
      return;
    }
    if (pcRam20106c58[0x10] == (code)0x0) {
      if (cVar1 != (code)0x4) {
        *(undefined4 *)(pcRam20106c58 + 0x14) = 0;
        func_0x0c596ba8(pcVar2 + 0x18,0);
        iVar6 = func_0x0c597210(uVar10,0);
        if (iVar6 == 0) {
          iVar6 = FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c657ba4(iVar6);
        *pcRam20106c58 = (code)0x4;
        return;
      }
    }
    else if (cVar1 != (code)0x1) {
      pcVar8 = pcRam20106c58 + 0x18;
      *(undefined4 *)(pcRam20106c58 + 0x14) = 0;
      func_0x0c596ba8(pcVar8,0);
      iVar6 = func_0x0c597210(uVar10,0);
      if (iVar6 == 0) {
        iVar6 = FUN_0c89e6c8(uVar10);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657ca0(iVar6);
      *pcRam20106c58 = (code)0x1;
      return;
    }
  }
  return;
}


