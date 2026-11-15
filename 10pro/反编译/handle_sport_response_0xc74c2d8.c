// handle_sport_response @ 0xc74c2d8  (FUN_0c3a2658)

void handle_sport_response(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = piRam2013c118;
  if (((*(int *)(param_1 + 0xc) != 0) &&
      (uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0xc), uVar3 != 0)) &&
     (iVar1 = *(int *)(*piRam2013c118 + 0x58), iVar1 != 0)) {
    uVar2 = func_0x0c72b270(piRam2013c118,uVar3 * 10,1,&UNK_0c80ba2d,0,0x2cc81194,1);
    piVar4 = piRam2013c118;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  *(undefined1 *)(param_1 + 6) = 4;
  iVar1 = *(int *)(*piVar4 + 0x50);
  while ((iVar1 != 0 &&
         (iVar1 = (**(code **)((uint)*(byte *)(iVar1 + 5) * 4 + 0x2cd9fed0))(), iVar1 != 0))) {
    iVar1 = *(int *)(*piRam2013c118 + 0x50);
  }
  return;
}


