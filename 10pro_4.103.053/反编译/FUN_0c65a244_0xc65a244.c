// FUN_0c65a244 @ 0xc65a244  (thumb)

/* WARNING: Possible PIC construction at 0x0c65a030: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c659e6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c65a06a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c659e70) */
/* WARNING: Removing unreachable block (ram,0x0c65a034) */
/* WARNING: Removing unreachable block (ram,0x0c65a06e) */
/* WARNING: Removing unreachable block (ram,0x0c659e7a) */

void FUN_0c65a244(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 in_r3;
  undefined4 uVar10;
  int iVar11;
  
  pcVar2 = pcRam20106c58;
  uVar10 = *(undefined4 *)(pcRam20106c58 + 4);
  cVar1 = *pcRam20106c58;
  if (pcRam20106c58[0xe] == '\0') {
    if (cVar1 != '\x02') {
      pcVar2[0x14] = '\0';
      pcVar2[0x15] = '\0';
      pcVar2[0x16] = '\0';
      pcVar2[0x17] = '\0';
      func_0x0c596ba8(pcVar2 + 0x18,0);
      iVar7 = func_0x0c597210(uVar10,0);
      if (iVar7 == 0) {
        iVar7 = FUN_0c89e6c8(uVar10);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657d7c(iVar7);
      *pcRam20106c58 = '\x02';
    }
  }
  else if (pcRam20106c58[0xf] == '\0') {
    if (cVar1 != '\x03') {
      pcVar2[0x14] = '\0';
      pcVar2[0x15] = '\0';
      pcVar2[0x16] = '\0';
      pcVar2[0x17] = '\0';
      func_0x0c596ba8(pcVar2 + 0x18,0);
      iVar7 = func_0x0c597210(uVar10,0);
      if (iVar7 == 0) {
        iVar7 = FUN_0c89e6c8(uVar10);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657fc8(iVar7);
      *pcRam20106c58 = '\x03';
      return;
    }
  }
  else {
    piVar9 = *(int **)(pcRam20106c58 + 0x24);
    if ((piVar9 != (int *)0x0) && (piVar9 != (int *)*piVar9)) {
      if (cVar1 != '\x05') {
        pcVar8 = pcRam20106c58 + 0x18;
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        pcVar2[0x16] = '\0';
        pcVar2[0x17] = '\0';
        func_0x0c596ba8(pcVar8,0);
        iVar7 = func_0x0c597210(uVar10,0);
        if (iVar7 == 0) {
          iVar7 = FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c65a158(iVar7);
        *pcRam20106c58 = '\x05';
        return;
      }
      iVar7 = func_0x0c597308(pcRam20106c58 + 0x18,piVar9,5,in_r3);
      piVar9 = (int *)**(int **)(pcRam20106c58 + 0x24);
      if (*(int **)(pcRam20106c58 + 0x24) != piVar9) {
        do {
          FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c);
          iVar11 = piVar9[0xc1];
          if (iVar11 != 0) {
            if (iVar7 == 0) {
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
              iVar3 = func_0x0c597140(iVar7 + 1,iVar11);
              if (iVar3 != 0) {
                func_0x0c5963e8(*(undefined4 *)(iVar7 + 0x88),iVar11);
                FUN_0ca4ecfc(iVar7 + 1,iVar11,0x80);
              }
              if (*(char *)((int)piVar9 + 0x10a) == '\b') {
                uVar10 = 0x50;
              }
              else {
                uVar10 = 0x66;
              }
              func_0x0c596248(*(undefined4 *)(iVar7 + 0x88),uVar10);
              uVar10 = *(undefined4 *)(iVar7 + 0x88);
              if ((*(char *)((int)piVar9 + 0x10a) == '\b') &&
                 ((int)((uint)*(ushort *)(piVar9 + 0x42) << 0x19) < 0)) {
                uVar4 = 9;
              }
              else {
                uVar4 = 9;
              }
            }
            goto SUB_0c597290;
          }
          FUN_0ca4ef40(3,0,0x2cc5728c,0x2cc5646c);
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)*(int *)(pcRam20106c58 + 0x24));
      }
      while (iVar7 != 0) {
        iVar11 = func_0x0c597628(pcRam20106c58 + 0x18,iVar7);
        func_0x0c597188(pcRam20106c58 + 0x18,iVar7);
        if (*(int *)(iVar7 + 0x84) == 0) {
          func_0x0c596b38(iVar7);
          iVar7 = iVar11;
        }
        else {
          func_0x0c597748();
          *(undefined4 *)(iVar7 + 0x84) = 0;
          func_0x0c596b38(iVar7);
          iVar7 = iVar11;
        }
      }
      uVar6 = func_0x0c595b18(pcRam20106c58 + 0x18);
      if (uVar6 < 3) {
        func_0x0c596578(*(undefined4 *)(pcRam20106c58 + 0x14),2,0);
      }
      else {
        func_0x0c596578(*(undefined4 *)(pcRam20106c58 + 0x14),0);
      }
      uVar6 = func_0x0c595b18(pcRam20106c58 + 0x18);
      if (3 < uVar6) {
        func_0x0c595b18(pcRam20106c58 + 0x18);
      }
      uVar4 = 2;
      uVar10 = *(undefined4 *)(pcRam20106c58 + 0x14);
SUB_0c597290:
      (*(code *)0x1c02afdd)(uVar10,uVar4,0);
      return;
    }
    if (pcRam20106c58[0x10] == '\0') {
      if (cVar1 != '\x04') {
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        pcVar2[0x16] = '\0';
        pcVar2[0x17] = '\0';
        func_0x0c596ba8(pcVar2 + 0x18,0);
        iVar7 = func_0x0c597210(uVar10,0);
        if (iVar7 == 0) {
          iVar7 = FUN_0c89e6c8(uVar10);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c657ba4(iVar7);
        *pcRam20106c58 = '\x04';
        return;
      }
    }
    else if (cVar1 != '\x01') {
      pcVar8 = pcRam20106c58 + 0x18;
      pcVar2[0x14] = '\0';
      pcVar2[0x15] = '\0';
      pcVar2[0x16] = '\0';
      pcVar2[0x17] = '\0';
      func_0x0c596ba8(pcVar8,0);
      iVar7 = func_0x0c597210(uVar10,0);
      if (iVar7 == 0) {
        iVar7 = FUN_0c89e6c8(uVar10);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c657ca0(iVar7);
      *pcRam20106c58 = '\x01';
      return;
    }
  }
  return;
}


