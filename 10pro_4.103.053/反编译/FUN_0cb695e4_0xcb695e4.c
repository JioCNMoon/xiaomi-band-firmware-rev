// FUN_0cb695e4 @ 0xcb695e4  (thumb)

void FUN_0cb695e4(int param_1,char *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  cVar4 = param_2[1];
  if (cVar4 != '\0') {
    cVar4 = '\x01';
  }
  *(char *)(param_1 + 0x149) = cVar4;
  iVar3 = FUN_0cb62224(param_1,*(undefined2 *)(param_2 + 2));
  if (iVar3 != 0) {
    if (*param_2 != '\0') {
      FUN_0cb62414(param_1,iVar3,0,0,*param_2,0x70);
      return;
    }
    FUN_0cb693c8(param_1);
  }
  puVar5 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0cb66260(param_1,0,1,0,0);
    return;
  }
  if (*(char *)(param_1 + 0x149) == '\0') {
    FUN_0cb66260(param_1,puVar5,1,0,0);
    return;
  }
  iVar3 = FUN_0cb62104(param_1,puVar5[2],*(undefined1 *)((int)puVar5 + 0x16),
                       *(undefined2 *)(puVar5 + 5));
  if (iVar3 != 0) {
    FUN_0cb66260(param_1,puVar5,2,0,0);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 != 0) {
    do {
      if (*(int *)(param_1 + 0x60) == iVar3) break;
      if (*(short *)(iVar3 + 0x14) == 0xc03) {
        FUN_0cb66260(param_1,puVar5,3,0,0);
        return;
      }
      iVar3 = *(int *)(iVar3 + -8);
    } while (iVar3 != 0);
  }
  FUN_0cb66260(param_1,puVar5,0,0,0);
  puVar6 = *(undefined4 **)(param_1 + 0x60);
  if ((*(byte *)((int)puVar6 + 0x17) & 6) == 0) goto code_r0x0cb62364;
  goto LAB_0cb62370;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar5 = *(undefined4 **)(param_1 + 0x60);
  if (puVar5 == puVar6) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar6[-2];
    puVar1 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar1 = 0;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(puVar6 + 5);
    uVar2 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar1,0x2cd1d4d0,1);
    *puVar6 = uVar2;
    FUN_0cb615d0(param_1,puVar6);
    puVar5 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


