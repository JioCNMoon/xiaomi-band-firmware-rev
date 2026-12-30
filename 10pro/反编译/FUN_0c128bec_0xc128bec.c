// FUN_0c128bec @ 0xc128bec  (thumb)

int FUN_0c128bec(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_b4 [16];
  undefined2 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  if (param_1 == (int *)0x0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 0x16;
    return -1;
  }
  iVar2 = FUN_0c10ad34(2,0x80006,0);
  if (-1 < iVar2) {
    iVar6 = 1;
    piVar5 = (int *)0x0;
    *param_1 = 0;
    do {
      func_0x0c4c8980(auStack_b4,0,0x94);
      uStack_a4 = (undefined2)iVar6;
      iVar3 = FUN_0c1101a4(iVar2,0x72a,auStack_b4);
      if (-1 < iVar3) {
        iVar3 = FUN_0c1101a4(iVar2,0x71b,auStack_b4);
        uVar1 = uStack_a0;
        if (iVar3 < 0) {
LAB_0c128d22:
          if (*param_1 != 0) {
            FUN_0c128d78();
            *param_1 = 0;
          }
          FUN_0c0f9e48(iVar2);
          return -1;
        }
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)screen_init(0x1bc);
          *param_1 = (int)piVar5;
        }
        else {
          iVar3 = screen_init(0x1bc);
          *piVar5 = iVar3;
          piVar5 = (int *)iVar3;
        }
        if (piVar5 == (int *)0x0) goto LAB_0c128d22;
        piVar5[1] = (int)(piVar5 + 7);
        FUN_0c130ab8(piVar5 + 7,auStack_b4,0x10);
        piVar5[2] = uVar1;
        iVar3 = FUN_0c1101a4(iVar2,0x701,auStack_b4);
        if (-1 < iVar3) {
          piVar5[3] = (int)(piVar5 + 0xb);
          func_0x0c4c8db0(piVar5 + 0xb,&uStack_a0,0x80);
          iVar3 = FUN_0c1101a4(iVar2,0x707,auStack_b4);
          if (-1 < iVar3) {
            piVar5[4] = (int)(piVar5 + 0x2b);
            func_0x0c4c8db0(piVar5 + 0x2b,&uStack_a0,0x80);
          }
          iVar3 = FUN_0c1101a4(iVar2,0x703,auStack_b4);
          if (iVar3 < 0) {
            iVar3 = FUN_0c1101a4(iVar2,0x705,auStack_b4);
            if (-1 < iVar3) {
              piVar5[5] = (int)(piVar5 + 0x4b);
              func_0x0c4c8db0(piVar5 + 0x4b,&uStack_a0,0x80);
            }
          }
          else {
            piVar5[5] = (int)(piVar5 + 0x4b);
            func_0x0c4c8db0(piVar5 + 0x4b,&uStack_a0,0x80);
          }
          iVar3 = FUN_0c1101a4(iVar2,0x714,auStack_b4);
          if (-1 < iVar3) {
            piVar5[6] = (int)(piVar5 + 0x6b);
            piVar5[0x6b] = uStack_a0;
            piVar5[0x6c] = uStack_9c;
            piVar5[0x6d] = uStack_98;
            piVar5[0x6e] = uStack_94;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x21);
    FUN_0c0f9e48(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}


