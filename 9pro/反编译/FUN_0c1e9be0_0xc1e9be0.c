// FUN_0c1e9be0 @ 0xc1e9be0  (thumb)

void FUN_0c1e9be0(byte *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = *(int **)(param_1 + 8);
  if (*piVar3 == 0x7615600d) {
    piVar3[6] = (int)(piVar3 + 0x30);
    piVar3[7] = (int)(piVar3 + 0x30);
  }
  else {
    *piVar3 = 0x7615600d;
    iVar4 = *(int *)param_1;
    uVar2 = FUN_0c1e9260(*param_1 & 0x1f);
    iVar5 = (int)(short)((ushort)((uint)(iVar4 << 0xb) >> 0x15) + 0xf & 0xfff0);
    iVar4 = FUN_0c1e7f94(iVar5,uVar2);
    uVar1 = *(ushort *)(param_1 + 2);
    iVar6 = *(int *)(param_1 + 8);
    FUN_0c066740(piVar3 + 1,0xb0);
    piVar3[1] = iVar5;
    piVar3[2] = ((uint)uVar1 << 0x10) >> 0x15;
    piVar3[6] = iVar6 + 0xc0;
    piVar3[7] = iVar6 + 0xc0;
    *(short *)((int)piVar3 + 0x12) = (short)uVar2;
    *(undefined1 *)(piVar3 + 4) = 0;
    *(undefined2 *)(piVar3 + 0x15) = 0x1f00;
    *(undefined1 *)((int)piVar3 + 0x56) = 0;
    piVar3[3] = iVar4;
    piVar3[5] = 0;
  }
  return;
}


