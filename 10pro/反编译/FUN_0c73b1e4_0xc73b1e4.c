// FUN_0c73b1e4 @ 0xc73b1e4  (thumb)

void FUN_0c73b1e4(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (((char)param_1[3] != '\x01') && ((char)param_1[3] != -0x3e)) {
    return;
  }
  iVar5 = *param_1;
  piVar2 = (int *)ctrl_data_init(0x1c);
  piVar2[1] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  *piVar2 = (int)param_1;
  *(char *)((int)piVar2 + 0x17) = (char)param_2;
  *(char *)(piVar2 + 6) = (char)((uint)param_2 >> 8);
  *(short *)(piVar2 + 1) = (short)param_1[2];
  FUN_0c735c58(param_1[1],(int)piVar2 + 0xe);
  if (iVar5 != 0) {
    uVar1 = *(undefined1 *)((int)param_1 + 0x2a);
    *(undefined1 *)((int)piVar2 + 0x15) = 2;
    *(undefined1 *)((int)piVar2 + 0x16) = uVar1;
    if ((char)param_1[3] == -0x3e) {
      *(undefined1 *)((int)piVar2 + 0x15) = 1;
      iVar3 = ((*(int *)(iVar5 + 0x8c) << 8) >> 0x1f) * -8 + 100;
    }
    else {
      iVar3 = 0x74;
    }
    uVar4 = *(undefined4 *)(iVar5 + iVar3 + 4);
    *(undefined4 *)((int)piVar2 + 6) = *(undefined4 *)(iVar5 + iVar3);
    *(undefined4 *)((int)piVar2 + 10) = uVar4;
  }
  if ((char)param_1[3] == '\x01') {
    uVar4 = 0x65;
  }
  else if ((*(ushort *)(param_1[1] + 0x50) & 0x100) == 0) {
    uVar4 = 0x66;
  }
  else {
    uVar4 = 0x67;
  }
  FUN_0c736ae4(iVar5,0,piVar2,0x1c,uVar4);
  return;
}


