// FUN_0c7d245c @ 0xc7d245c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d1b20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1b34: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1e56: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1e6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1e7e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d1e6e) */
/* WARNING: Removing unreachable block (ram,0x0c7d1e5a) */
/* WARNING: Removing unreachable block (ram,0x0c7d1b38) */
/* WARNING: Removing unreachable block (ram,0x0c7d1c06) */
/* WARNING: Removing unreachable block (ram,0x0c7d1c0e) */
/* WARNING: Removing unreachable block (ram,0x0c7d2276) */
/* WARNING: Removing unreachable block (ram,0x0c7d1c56) */
/* WARNING: Removing unreachable block (ram,0x0c7d1e96) */
/* WARNING: Removing unreachable block (ram,0x0c7d2072) */
/* WARNING: Removing unreachable block (ram,0x0c7d20a4) */
/* WARNING: Removing unreachable block (ram,0x0c7d211c) */
/* WARNING: Removing unreachable block (ram,0x0c7d214e) */
/* WARNING: Removing unreachable block (ram,0x0c7d2180) */
/* WARNING: Removing unreachable block (ram,0x0c7d1ec6) */
/* WARNING: Removing unreachable block (ram,0x0c7d21ce) */
/* WARNING: Removing unreachable block (ram,0x0c7d2246) */
/* WARNING: Removing unreachable block (ram,0x0c7d21e4) */
/* WARNING: Removing unreachable block (ram,0x0c7d220e) */
/* WARNING: Removing unreachable block (ram,0x0c7d1f9e) */
/* WARNING: Removing unreachable block (ram,0x0c7d221a) */
/* WARNING: Removing unreachable block (ram,0x0c7d1fac) */
/* WARNING: Removing unreachable block (ram,0x0c7d1fd2) */
/* WARNING: Removing unreachable block (ram,0x0c7d1fe8) */
/* WARNING: Removing unreachable block (ram,0x0c7d21b2) */
/* WARNING: Removing unreachable block (ram,0x0c7d200c) */
/* WARNING: Removing unreachable block (ram,0x0c7d2030) */
/* WARNING: Removing unreachable block (ram,0x0c7d1b24) */
/* WARNING: Removing unreachable block (ram,0x0c7d1e82) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Removing unreachable block (ram,0x0c7d1ab8) */

void FUN_0c7d245c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_138;
  undefined4 uStack_134;
  
  FUN_0ca4ef40(6,0,0x2cca1434,0x2cc91f4c,0x2cde6944);
  if (cRam2011219c == '\0') {
    return;
  }
  if ((piRam20112100 == (int *)0x0) &&
     (piRam20112100 = (int *)func_0x0c596910(0x4c,param_2), piRam20112100 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca13c4,0x2cc91f4c,0x2cde691c);
  }
  else {
    piVar1 = piRam20112100;
    if (cRam2011219c != '\0') {
      iVar3 = FUN_0c7d5410();
      piVar2 = piRam20112100;
      *piVar1 = iVar3;
      if (*piVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cca0b44,0x2cc91f4c,0x2cde691c);
        if (piRam20112100 != (int *)0x0) {
          func_0x0c596b38();
        }
        piRam20112100 = (int *)0x0;
      }
      else {
        iVar3 = FUN_0c7d5428(param_1);
        piVar1 = piRam20112100;
        piVar2[1] = iVar3;
        *(undefined1 *)(piVar1 + 0x12) = 1;
        iVar3 = (**(code **)(*piVar1 + 0x34))(*piVar1,0xc7d22d9,piVar1[1],0);
        piVar2 = piRam20112100;
        piVar1[0xc] = iVar3;
        iVar3 = (**(code **)(*piVar2 + 0x38))(*piVar2,&UNK_0c7d24e1,piVar2[1],0);
        piVar1 = piRam20112100;
        piVar2[0xd] = iVar3;
        iVar3 = (**(code **)(*piVar1 + 100))(*piVar1,0xc7d24a1,piVar1[1],0);
        piVar2 = piRam20112100;
        piVar1[0xe] = iVar3;
        iVar3 = FUN_0c7d18b0(piVar2[1],0);
        if (iVar3 != 0) {
          uVar4 = FUN_0ca41974(0x2cca1418);
          uVar4 = FUN_0c5f96d8(iVar3,uVar4,0,0,0);
          FUN_0c5f9860(uVar4,0xffffff);
          func_0x0c596f60(uVar4,0,0);
          piVar2 = piRam20112100;
          iVar5 = func_0x0c5965a8();
          piVar1 = piRam20112100;
          piVar2[2] = iVar5;
          func_0x0c596248(piVar1[2],0x50);
          func_0x0c5963e8(piRam20112100[2],0x2cca07d4);
          piVar1 = piRam20112100;
          iVar5 = func_0x0c597170(iVar3);
          piVar2 = piRam20112100;
          piVar1[3] = iVar5;
          iVar5 = piVar2[3];
          uVar4 = FUN_0c909348(0x20119ec0);
          func_0x0c595d58(iVar5,uVar4,0);
          uStack_138 = CONCAT13(uStack_138._3_1_,0xaa0000);
          uStack_138 = CONCAT22(uStack_138._2_2_,0xaaaa);
          func_0x0c5966a0(piRam20112100[3],uStack_138,0);
          func_0x0c596248(piRam20112100[3],0x144,0x200007d1);
          func_0x0c595b38(piRam20112100[3],2,0);
          piVar1 = piRam20112100;
          iVar5 = FUN_0c8753e0(iVar3);
          piVar2 = piRam20112100;
          piVar1[4] = iVar5;
          func_0x0c596248(piVar2[4],0x144,0x58);
          func_0x0c597290(piRam20112100[4],5,0,0xfffffffc);
          uStack_134 = CONCAT13(uStack_134._3_1_,0x220000);
          uStack_134 = CONCAT22(uStack_134._2_2_,0x2222);
          func_0x0c5964d0(piRam20112100[4],uStack_134,0);
          iVar5 = piRam20112100[4];
          uVar4 = FUN_0ca41974(0x2cca0d70);
          FUN_0c8755f8(iVar5,uVar4);
          func_0x0c595e50(piRam20112100[4],0xc7d1a31,7,0);
          piVar1 = piRam20112100;
          iVar5 = func_0x0c5965a8(iVar3);
          piVar1[5] = iVar5;
          piVar1 = piRam20112100;
          iVar5 = func_0x0c597170(iVar3);
          piVar1[6] = iVar5;
          piVar1 = piRam20112100;
          iVar5 = func_0x0c597170(iVar3);
          piVar1[7] = iVar5;
          piVar1 = piRam20112100;
          iVar5 = func_0x0c597170(iVar3);
          piVar1[8] = iVar5;
          piVar1 = piRam20112100;
          iVar5 = func_0x0c597170(iVar3);
          piVar1[9] = iVar5;
          piVar1 = piRam20112100;
          iVar3 = FUN_0c8753e0(iVar3);
          piVar1[10] = iVar3;
          iVar3 = piRam20112100[2];
          if ((((((iVar3 != 0) && (iVar5 = piRam20112100[3], iVar5 != 0)) && (piRam20112100[4] != 0)
                ) && ((piRam20112100[5] != 0 && (piRam20112100[6] != 0)))) &&
              ((piRam20112100[7] != 0 && ((piRam20112100[8] != 0 && (piRam20112100[9] != 0)))))) &&
             (piRam20112100[10] != 0)) {
            if (((char)piRam20112100[0xf] == '\0') || (6 < piRam20112100[0x10] - 1U)) {
              uVar4 = FUN_0ca41974(0x2cca11c0);
              func_0x0c595c20(iVar5,uVar4);
              iVar3 = piRam20112100[4];
              uVar4 = FUN_0ca41974(0x2cca0d70);
              FUN_0c8755f8(iVar3,uVar4);
              func_0x0c5974f0(piRam20112100[3]);
              iVar3 = func_0x0c596fa0(piRam20112100[3]);
              func_0x0c597290(piRam20112100[2],2,0,(0xf8 - iVar3) / 2 + 0x38);
              func_0x0c596ac8(piRam20112100[3],piRam20112100[2],0xe,0,8);
              func_0x0c5964b8(piRam20112100[2],1);
              func_0x0c5964b8(piRam20112100[3],1);
              func_0x0c5964b8(piRam20112100[4],1);
              iVar3 = piRam20112100[5];
            }
            (*(code *)0x1c029299)(iVar3,1);
            return;
          }
          FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c,0x2cde68f4);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cca13f4,0x2cc91f4c,0x2cde68cc);
      }
    }
  }
  return;
}


