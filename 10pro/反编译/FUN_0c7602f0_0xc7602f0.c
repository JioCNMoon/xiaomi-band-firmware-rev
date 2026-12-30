// FUN_0c7602f0 @ 0xc7602f0  (thumb)

void FUN_0c7602f0(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar2 = piRam2013c3bc;
  for (iVar4 = *(int *)(*piRam2013c3bc + 0x28); iVar4 != 0; iVar4 = *(int *)(iVar4 + -4)) {
    while (*(short *)(iVar4 + 4) != *(short *)(param_1 + 2)) {
      iVar4 = *(int *)(iVar4 + -4);
      if (iVar4 == 0) goto LAB_0c760322;
    }
    if (*(char *)(iVar4 + 9) != '\0') {
      *(char *)(iVar4 + 9) = *(char *)(iVar4 + 9) + -1;
    }
  }
LAB_0c760322:
  iVar4 = *piVar2;
  puVar5 = *(undefined4 **)(iVar4 + 0x28);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
    while (*(short *)(puVar5 + 1) != *(short *)(param_1 + 2)) {
      puVar5 = (undefined4 *)puVar5[-1];
      if (puVar5 == (undefined4 *)0x0) {
        return;
      }
    }
    if (*(char *)((int)puVar5 + 9) == '\0') {
      bVar1 = *(byte *)(puVar5 + 2);
      if (bVar1 == 0x52) {
LAB_0c76035e:
        for (iVar3 = *(int *)(iVar4 + 0x20);
            (iVar3 != 0 && (*(short *)(iVar3 + 6) != *(short *)((int)puVar5 + 6)));
            iVar3 = *(int *)(iVar3 + -4)) {
        }
        FUN_0c72af30(iVar4 + 0x28,puVar5);
        if ((*(byte *)((int)puVar5 + 10) & 1) == 0) {
          FUN_0c72b3ac(puVar5);
        }
        else {
          status_init(*puVar5);
        }
        FUN_0c72c0bc(puVar5);
        status_init(puVar5 + -1);
        iVar4 = *(int *)(*piRam2013c3bc + 0x28);
        if (iVar4 != 0) {
          do {
            if (*(short *)(iVar4 + 6) == *(short *)(iVar3 + 6)) {
              return;
            }
            iVar4 = *(int *)(iVar4 + -4);
          } while (iVar4 != 0);
        }
        FUN_0c7601c8(iVar3,param_1,0);
        return;
      }
      if (bVar1 < 0x53) {
        if ((bVar1 == 0x1b) || (bVar1 == 0x23)) goto LAB_0c76035e;
      }
      else if (bVar1 == 0xd2) goto LAB_0c76035e;
    }
    puVar5 = (undefined4 *)puVar5[-1];
  } while( true );
}


