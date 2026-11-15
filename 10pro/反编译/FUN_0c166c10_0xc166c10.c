// FUN_0c166c10 @ 0xc166c10  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c166c40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c166c5c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c166c44) */
/* WARNING: Removing unreachable block (ram,0x0c166c60) */

void FUN_0c166c10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int aiStack_20 [4];
  
  piVar5 = aiStack_20;
  if (cRam200fe295 == '\x02') {
    cRam200fe295 = 0;
    aiStack_20[0] = param_1;
    aiStack_20[1] = param_2;
    aiStack_20[2] = param_3;
    aiStack_20[3] = param_4;
    if (*(short *)(param_1 + 7) == 0) {
      uVar3 = 0x2cccdbdf;
    }
    else {
      piVar4 = (int *)(param_1 + 7);
      do {
        iVar1 = *piVar4;
        iVar2 = piVar4[1];
        piVar4 = piVar4 + 2;
        *piVar5 = iVar1;
        piVar5[1] = iVar2;
        piVar5 = piVar5 + 2;
      } while (piVar4 != (int *)(param_1 + 0x17));
      uVar3 = 0x2cccdb7d;
    }
    (*(code *)0x29ce65)(0x40,uVar3);
    return;
  }
  return;
}


