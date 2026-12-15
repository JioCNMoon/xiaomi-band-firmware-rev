// FUN_0c6afc44 @ 0xc6afc44  (thumb)

/* WARNING: Possible PIC construction at 0x0c646c56: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c645944: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c646c5a) */
/* WARNING: Removing unreachable block (ram,0x0c6458a8) */
/* WARNING: Removing unreachable block (ram,0x0c645970) */
/* WARNING: Removing unreachable block (ram,0x0c6458ae) */
/* WARNING: Removing unreachable block (ram,0x0c6458bc) */
/* WARNING: Removing unreachable block (ram,0x0c6458c6) */
/* WARNING: Removing unreachable block (ram,0x0c6458ce) */
/* WARNING: Removing unreachable block (ram,0x0c6458da) */
/* WARNING: Removing unreachable block (ram,0x0c6458ee) */
/* WARNING: Removing unreachable block (ram,0x0c6458fa) */
/* WARNING: Removing unreachable block (ram,0x0c645902) */
/* WARNING: Removing unreachable block (ram,0x0c64590e) */
/* WARNING: Removing unreachable block (ram,0x0c64591c) */
/* WARNING: Removing unreachable block (ram,0x0c645948) */
/* WARNING: Removing unreachable block (ram,0x0c645950) */
/* WARNING: Removing unreachable block (ram,0x0c645928) */
/* WARNING: Removing unreachable block (ram,0x0c645934) */
/* WARNING: Removing unreachable block (ram,0x0c64593e) */
/* WARNING: Removing unreachable block (ram,0x0c645956) */
/* WARNING: Removing unreachable block (ram,0x0c64596c) */
/* WARNING: Removing unreachable block (ram,0x0c64595a) */

void FUN_0c6afc44(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc68a1c,0x2cc68e54,0x2cdd0670);
  piVar2 = (int *)func_0x0c596910(0x3c);
  piRam201068dc = piVar2;
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_0c645770();
    piVar1 = piRam201068dc;
    *piVar2 = iVar3;
    if (*piVar1 != 0) {
      *(undefined1 *)(piVar1 + 2) = 0;
      iVar3 = func_0x0c597298(param_1);
      func_0x0c5964a8(iVar3,&UNK_0c64649d);
      func_0x0c595e50(iVar3,&UNK_0c64649d,0,piRam201068dc);
      func_0x0c597700(param_1,0,0);
      piRam201068dc[0xe] = iVar3;
      iVar3 = FUN_0c89e6c8(param_1);
      func_0x0c5975c0(iVar3,0,0);
      func_0x0c595bc8(iVar3,0,0);
      func_0x0c596568(iVar3,0,0);
      func_0x0c595d88(iVar3,0,0);
      func_0x0c595d88(iVar3,10,0);
      func_0x0c596f00(iVar3,0xc,0);
      func_0x0c597180(iVar3,0xc,0);
      piVar2 = piRam201068dc;
      piRam201068dc[1] = iVar3;
      piVar2[3] = iVar3;
      FUN_0c64750c();
      func_0x0c596008(iVar3,1,0);
      func_0x0c596578(iVar3,0,0);
      func_0x0c5966a8(iVar3,2,0);
      func_0x0c596d90(iVar3,1,0);
      piVar1 = piRam201068dc;
      iVar4 = func_0x0c595bb0(iVar3);
      FUN_0c909258();
      func_0x0c596f60(iVar4,0,0);
      func_0x0c5964c0(iVar4,0x150);
      func_0x0c596670(iVar4,0x38);
      func_0x0c5964b8(iVar4,2);
      func_0x0c5965a8(iVar4);
      func_0x0c5965a8(iVar4);
      func_0x0c5965a8(iVar4);
      uVar5 = FUN_0c90d608(iVar4,1);
      uVar6 = FUN_0c909348(0x2011a094);
      func_0x0c595d58(uVar5,uVar6,0);
      iVar7 = FUN_0c89bdac(iVar4,0);
      piVar1[0xc] = iVar4;
      piVar1[0xd] = iVar7;
      piVar2[4] = iVar4;
      iVar4 = FUN_0c645828(iVar3);
      piVar2[5] = iVar4;
      iVar4 = func_0x0c596200(iVar3);
      func_0x0c596248(iVar4,0x150,0x49);
      func_0x0c596308(iVar4,0x200d9f70,2);
      func_0x0c596710(iVar4,0x404040,0);
      func_0x0c596690(iVar4,1,0);
      func_0x0c596cf0(iVar4,1);
      piVar2[7] = iVar4;
      iVar4 = FUN_0c645828(iVar3);
      piVar2[6] = iVar4;
      func_0x0c596cf0(iVar4,1);
      uVar5 = func_0x0c595bb0(iVar3);
      FUN_0c909258();
      func_0x0c596248(uVar5,0x200007d1,0x4e);
      uVar5 = FUN_0c8753e0(uVar5);
      func_0x0c596248(uVar5,0xa0,0x42);
      FUN_0c87552c(uVar5,0x222222);
      FUN_0c909364(uVar5,0x20119eb4,0xe5,0);
      uVar6 = FUN_0ca41974(uRam2cdc3e28);
      FUN_0c8755f8(uVar5,uVar6);
      FUN_0c875540(uVar5,0xffffff);
      func_0x0c596cf0(uVar5,2);
      func_0x0c595e50(uVar5,0xc646125,7,0);
      (*(code *)0x1c02afdd)(uVar5,5,0,0);
      return;
    }
    func_0x0c596b38(piVar1);
    piRam201068dc = (int *)0x0;
  }
  return;
}


