// FUN_0c7d2d38 @ 0xc7d2d38  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d26e2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d26f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2744: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2b7c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2b9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d2814: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d2ba2) */
/* WARNING: Removing unreachable block (ram,0x0c7d2ba6) */
/* WARNING: Removing unreachable block (ram,0x0c7d2b80) */
/* WARNING: Removing unreachable block (ram,0x0c7d26fa) */
/* WARNING: Removing unreachable block (ram,0x0c7d2714) */
/* WARNING: Removing unreachable block (ram,0x0c7d2768) */
/* WARNING: Removing unreachable block (ram,0x0c7d2748) */
/* WARNING: Removing unreachable block (ram,0x0c7d274e) */
/* WARNING: Removing unreachable block (ram,0x0c7d272c) */
/* WARNING: Removing unreachable block (ram,0x0c7d26e6) */
/* WARNING: Removing unreachable block (ram,0x0c7d2818) */
/* WARNING: Removing unreachable block (ram,0x0c7d2910) */
/* WARNING: Removing unreachable block (ram,0x0c7d29f4) */
/* WARNING: Removing unreachable block (ram,0x0c7d2676) */
/* WARNING: Removing unreachable block (ram,0x0c7d267c) */
/* WARNING: Removing unreachable block (ram,0x0c7d2682) */
/* WARNING: Removing unreachable block (ram,0x0c7d2688) */
/* WARNING: Removing unreachable block (ram,0x0c7d2750) */
/* WARNING: Removing unreachable block (ram,0x0c7d268e) */
/* WARNING: Removing unreachable block (ram,0x0c7d2696) */
/* WARNING: Removing unreachable block (ram,0x0c7d269e) */
/* WARNING: Removing unreachable block (ram,0x0c7d26a6) */
/* WARNING: Removing unreachable block (ram,0x0c7d26ae) */
/* WARNING: Removing unreachable block (ram,0x0c7d26b6) */
/* WARNING: Removing unreachable block (ram,0x0c7d26be) */
/* WARNING: Removing unreachable block (ram,0x0c7d2bdc) */
/* WARNING: Removing unreachable block (ram,0x0c7d26c6) */
/* WARNING: Removing unreachable block (ram,0x0c7d26ce) */
/* WARNING: Removing unreachable block (ram,0x0c7d26d4) */
/* WARNING: Removing unreachable block (ram,0x0c7d2ac8) */
/* WARNING: Removing unreachable block (ram,0x0c7d2ad2) */
/* WARNING: Removing unreachable block (ram,0x0c7d26de) */
/* WARNING: Removing unreachable block (ram,0x0c7d2adc) */
/* WARNING: Removing unreachable block (ram,0x0c7d2b24) */
/* WARNING: Removing unreachable block (ram,0x0c7d2b28) */
/* WARNING: Removing unreachable block (ram,0x0c7d2bee) */

void FUN_0c7d2d38(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2cca15b8,0x2cc91f4c,0x2cde69cc);
  if (cRam2011219c == '\0') {
    return;
  }
  if ((piRam20112104 == (int *)0x0) &&
     (piRam20112104 = (int *)func_0x0c596910(0x54,param_2), piRam20112104 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca1560,0x2cc91f4c,0x2cde699c);
  }
  else {
    piVar2 = piRam20112104;
    if (cRam2011219c != '\0') {
      iVar3 = FUN_0c7d5410();
      piVar1 = piRam20112104;
      *piVar2 = iVar3;
      if (*piVar1 != 0) {
        iVar3 = FUN_0c7d5428(param_1);
        piVar2 = piRam20112104;
        piVar1[1] = iVar3;
        *(undefined1 *)(piVar2 + 0x14) = 1;
        (**(code **)(*piVar2 + 0x74))(*piVar2,0xc7d2c21,piVar2[1],0);
        iVar3 = piRam20112104[1];
        uVar4 = FUN_0ca41974(0x2cca1594);
        uVar4 = FUN_0c5f96d8(iVar3,uVar4,0,0,0);
        FUN_0c5f9860(uVar4,0xffffff);
        piVar2 = piRam20112104;
        if (piRam20112104 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6984);
        }
        else {
          if (piRam20112104[0x13] != 0) {
            iVar3 = func_0x0c595bb0(iVar3);
            piVar1 = piRam20112104;
            piVar2[2] = iVar3;
            iVar3 = piVar1[2];
            func_0x0c5975c0(iVar3,0,0);
            func_0x0c595bc8(iVar3,0,0);
            func_0x0c596568(iVar3,0,0);
            func_0x0c595d88(iVar3,0,0);
            func_0x0c597208(piRam20112104[2],0,0);
            func_0x0c596248(piRam20112104[2],0x14a,0x1a8);
            func_0x0c597290(piRam20112104[2],2,0,0x38);
            func_0x0c596f60(piRam20112104[2],0,0);
            (*(code *)0x1c029299)(piRam20112104[2],0x10);
            return;
          }
          FUN_0ca4ef40(3,0,0x2cca1454,0x2cc91f4c,0x2cde6984);
        }
        return;
      }
      FUN_0ca4ef40(3,0,0x2cca0b44,0x2cc91f4c,0x2cde699c);
      if (piRam20112104 != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam20112104 = (int *)0x0;
    }
  }
  return;
}


