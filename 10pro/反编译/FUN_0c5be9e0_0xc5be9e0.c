// FUN_0c5be9e0 @ 0xc5be9e0  (thumb)

void FUN_0c5be9e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  int iStack_28;
  int iStack_24;
  int iStack_1c;
  
  iStack_1c = param_2 << 0xe;
  if (param_2 == 2) {
    uVar1 = 0x200dcc60;
  }
  else {
    uVar1 = 0x200dcc54;
  }
  piVar2 = (int *)func_0x0c4c91a0(uVar1);
  FUN_0c5be440(piVar2 + 2,param_1);
  if (*(char *)((int)piVar2 + 0x1f) == '\x03') {
    cRam201202f4 = '\x01';
  }
  lVar6 = FUN_0c5bdd20(piVar2 + 2);
  *(longlong *)(piVar2 + 0x10) = lVar6;
  if (lVar6 != 0) {
    puVar3 = (undefined4 *)FUN_0c134990(piVar2 + 0x10);
    *(short *)((int)piVar2 + 0x4a) = (short)puVar3[5] + 0x76c;
    *(char *)(piVar2 + 0x13) = (char)puVar3[4] + '\x01';
    *(char *)((int)piVar2 + 0x4d) = (char)puVar3[3];
    *(char *)((int)piVar2 + 0x4e) = (char)puVar3[2];
    *(char *)((int)piVar2 + 0x4f) = (char)puVar3[1];
    if (*(char *)((int)piVar2 + 0xe) != '\0') {
      *(char *)((int)piVar2 + 0x51) = (char)*puVar3;
    }
    if ((*(char *)((int)piVar2 + 0x1f) == '\x03') && (cRam201202f4 != '\0')) {
      uVar5 = *(uint *)(iRam201202f8 + 0x24);
      iStack_28 = piVar2[0x10] - uVar5;
      iStack_24 = (piVar2[0x11] - ((int)uVar5 >> 0x1f)) - (uint)((uint)piVar2[0x10] < uVar5);
      iVar4 = FUN_0c134990(&iStack_28);
      cRam201202f4 = '\0';
      *(short *)(piVar2 + 2) = (short)*(undefined4 *)(iVar4 + 0x14) + 0x76c;
      *(char *)((int)piVar2 + 10) = (char)*(undefined4 *)(iVar4 + 0x10) + '\x01';
      *(char *)((int)piVar2 + 0xb) = (char)*(undefined4 *)(iVar4 + 0xc);
      *(char *)(piVar2 + 3) = (char)*(undefined4 *)(iVar4 + 8);
      *(char *)((int)piVar2 + 0xd) = (char)*(undefined4 *)(iVar4 + 4);
    }
  }
  if ((param_2 == 1) && (*(char *)(param_1 + 0xc) != '\x0f')) {
    FUN_0c5be8b4(piVar2);
  }
  else {
    piVar2[0xe] = 5;
    piVar2[0xf] = 0;
  }
  cRam201202f4 = 0;
  *piVar2 = iRam200dcc6c;
  iRam200dcc6c = iRam200dcc6c + 1;
  *(undefined1 *)(piVar2 + 0x12) = 1;
  return;
}


