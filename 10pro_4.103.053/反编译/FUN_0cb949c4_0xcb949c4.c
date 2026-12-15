// FUN_0cb949c4 @ 0xcb949c4  (thumb)

int FUN_0cb949c4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *piRam2014fa64;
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
  FUN_0cb5ff10(iVar4 + 0x28,puVar2,(uint)*(ushort *)((int)puVar2 + 6),uVar1,param_4);
  if ((int)((uint)*(byte *)((int)puVar2 + 10) << 0x1f) < 0) {
    FUN_0cbb5f4c(*puVar2);
  }
  else {
    FUN_0cb603ac(puVar2);
  }
  FUN_0cb61110(puVar2);
  FUN_0cbb5f4c(puVar2 + -1);
  return iVar3;
}


