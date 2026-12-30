// FUN_0c3a1400 @ 0xc3a1400  (thumb)

void FUN_0c3a1400(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1[0x45] + 0x2c);
  iVar2 = FUN_0c39d68c();
  uVar3 = (uint)*(ushort *)(iVar2 + 4);
  if (uVar3 < 0x12) {
    if ((uVar3 != 0) && ((int)((0x28476U >> (uVar3 & 0xff)) << 0x1f) < 0)) {
LAB_0c3a1428:
      if (0xfe < (uint)(iVar5 - param_1[0x59])) {
        *(undefined1 *)(param_1 + 0x5a) = 1;
        FUN_0c130d20(6,0x2cb78998,0x2cb78308,0x2cb78714);
        goto LAB_0c3a14b8;
      }
    }
  }
  else if (uVar3 == 0xd0) goto LAB_0c3a1428;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  piVar4 = param_1;
  do {
    while( true ) {
      piVar4 = piVar4 + 1;
      if (((int *)*piVar4 == (int *)0x0) ||
         (iVar2 = (**(code **)(*(int *)*piVar4 + 8))(), iVar2 == 0)) break;
      FUN_0c2297a0(*param_1,param_1 + 0x48,uRam2cd46508);
      bVar1 = *(byte *)(param_1 + 0x48);
      *(undefined1 *)((int)param_1 + bVar1 + 0x7c) = 1;
      FUN_0c130d20(6,0x2cb789c4,0x2cb78308,0x2cb78714,(uint)bVar1);
      if (piVar4 == param_1 + 0x1c) goto LAB_0c3a14b8;
    }
  } while (piVar4 != param_1 + 0x1c);
LAB_0c3a14b8:
  param_1[0x59] = iVar5;
  return;
}


