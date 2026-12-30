// FUN_0c64a28c @ 0xc64a28c  (thumb)

undefined4 FUN_0c64a28c(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_28 [6];
  char cStack_22;
  
  cStack_22 = param_2;
  FUN_0c2e9048(auStack_28,param_1);
  if (piRam200df400 != (int *)0x200df3fc) {
    piVar5 = (int *)0x0;
    piVar4 = piRam200df400;
    do {
      iVar1 = FUN_0c2e8f5c(piVar4 + 2,auStack_28);
      if ((iVar1 == 0) && (*(char *)((int)piVar4 + 0x5a) == cStack_22)) {
        piVar5 = piVar4;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x200df3fc);
    if (piVar5 != (int *)0x0) {
      uVar3 = (undefined2)piVar5[0x15];
      goto LAB_0c64a2d8;
    }
  }
  uVar3 = 0xffff;
LAB_0c64a2d8:
  uVar2 = FUN_0c2e8f98(param_1);
  iVar1 = 0;
  for (piVar4 = piRam200df400; piVar4 != (int *)0x200df3fc; piVar4 = (int *)piVar4[1]) {
    iVar1 = iVar1 + 1;
  }
  FUN_0c130d20(6,0x2cc14000,0x2cb9da58,0x2cd4a71c,uVar3,uVar2,iVar1);
  cStack_22 = param_2;
  FUN_0c2e9048(auStack_28,param_1);
  if (piRam200df400 != (int *)0x200df3fc) {
    piVar5 = (int *)0x0;
    piVar4 = piRam200df400;
    do {
      iVar1 = FUN_0c2e8f5c(piVar4 + 2,auStack_28);
      if ((iVar1 == 0) && (*(char *)((int)piVar4 + 0x5a) == cStack_22)) {
        piVar5 = piVar4;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x200df3fc);
    if (piVar5 != (int *)0x0) {
      iVar1 = *piVar5;
      *(int *)piVar5[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      if (piVar5[0x1a] != 0) {
        FUN_0c2239dc();
        FUN_0c21b874(piVar5[0x1a],&UNK_0c7098f9);
      }
      aod_alarm_cb(piVar5);
      FUN_0c649a04();
      return 1;
    }
  }
  return 0;
}


