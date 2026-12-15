// FUN_0c65a158 @ 0xc65a158  (thumb)

/* WARNING: Possible PIC construction at 0x0c65a030: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c659e6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c65a06a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c659e70) */
/* WARNING: Removing unreachable block (ram,0x0c65a034) */
/* WARNING: Removing unreachable block (ram,0x0c65a06e) */
/* WARNING: Removing unreachable block (ram,0x0c659e7a) */

void FUN_0c65a158(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  if (*(int *)(iRam20106c58 + 0x14) == 0) {
    uVar3 = FUN_0c89e6c8();
    uVar4 = FUN_0ca41974(uRam2cdc3cfc);
    FUN_0c5f96d8(uVar3,uVar4,0,0);
    iVar1 = iRam20106c58;
    uVar3 = func_0x0c595bb0(uVar3);
    iVar8 = iRam20106c58;
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
    FUN_0c909258(*(undefined4 *)(iVar8 + 0x14));
    func_0x0c596f60(*(undefined4 *)(iRam20106c58 + 0x14),0,0);
    func_0x0c5964c0(*(undefined4 *)(iRam20106c58 + 0x14),0x150);
    func_0x0c596670(*(undefined4 *)(iRam20106c58 + 0x14),0x200007d1);
    func_0x0c5964b8(*(undefined4 *)(iRam20106c58 + 0x14),2);
    func_0x0c595d88(*(undefined4 *)(iRam20106c58 + 0x14),0x6e,0);
    uVar3 = *(undefined4 *)(iRam20106c58 + 0x14);
    func_0x0c596f00(uVar3,5,0);
    func_0x0c597180(uVar3,5,0);
    uVar3 = *(undefined4 *)(iRam20106c58 + 0x14);
    func_0x0c5975c0(uVar3,5,0);
    func_0x0c595bc8(uVar3,5,0);
    func_0x0c596008(*(undefined4 *)(iRam20106c58 + 0x14),4,0);
    func_0x0c596578(*(undefined4 *)(iRam20106c58 + 0x14),2,0);
    func_0x0c596d90(*(undefined4 *)(iRam20106c58 + 0x14),1,0);
  }
  iVar1 = func_0x0c597308(iRam20106c58 + 0x18);
  piVar7 = (int *)**(int **)(iRam20106c58 + 0x24);
  if (*(int **)(iRam20106c58 + 0x24) != piVar7) {
    do {
      FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c);
      iVar8 = piVar7[0xc1];
      if (iVar8 != 0) {
        if (iVar1 == 0) {
          uVar3 = func_0x0c5971d0(iRam20106c58 + 0x18);
          uVar4 = func_0x0c595bb0(*(undefined4 *)(iRam20106c58 + 0x14));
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
          func_0x0c5963e8(uVar5,iVar8);
          func_0x0c596cf0(uVar4,2);
          func_0x0c595e50(uVar4,0xc659de1,4,uVar3);
          func_0x0c596cf0(uVar5,0x4000);
          func_0x0c5975c0(uVar5,0);
          func_0x0c595bc8(uVar5,0);
          func_0x0c596568(uVar5,0);
          func_0x0c595d88(uVar5,0);
          uVar3 = func_0x0c596010(uVar4);
          func_0x0c596708(uVar3,0xff,0);
          func_0x0c597288(uVar3,0);
          func_0x0c5975c0(uVar3,0);
          func_0x0c595bc8(uVar3,0);
          func_0x0c596568(uVar3,0);
          func_0x0c595d88(uVar3,0);
          func_0x0c5964d0(uVar3,0xff0a,0);
          func_0x0c596248(uVar3,0xe);
          func_0x0c597238(uVar3,0x7fff,0);
          uVar4 = 2;
        }
        else {
          iVar2 = func_0x0c597140(iVar1 + 1,iVar8);
          if (iVar2 != 0) {
            func_0x0c5963e8(*(undefined4 *)(iVar1 + 0x88),iVar8);
            FUN_0ca4ecfc(iVar1 + 1,iVar8,0x80);
          }
          if (*(char *)((int)piVar7 + 0x10a) == '\b') {
            uVar3 = 0x50;
          }
          else {
            uVar3 = 0x66;
          }
          func_0x0c596248(*(undefined4 *)(iVar1 + 0x88),uVar3);
          uVar3 = *(undefined4 *)(iVar1 + 0x88);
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
    } while (piVar7 != (int *)*(int *)(iRam20106c58 + 0x24));
  }
  while (iVar1 != 0) {
    iVar8 = func_0x0c597628(iRam20106c58 + 0x18,iVar1);
    func_0x0c597188(iRam20106c58 + 0x18,iVar1);
    if (*(int *)(iVar1 + 0x84) == 0) {
      func_0x0c596b38(iVar1);
      iVar1 = iVar8;
    }
    else {
      func_0x0c597748();
      *(undefined4 *)(iVar1 + 0x84) = 0;
      func_0x0c596b38(iVar1);
      iVar1 = iVar8;
    }
  }
  uVar6 = func_0x0c595b18(iRam20106c58 + 0x18);
  if (uVar6 < 3) {
    func_0x0c596578(*(undefined4 *)(iRam20106c58 + 0x14),2,0);
  }
  else {
    func_0x0c596578(*(undefined4 *)(iRam20106c58 + 0x14),0);
  }
  uVar6 = func_0x0c595b18(iRam20106c58 + 0x18);
  if (3 < uVar6) {
    func_0x0c595b18(iRam20106c58 + 0x18);
  }
  uVar4 = 2;
  uVar3 = *(undefined4 *)(iRam20106c58 + 0x14);
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar3,uVar4,0);
  return;
}


