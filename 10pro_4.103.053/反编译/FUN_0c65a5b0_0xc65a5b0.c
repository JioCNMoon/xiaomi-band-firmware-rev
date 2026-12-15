// FUN_0c65a5b0 @ 0xc65a5b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c65a030: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c659e6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c65a06a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c659e70) */
/* WARNING: Removing unreachable block (ram,0x0c65a034) */
/* WARNING: Removing unreachable block (ram,0x0c65a06e) */
/* WARNING: Removing unreachable block (ram,0x0c659e7a) */

void FUN_0c65a5b0(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  
  pcVar3 = pcRam20106c58;
  pcVar1 = pcRam20106c58 + 0xe;
  uVar11 = *(undefined4 *)(pcRam20106c58 + 4);
  cVar2 = *pcRam20106c58;
  pcRam20106c58[0xd] = '\0';
  if (*pcVar1 == '\0') {
    if (cVar2 != '\x02') {
      pcVar3[0x14] = '\0';
      pcVar3[0x15] = '\0';
      pcVar3[0x16] = '\0';
      pcVar3[0x17] = '\0';
      func_0x0c596ba8(pcVar3 + 0x18,0);
      iVar8 = func_0x0c597210(uVar11,0);
      if (iVar8 == 0) {
        iVar8 = FUN_0c89e6c8(uVar11);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657d7c(iVar8);
      *pcRam20106c58 = '\x02';
    }
  }
  else if (pcVar3[0xf] == '\0') {
    if (cVar2 != '\x03') {
      pcVar3[0x14] = '\0';
      pcVar3[0x15] = '\0';
      pcVar3[0x16] = '\0';
      pcVar3[0x17] = '\0';
      func_0x0c596ba8(pcVar3 + 0x18,0);
      iVar8 = func_0x0c597210(uVar11,0);
      if (iVar8 == 0) {
        iVar8 = FUN_0c89e6c8(uVar11);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657fc8(iVar8);
      *pcRam20106c58 = '\x03';
      return;
    }
  }
  else {
    piVar9 = *(int **)(pcVar3 + 0x24);
    if ((piVar9 == (int *)0x0) || (piVar9 == (int *)*piVar9)) {
      if (pcVar3[0x10] == '\0') {
        if (cVar2 != '\x04') {
          pcVar3[0x14] = '\0';
          pcVar3[0x15] = '\0';
          pcVar3[0x16] = '\0';
          pcVar3[0x17] = '\0';
          func_0x0c596ba8(pcVar3 + 0x18,0);
          iVar8 = func_0x0c597210(uVar11,0);
          if (iVar8 == 0) {
            iVar8 = FUN_0c89e6c8(uVar11);
          }
          else {
            func_0x0c5972e8();
          }
          FUN_0c657ba4(iVar8);
          *pcRam20106c58 = '\x04';
        }
      }
      else if (cVar2 != '\x01') {
        pcVar3[0x14] = '\0';
        pcVar3[0x15] = '\0';
        pcVar3[0x16] = '\0';
        pcVar3[0x17] = '\0';
        func_0x0c596ba8(pcVar3 + 0x18,0);
        iVar8 = func_0x0c597210(uVar11,0);
        if (iVar8 == 0) {
          iVar8 = FUN_0c89e6c8(uVar11);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c657ca0(iVar8);
        *pcRam20106c58 = '\x01';
      }
    }
    else {
      if (cVar2 == '\x05') {
        iVar8 = func_0x0c597308(pcRam20106c58 + 0x18);
        piVar9 = (int *)**(int **)(pcRam20106c58 + 0x24);
        if (*(int **)(pcRam20106c58 + 0x24) != piVar9) {
          do {
            FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c);
            iVar10 = piVar9[0xc1];
            if (iVar10 != 0) {
              if (iVar8 == 0) {
                uVar11 = func_0x0c5971d0(pcRam20106c58 + 0x18);
                uVar5 = func_0x0c595bb0(*(undefined4 *)(pcRam20106c58 + 0x14));
                func_0x0c596248(uVar5,0x66);
                func_0x0c597238(uVar5,0x7fff,0);
                func_0x0c5975c0(uVar5,0);
                func_0x0c595bc8(uVar5,0);
                func_0x0c596568(uVar5,0);
                func_0x0c595d88(uVar5,0);
                func_0x0c5964d0(uVar5,0x222222,0);
                func_0x0c596f60(uVar5,0xff,0);
                func_0x0c5964b8(uVar5,0x10);
                func_0x0c597288(uVar5,0);
                uVar6 = func_0x0c5965a8(uVar5);
                func_0x0c5963e8(uVar6,iVar10);
                func_0x0c596cf0(uVar5,2);
                func_0x0c595e50(uVar5,0xc659de1,4,uVar11);
                func_0x0c596cf0(uVar6,0x4000);
                func_0x0c5975c0(uVar6,0);
                func_0x0c595bc8(uVar6,0);
                func_0x0c596568(uVar6,0);
                func_0x0c595d88(uVar6,0);
                uVar11 = func_0x0c596010(uVar5);
                func_0x0c596708(uVar11,0xff,0);
                func_0x0c597288(uVar11,0);
                func_0x0c5975c0(uVar11,0);
                func_0x0c595bc8(uVar11,0);
                func_0x0c596568(uVar11,0);
                func_0x0c595d88(uVar11,0);
                func_0x0c5964d0(uVar11,0xff0a,0);
                func_0x0c596248(uVar11,0xe);
                func_0x0c597238(uVar11,0x7fff,0);
                uVar5 = 2;
              }
              else {
                iVar4 = func_0x0c597140(iVar8 + 1,iVar10);
                if (iVar4 != 0) {
                  func_0x0c5963e8(*(undefined4 *)(iVar8 + 0x88),iVar10);
                  FUN_0ca4ecfc(iVar8 + 1,iVar10,0x80);
                }
                if (*(char *)((int)piVar9 + 0x10a) == '\b') {
                  uVar11 = 0x50;
                }
                else {
                  uVar11 = 0x66;
                }
                func_0x0c596248(*(undefined4 *)(iVar8 + 0x88),uVar11);
                uVar11 = *(undefined4 *)(iVar8 + 0x88);
                if ((*(char *)((int)piVar9 + 0x10a) == '\b') &&
                   ((int)((uint)*(ushort *)(piVar9 + 0x42) << 0x19) < 0)) {
                  uVar5 = 9;
                }
                else {
                  uVar5 = 9;
                }
              }
              goto SUB_0c597290;
            }
            FUN_0ca4ef40(3,0,0x2cc5728c,0x2cc5646c);
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)*(int *)(pcRam20106c58 + 0x24));
        }
        while (iVar8 != 0) {
          iVar10 = func_0x0c597628(pcRam20106c58 + 0x18,iVar8);
          func_0x0c597188(pcRam20106c58 + 0x18,iVar8);
          if (*(int *)(iVar8 + 0x84) == 0) {
            func_0x0c596b38(iVar8);
            iVar8 = iVar10;
          }
          else {
            func_0x0c597748();
            *(undefined4 *)(iVar8 + 0x84) = 0;
            func_0x0c596b38(iVar8);
            iVar8 = iVar10;
          }
        }
        uVar7 = func_0x0c595b18(pcRam20106c58 + 0x18);
        if (uVar7 < 3) {
          func_0x0c596578(*(undefined4 *)(pcRam20106c58 + 0x14),2,0);
        }
        else {
          func_0x0c596578(*(undefined4 *)(pcRam20106c58 + 0x14),0);
        }
        uVar7 = func_0x0c595b18(pcRam20106c58 + 0x18);
        if (3 < uVar7) {
          func_0x0c595b18(pcRam20106c58 + 0x18);
        }
        uVar5 = 2;
        uVar11 = *(undefined4 *)(pcRam20106c58 + 0x14);
SUB_0c597290:
        (*(code *)0x1c02afdd)(uVar11,uVar5,0);
        return;
      }
      pcVar3[0x14] = '\0';
      pcVar3[0x15] = '\0';
      pcVar3[0x16] = '\0';
      pcVar3[0x17] = '\0';
      func_0x0c596ba8(pcVar3 + 0x18,0);
      iVar8 = func_0x0c597210(uVar11,0);
      if (iVar8 == 0) {
        iVar8 = FUN_0c89e6c8(uVar11);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c65a158(iVar8);
      *pcRam20106c58 = '\x05';
    }
  }
  return;
}


