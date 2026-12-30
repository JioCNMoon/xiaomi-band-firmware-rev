// FUN_0c02ac20 @ 0xc02ac20  (thumb)

void FUN_0c02ac20(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  short *psVar8;
  int iVar9;
  undefined1 auStack_50 [16];
  short asStack_40 [18];
  
  if ((param_4 == 0) && (*(int *)(param_1 + param_3 * 4 + 0x964) == 0)) {
    iVar4 = hynitron_interrupt(param_2,0x3c02a334,8);
  }
  else {
    iVar4 = hynitron_interrupt(param_2,0x3c02a330,8);
    iVar4 = iVar4 + 2;
  }
  *(byte *)(param_1 + 0xace) = (byte)iVar4 & 1;
  *(char *)(param_1 + 0xacd) = (char)((uint)(iVar4 << 0x17) >> 0x18);
  if (param_5 == 2) {
    uVar2 = hynitron_interrupt(param_2,0x3c02ad58,8);
    *(undefined1 *)(param_1 + 0xab0) = uVar2;
  }
  else {
    iVar4 = hynitron_interrupt(param_2,((iVar4 << 0x17) >> 0x18) * 8 + 0x3c02ad84,8);
    *(char *)(param_1 + 0xab0) = (char)(iVar4 << 3);
    cVar1 = hynitron_interrupt(param_2,0x3c02a350,8);
    *(char *)(param_1 + 0xab0) = cVar1 + *(char *)(param_1 + 0xab0);
  }
  if (1 < *(int *)(param_1 + 0x914)) {
    puVar7 = (undefined1 *)(param_1 + 0xab0);
    do {
      uVar2 = hynitron_interrupt(param_2,0x3c02ad58,8);
      puVar7[1] = uVar2;
      puVar5 = puVar7 + (-0xaae - param_1);
      puVar7 = puVar7 + 1;
    } while ((int)puVar5 < *(int *)(param_1 + 0x914));
  }
  uVar2 = hynitron_interrupt(param_2,(int)**(short **)(param_1 + 0xaac) *
                                     ((int)*(char *)(param_1 + 0xacd) >> 1) +
                                     *(int *)(*(short **)(param_1 + 0xaac) + 8),8);
  *(undefined1 *)(param_1 + 0xab8) = uVar2;
  FUN_0c028448(asStack_40,auStack_50,*(undefined4 *)(param_1 + 0xaac));
  iVar4 = *(int *)(param_1 + 0xaac);
  if (0 < *(short *)(iVar4 + 2)) {
    iVar9 = param_1 + 0xab8;
    psVar8 = asStack_40;
    do {
      iVar4 = hynitron_interrupt(param_2,*(int *)(iVar4 + 0x1c) + (int)*psVar8,8);
      if (iVar4 == 0) {
        iVar4 = hynitron_interrupt(param_2,0x3c02a200,8);
        iVar4 = -iVar4;
      }
      else if (iVar4 == 8) {
        iVar4 = hynitron_interrupt(param_2,0x3c02a200);
        iVar4 = iVar4 + 8;
      }
      *(char *)(iVar9 + 1) = (char)iVar4 + -4;
      iVar4 = *(int *)(param_1 + 0xaac);
      iVar6 = iVar9 + -0xab7;
      iVar9 = iVar9 + 1;
      psVar8 = psVar8 + 1;
    } while (iVar6 - param_1 < (int)*(short *)(iVar4 + 2));
  }
  if (*(int *)(param_1 + 0x914) == 4) {
    uVar2 = hynitron_interrupt(param_2,0x3c02a208,8);
    *(undefined1 *)(param_1 + 0xacf) = uVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0xacf) = 4;
  }
  iVar4 = (int)*(char *)(param_1 + 0xacd);
  if (iVar4 != 2) goto LAB_0c02ad66;
  if (((param_5 == 2) && (*(int *)(param_1 + 0x95c) == 2)) &&
     (sVar3 = hynitron_interrupt(param_2,0x3c02abd4,8), 0 < sVar3)) {
    sVar3 = sVar3 + -9 + *(short *)(param_1 + 0x960);
    *(short *)(param_1 + 0xaca) = sVar3;
    *(short *)(param_1 + 0x960) = sVar3;
    uVar2 = hynitron_interrupt(param_2,*(undefined4 *)(param_1 + 0x950),8);
    *(undefined1 *)(param_1 + 0xacc) = uVar2;
    cVar1 = hynitron_interrupt(param_2,0x3c02b4c8,8);
    *(char *)(param_1 + 0xad0) = cVar1;
    if (0 < *(int *)(param_1 + 0x914)) {
LAB_0c02adfa:
      iVar4 = param_1 + 0xab3;
      while( true ) {
        uVar2 = hynitron_interrupt(param_2,*(undefined4 *)(cVar1 * 4 + 0x3c02b36c),8);
        *(undefined1 *)(iVar4 + 1) = uVar2;
        iVar9 = iVar4 + -0xab2;
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x914) <= iVar9 - param_1) break;
        cVar1 = *(char *)(param_1 + 0xad0);
      }
      goto LAB_0c02ae28;
    }
  }
  else {
    sVar3 = hynitron_interrupt(param_2,0x3c02abec,8);
    *(short *)(param_1 + 0xaca) = (short)(*(int *)(param_1 + 0x90c) >> 1) * sVar3;
    sVar3 = hynitron_interrupt(param_2,*(undefined4 *)(param_1 + 0x94c),8);
    sVar3 = sVar3 + *(short *)(param_1 + 0xaca);
    *(short *)(param_1 + 0xaca) = sVar3;
    *(short *)(param_1 + 0x960) = sVar3;
    uVar2 = hynitron_interrupt(param_2,*(undefined4 *)(param_1 + 0x950),8);
    *(undefined1 *)(param_1 + 0xacc) = uVar2;
    cVar1 = hynitron_interrupt(param_2,0x3c02b4c8,8);
    *(char *)(param_1 + 0xad0) = cVar1;
    if (0 < *(int *)(param_1 + 0x914)) goto LAB_0c02adfa;
LAB_0c02ae28:
    if (param_5 == 0) {
      uVar2 = hynitron_interrupt(param_2,0x3c02a1fc,8);
      iVar4 = (int)*(char *)(param_1 + 0xacd);
      *(undefined1 *)(param_1 + 0xad1) = uVar2;
      goto LAB_0c02ad66;
    }
  }
  iVar4 = (int)*(char *)(param_1 + 0xacd);
  *(undefined1 *)(param_1 + 0xad1) = 0;
LAB_0c02ad66:
  *(int *)(param_1 + 0x95c) = iVar4;
  uVar2 = hynitron_interrupt(param_2,0x3c02a33c,8);
  *(undefined1 *)(param_1 + 0xad2) = uVar2;
  return;
}


