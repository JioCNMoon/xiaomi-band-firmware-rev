// FUN_0cb62300 @ 0xcb62300  (thumb)

void FUN_0cb62300(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0cb66260(param_1,0,1,0,0);
    return;
  }
  if (*(char *)(param_1 + 0x149) == '\0') {
    FUN_0cb66260(param_1,puVar4,1,0,0);
    return;
  }
  iVar3 = FUN_0cb62104(param_1,puVar4[2],*(undefined1 *)((int)puVar4 + 0x16),
                       *(undefined2 *)(puVar4 + 5));
  if (iVar3 != 0) {
    FUN_0cb66260(param_1,puVar4,2,0,0);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 != 0) {
    do {
      if (*(int *)(param_1 + 0x60) == iVar3) break;
      if (*(short *)(iVar3 + 0x14) == 0xc03) {
        FUN_0cb66260(param_1,puVar4,3,0,0);
        return;
      }
      iVar3 = *(int *)(iVar3 + -8);
    } while (iVar3 != 0);
  }
  FUN_0cb66260(param_1,puVar4,0,0,0);
  puVar5 = *(undefined4 **)(param_1 + 0x60);
  if ((*(byte *)((int)puVar5 + 0x17) & 6) == 0) goto code_r0x0cb62364;
  goto LAB_0cb62370;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar4 = *(undefined4 **)(param_1 + 0x60);
  if (puVar4 == puVar5) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar5[-2];
    puVar1 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar1 = 0;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(puVar5 + 5);
    uVar2 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar1,0x2cd1d4d0,1);
    *puVar5 = uVar2;
    FUN_0cb615d0(param_1,puVar5);
    puVar4 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


