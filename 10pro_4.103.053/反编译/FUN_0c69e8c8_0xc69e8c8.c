// FUN_0c69e8c8 @ 0xc69e8c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c69eaa2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69eab2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69eac2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69eb18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69eb4e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69eb96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69eba6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ebb6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69e9a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69e9b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69e9c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ea0a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ea38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ec3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ec4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ec5c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ec8e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ec9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ecae: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ed10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ed28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ed3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69ecb2) */
/* WARNING: Removing unreachable block (ram,0x0c69eca2) */
/* WARNING: Removing unreachable block (ram,0x0c69ec92) */
/* WARNING: Removing unreachable block (ram,0x0c69ec60) */
/* WARNING: Removing unreachable block (ram,0x0c69ec50) */
/* WARNING: Removing unreachable block (ram,0x0c69ec40) */
/* WARNING: Removing unreachable block (ram,0x0c69ea0e) */
/* WARNING: Removing unreachable block (ram,0x0c69ed78) */
/* WARNING: Removing unreachable block (ram,0x0c69ea24) */
/* WARNING: Removing unreachable block (ram,0x0c69ea2c) */
/* WARNING: Removing unreachable block (ram,0x0c69ea3c) */
/* WARNING: Removing unreachable block (ram,0x0c69ea44) */
/* WARNING: Removing unreachable block (ram,0x0c69ea30) */
/* WARNING: Removing unreachable block (ram,0x0c69e9cc) */
/* WARNING: Removing unreachable block (ram,0x0c69e9bc) */
/* WARNING: Removing unreachable block (ram,0x0c69e9ac) */
/* WARNING: Removing unreachable block (ram,0x0c69ebba) */
/* WARNING: Removing unreachable block (ram,0x0c69ebaa) */
/* WARNING: Removing unreachable block (ram,0x0c69eb9a) */
/* WARNING: Removing unreachable block (ram,0x0c69eb1c) */
/* WARNING: Removing unreachable block (ram,0x0c69ed7e) */
/* WARNING: Removing unreachable block (ram,0x0c69eb30) */
/* WARNING: Removing unreachable block (ram,0x0c69eb38) */
/* WARNING: Removing unreachable block (ram,0x0c69eb3c) */
/* WARNING: Removing unreachable block (ram,0x0c69eb48) */
/* WARNING: Removing unreachable block (ram,0x0c69eb4c) */
/* WARNING: Removing unreachable block (ram,0x0c69eac6) */
/* WARNING: Removing unreachable block (ram,0x0c69eab6) */
/* WARNING: Removing unreachable block (ram,0x0c69eaa6) */
/* WARNING: Removing unreachable block (ram,0x0c69ed14) */
/* WARNING: Removing unreachable block (ram,0x0c69ed2c) */
/* WARNING: Removing unreachable block (ram,0x0c69ed42) */
/* WARNING: Removing unreachable block (ram,0x0c69ed88) */
/* WARNING: Removing unreachable block (ram,0x0c69ed54) */
/* WARNING: Removing unreachable block (ram,0x0c5973a8) */
/* WARNING: Removing unreachable block (ram,0x0c69ed30) */
/* WARNING: Removing unreachable block (ram,0x0c597290) */
/* WARNING: Removing unreachable block (ram,0x0c69ed20) */

void FUN_0c69e8c8(uint param_1,int param_2)

{
  byte bVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (piRam20108b58 == (int *)0x0) {
    uVar4 = 0x2cc52434;
    uVar2 = 0x2cdcf428;
  }
  else {
    if (piRam20108b58[4] == 0) {
      uVar4 = 0x2cc6581c;
      uVar2 = 0x2cdcf428;
      goto LAB_0c69e910;
    }
    iVar3 = *piRam20108b58;
    if (iVar3 == 0) {
      return;
    }
    bVar1 = *(byte *)(iVar3 + 0x10);
    *(char *)(iVar3 + 0x10) = (char)param_1;
    if (bVar1 == param_1) goto LAB_0c69e948;
    if (bVar1 == 4) {
      FUN_0c8a9ea4(0x2cc65748);
    }
    switch(param_1) {
    case 0:
      (**(code **)(piRam20108b58[4] + 0x10))();
      (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],0);
      func_0x0c595ea0(piRam20108b58[1]);
      if (param_2 == 0) {
        return;
      }
      goto FUN_0c69e994;
    case 1:
    case 5:
      (**(code **)(piRam20108b58[4] + 0x10))();
      (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],0);
      func_0x0c595ea0(piRam20108b58[1]);
    default:
LAB_0c69e948:
      if (param_2 == 0) {
        return;
      }
      break;
    case 2:
      (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],0);
      func_0x0c595ea0(piRam20108b58[1]);
      if (param_2 == 0) {
        return;
      }
      goto FUN_0c69eb80;
    case 4:
      (**(code **)(piRam20108b58[4] + 0xc))();
      (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],1);
      func_0x0c596148(piRam20108b58[1]);
      func_0x0c596470(piRam20108b58[1]);
      if (param_2 == 0) {
        return;
      }
      goto FUN_0c69ea8e;
    }
    switch(param_1) {
    case 0:
FUN_0c69e994:
      if (piRam20108b58 != (int *)0x0) {
        if (*piRam20108b58 == 0) {
          return;
        }
        uVar2 = *(undefined4 *)(*piRam20108b58 + 0x24);
        goto SUB_0c596cf0;
      }
      uVar4 = 0x2cc52434;
      uVar2 = 0x2cdcf408;
      break;
    case 1:
      if (piRam20108b58 != (int *)0x0) {
        iVar3 = *piRam20108b58;
        if (iVar3 == 0) {
          return;
        }
        func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x24),1);
        uVar2 = *(undefined4 *)(iVar3 + 0x14);
        goto SUB_0c596cf0;
      }
      uVar4 = 0x2cc52434;
      uVar2 = 0x2cdcf3e8;
      break;
    case 2:
FUN_0c69eb80:
      if (piRam20108b58 != (int *)0x0) {
        if (*piRam20108b58 == 0) {
          return;
        }
        uVar2 = *(undefined4 *)(*piRam20108b58 + 0x24);
        goto SUB_0c596cf0;
      }
      uVar4 = 0x2cc52434;
      uVar2 = 0x2cdcf3f8;
      break;
    default:
      goto FUN_0c69e920;
    case 4:
FUN_0c69ea8e:
      if (piRam20108b58 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf418,0x2cc52434);
      }
      else if (*piRam20108b58 != 0) {
        uVar2 = *(undefined4 *)(*piRam20108b58 + 0x24);
        goto SUB_0c596cf0;
      }
      FUN_0ca4ef40(6,0,0x2ccc50d0,0x2cc8ce00,0x2cdfb6b8,0x2cc65748,unaff_r4,unaff_r5,unaff_r7,in_lr)
      ;
      uRam20116ecc = 0;
      uRam20116ec9 = 3;
      uRam20116ec8 = 1;
      return;
    case 5:
      uVar2 = *(undefined4 *)(iVar3 + 0x24);
SUB_0c596cf0:
      (*(code *)0x1c029299)(uVar2,1);
      return;
    }
  }
LAB_0c69e910:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,uVar2,uVar4);
FUN_0c69e920:
  return;
}


