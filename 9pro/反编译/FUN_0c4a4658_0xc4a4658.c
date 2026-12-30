// FUN_0c4a4658 @ 0xc4a4658  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a4688: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a46a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a468c) */
/* WARNING: Removing unreachable block (ram,0x0c4a46a8) */

void FUN_0c4a4658(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int aiStack_20 [4];
  
  piVar5 = aiStack_20;
  if (cRam200e9c78 == '\x02') {
    cRam200e9c78 = 0;
    aiStack_20[0] = param_1;
    aiStack_20[1] = param_2;
    aiStack_20[2] = param_3;
    aiStack_20[3] = param_4;
    if (*(short *)(param_1 + 7) == 0) {
      uVar3 = 0x2c7a494f;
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
      uVar3 = 0x2c7a48ed;
    }
    (*(code *)0x27f2b9)(0x40,uVar3);
    return;
  }
  return;
}


