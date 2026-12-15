// FUN_0ca44174 @ 0xca44174  (thumb)

int FUN_0ca44174(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_b4 [16];
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  
  if (param_1 == (int *)0x0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return -1;
  }
  iVar1 = FUN_0ca21698(2,0x80006,0);
  if (-1 < iVar1) {
    iVar6 = 1;
    piVar5 = (int *)0x0;
    *param_1 = 0;
    do {
      func_0x0cbbb510(auStack_b4,0,0x94);
      iStack_a4 = iVar6;
      iVar2 = FUN_0ca27b7c(iVar1,0x72a,auStack_b4);
      if (-1 < iVar2) {
        iVar3 = FUN_0ca27b7c(iVar1,0x71b,auStack_b4);
        iVar2 = iStack_a4;
        if (iVar3 < 0) {
LAB_0ca442aa:
          if (*param_1 != 0) {
            FUN_0ca44300();
            *param_1 = 0;
          }
          FUN_0ca2661c(iVar1);
          return -1;
        }
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)FUN_0ca58054(0x1c8);
          *param_1 = (int)piVar5;
        }
        else {
          iVar3 = FUN_0ca58054(0x1c8);
          *piVar5 = iVar3;
          piVar5 = (int *)iVar3;
        }
        if (piVar5 == (int *)0x0) goto LAB_0ca442aa;
        piVar5[1] = (int)(piVar5 + 7);
        FUN_0ca4ecfc(piVar5 + 7,auStack_b4,0x10);
        piVar5[2] = iVar2;
        iVar2 = FUN_0ca27b7c(iVar1,0x701,auStack_b4);
        if (-1 < iVar2) {
          piVar5[3] = (int)(piVar5 + 0xb);
          func_0x0cbbb388(piVar5 + 0xb,&iStack_a4,0x84);
          iVar2 = FUN_0ca27b7c(iVar1,0x707,auStack_b4);
          if (-1 < iVar2) {
            piVar5[4] = (int)(piVar5 + 0x2c);
            func_0x0cbbb388(piVar5 + 0x2c,&iStack_a4,0x84);
          }
          iVar2 = FUN_0ca27b7c(iVar1,0x703,auStack_b4);
          if (iVar2 < 0) {
            iVar2 = FUN_0ca27b7c(iVar1,0x705,auStack_b4);
            if (-1 < iVar2) {
              piVar5[5] = (int)(piVar5 + 0x4d);
              func_0x0cbbb388(piVar5 + 0x4d,&iStack_a4,0x84);
            }
          }
          else {
            piVar5[5] = (int)(piVar5 + 0x4d);
            func_0x0cbbb388(piVar5 + 0x4d,&iStack_a4,0x84);
          }
          iVar2 = FUN_0ca27b7c(iVar1,0x714,auStack_b4);
          if (-1 < iVar2) {
            piVar5[6] = (int)(piVar5 + 0x6e);
            piVar5[0x6e] = iStack_a4;
            piVar5[0x6f] = uStack_a0;
            piVar5[0x70] = uStack_9c;
            piVar5[0x71] = uStack_98;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x21);
    FUN_0ca2661c(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


