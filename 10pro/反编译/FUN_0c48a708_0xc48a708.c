// FUN_0c48a708 @ 0xc48a708  (thumb)

uint FUN_0c48a708(int *param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (iRam20111b90 != 0) {
    uVar2 = FUN_0c8270d0();
    if (uVar2 <= param_2) {
      param_2 = uVar2;
    }
    if (param_2 != 0) {
      uVar5 = 0;
      do {
        iVar3 = FUN_0c8270dc(iRam20111b90,uVar5);
        param_1[2] = iVar3 + 0x80;
        param_1[7] = -1;
        param_1[8] = iVar3;
        *param_1 = iVar3;
        param_1[3] = iVar3 + 0xc0;
        param_1[5] = *(int *)(iVar3 + 0x100);
        *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar3 + 0x124);
        *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)(iVar3 + 0x125);
        uVar1 = *(undefined1 *)(iVar3 + 0x126);
        param_1[4] = iVar3 + 0x10c;
        *(undefined1 *)((int)param_1 + 0x1a) = uVar1;
        uVar2 = FUN_0c48a584(0,param_1);
        uVar5 = uVar5 + 1;
        param_1[1] = uVar2;
        param_1 = param_1 + 9;
      } while (param_2 != uVar5);
    }
    return uVar2;
  }
  uVar6 = FUN_0c124180(0x2cba8340,0xb0,0);
  piVar4 = (int *)((ulonglong)uVar6 >> 0x20);
  *(short *)((int)uVar6 + 0x1a) = (short)uVar6;
  if (iRam20111b90 == 0) {
    FUN_0c124180(0x2cba8340,0xbb,0,0x11,param_1);
  }
  else {
    iVar3 = FUN_0c8270e8(iRam20111b90,0x11);
    if (iVar3 != 0) {
      piVar4[8] = iVar3;
      piVar4[2] = iVar3 + 0x80;
      *piVar4 = iVar3;
      piVar4[3] = iVar3 + 0xc0;
      piVar4[7] = -1;
      piVar4[5] = *(int *)(iVar3 + 0x100);
      *(undefined1 *)(piVar4 + 6) = *(undefined1 *)(iVar3 + 0x124);
      *(undefined1 *)((int)piVar4 + 0x19) = *(undefined1 *)(iVar3 + 0x125);
      uVar1 = *(undefined1 *)(iVar3 + 0x126);
      piVar4[4] = iVar3 + 0x10c;
      *(undefined1 *)((int)piVar4 + 0x1a) = uVar1;
      iVar3 = FUN_0c48a584(0,piVar4);
      piVar4[1] = iVar3;
      return 0;
    }
  }
  return 0xffffffff;
}


