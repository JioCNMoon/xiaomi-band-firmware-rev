// FUN_0c9d2fec @ 0xc9d2fec  (thumb)

/* WARNING: Possible PIC construction at 0x0c9d301c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c9d3038: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9d3020) */
/* WARNING: Removing unreachable block (ram,0x0c9d303c) */

void FUN_0c9d2fec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int aiStack_20 [4];
  
  piVar5 = aiStack_20;
  if (cRam201271fd == '\x02') {
    cRam201271fd = 0;
    aiStack_20[0] = param_1;
    aiStack_20[1] = param_2;
    aiStack_20[2] = param_3;
    aiStack_20[3] = param_4;
    if (*(short *)(param_1 + 7) == 0) {
      uVar3 = 0x2ce169fd;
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
      uVar3 = 0x2ce1699b;
    }
    (*(code *)0x2a2d5d)(0x40,uVar3);
    return;
  }
  return;
}


