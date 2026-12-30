// FUN_0c74e588 @ 0xc74e588  (thumb)

void FUN_0c74e588(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_3 + 0x10);
  puVar3 = *(undefined4 **)(*piRam2013c118 + 0x10);
  if (*(short *)(iVar5 + 0xc) == -1) {
    uVar1 = *(ushort *)(iVar5 + 0xe);
    if (puVar3 != (undefined4 *)0x0) {
      do {
        iVar2 = FUN_0c73f378(iVar5 + 4,puVar3 + 1);
        if ((iVar2 != 0) &&
           (((uint)*(ushort *)((int)puVar3 + 0xe) << 0x14) >> 0x1c == ((uint)uVar1 << 0x14) >> 0x1c)
           ) goto LAB_0c74e5b8;
        puVar3 = (undefined4 *)puVar3[-2];
      } while (puVar3 != (undefined4 *)0x0);
      iVar5 = *(int *)(param_3 + 0x10);
      goto LAB_0c74e624;
    }
  }
  else if (puVar3 != (undefined4 *)0x0) {
    do {
      if (*(short *)(puVar3 + 3) == *(short *)(iVar5 + 0xc)) goto LAB_0c74e5b8;
      puVar3 = (undefined4 *)puVar3[-2];
    } while (puVar3 != (undefined4 *)0x0);
LAB_0c74e624:
    status_init(iVar5);
    status_init(param_3 + -8);
    return;
  }
  goto LAB_0c74e5d6;
LAB_0c74e5b8:
  cVar4 = *(char *)(puVar3 + 4);
  if (*(char *)(iVar5 + 0x10) == '\0') {
    if (cVar4 != '\0') {
      *(char *)(puVar3 + 4) = cVar4 + -1;
    }
    EndKernData(*puVar3);
    iVar5 = *(int *)(param_3 + 0x10);
  }
  else {
    *(undefined1 *)(puVar3 + 4) = 0;
    for (; cVar4 != -1; cVar4 = cVar4 + -1) {
      EndKernData(*puVar3);
    }
    iVar5 = *(int *)(param_3 + 0x10);
  }
LAB_0c74e5d6:
  status_init(iVar5);
  status_init(param_3 + -8);
  return;
}


