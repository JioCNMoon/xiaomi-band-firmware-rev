// FUN_0c760048 @ 0xc760048  (thumb)

int FUN_0c760048(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *piRam2013c3bc;
  puVar2 = *(undefined4 **)(iVar4 + 0x28);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    while (*(short *)(puVar2 + 1) != *(short *)(param_1 + 2)) {
      puVar2 = (undefined4 *)puVar2[-1];
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
    }
    if ((*(byte *)(puVar2 + 2) == param_2) &&
       (uVar1 = (uint)*(byte *)((int)puVar2 + 10), -1 < (int)(uVar1 << 0x1f))) break;
    puVar2 = (undefined4 *)puVar2[-1];
  }
  for (iVar3 = *(int *)(iVar4 + 0x20);
      (iVar3 != 0 && (uVar1 = (uint)*(ushort *)(iVar3 + 6), uVar1 != *(ushort *)((int)puVar2 + 6)));
      iVar3 = *(int *)(iVar3 + -4)) {
  }
  FUN_0c72af30(iVar4 + 0x28,puVar2,(uint)*(ushort *)((int)puVar2 + 6),uVar1,param_4);
  if ((int)((uint)*(byte *)((int)puVar2 + 10) << 0x1f) < 0) {
    status_init(*puVar2);
  }
  else {
    FUN_0c72b3ac(puVar2);
  }
  FUN_0c72c0bc(puVar2);
  status_init(puVar2 + -1);
  return iVar3;
}


