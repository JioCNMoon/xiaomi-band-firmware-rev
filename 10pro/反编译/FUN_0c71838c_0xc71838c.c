// FUN_0c71838c @ 0xc71838c  (thumb)

void FUN_0c71838c(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0c714708(0x2cb3df38);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc23698,param_1);
  }
  piVar4 = piRam200e16e0;
  if (param_2 == 1) {
    for (; piVar4 != (int *)0x200e16dc; piVar4 = (int *)piVar4[1]) {
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) goto LAB_0c718450;
    }
    piVar4 = (int *)FUN_0c5f9cfc(1,0x280);
    if (piVar4 != (int *)0x0) {
      *(short *)((int)piVar4 + 0xe) = (short)param_1;
      *piVar4 = (int)piRam200e16dc;
      piVar4[1] = 0x200e16dc;
      piVar1 = piRam200e16dc + 1;
      piRam200e16dc = piVar4;
      *piVar1 = (int)piVar4;
LAB_0c718450:
      *(undefined2 *)(piVar4 + 4) = 0x102;
      FUN_0c717324(piVar4);
      FUN_0c7199fc(piVar4);
      at_cmd(piVar4);
      FUN_0c718670(piVar4);
      FUN_0c718824(piVar4);
      FUN_0c7130ec(piVar4);
      FUN_0c719cf0(piVar4);
      FUN_0c719d90(piVar4);
      FUN_0c71ef10(piVar4);
      FUN_0c720f6c(piVar4);
      FUN_0c7240d8(piVar4);
      FUN_0c72055c(piVar4);
      uVar2 = FUN_0c714708(0x2cb3df38);
      if (uVar2 < 3) {
        return;
      }
      uVar5 = 0x2cc236dc;
      goto code_r0x0c6427d0;
    }
  }
  else {
    if (param_2 != 0) {
      return;
    }
    for (; piVar4 != (int *)0x200e16dc; piVar4 = (int *)piVar4[1]) {
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) {
        FUN_0c7173f0(piVar4);
        FUN_0c713194(piVar4);
        FUN_0c710644(piVar4);
        FUN_0c719b60(piVar4);
        FUN_0c718684(piVar4);
        FUN_0c718838(piVar4);
        FUN_0c719cf4(piVar4);
        FUN_0c719d94(piVar4);
        FUN_0c71ef50(piVar4);
        list_view_destory(piVar4);
        FUN_0c724118(piVar4);
        FUN_0c720618(piVar4);
        iVar3 = *piVar4;
        *(int *)piVar4[1] = iVar3;
        *(int *)(iVar3 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        FUN_0c5f9cf0(piVar4);
        uVar2 = FUN_0c714708(0x2cb3df38);
        if (uVar2 < 3) {
          return;
        }
        uVar5 = 0x2cc2370c;
        goto code_r0x0c6427d0;
      }
    }
  }
  iVar3 = FUN_0c714708(0x2cb3df38);
  if (iVar3 == 0) {
    return;
  }
  uVar5 = 0x2cc23134;
code_r0x0c6427d0:
  FUN_0c130cf8(6,uVar5);
  return;
}


