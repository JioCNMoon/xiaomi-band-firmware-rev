// FUN_0cb68da4 @ 0xcb68da4  (thumb)

void FUN_0cb68da4(int param_1,char *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  cVar5 = *param_2;
  if (cVar5 != '\0') {
    cVar5 = '\x01';
  }
  *(char *)(param_1 + 0x149) = cVar5;
  iVar3 = FUN_0cb62224(param_1,*(undefined2 *)(param_2 + 2));
  if (iVar3 == 0) {
    puVar6 = *(undefined4 **)(param_1 + 0x60);
joined_r0x0cb6230e:
    if (puVar6 == (undefined4 *)0x0) {
      FUN_0cb66260(param_1,0,1,0,0);
      return;
    }
    if (*(char *)(param_1 + 0x149) == '\0') {
      FUN_0cb66260(param_1,puVar6,1,0,0);
      return;
    }
    iVar3 = FUN_0cb62104(param_1,puVar6[2],*(undefined1 *)((int)puVar6 + 0x16),
                         *(undefined2 *)(puVar6 + 5));
    if (iVar3 != 0) {
      FUN_0cb66260(param_1,puVar6,2,0,0);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar3 != 0) {
      do {
        if (*(int *)(param_1 + 0x60) == iVar3) break;
        if (*(short *)(iVar3 + 0x14) == 0xc03) {
          FUN_0cb66260(param_1,puVar6,3,0,0);
          return;
        }
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
    }
    FUN_0cb66260(param_1,puVar6,0,0,0);
    puVar7 = *(undefined4 **)(param_1 + 0x60);
    if ((*(byte *)((int)puVar7 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
  pcVar9 = (char *)(uint)(byte)param_2[4];
  if (pcVar9 != (char *)0x0) {
    if (*(ushort *)(iVar3 + 0x12) == 0xffff) {
      pcVar4 = (char *)FUN_0cbb5f3c(pcVar9);
      func_0x0cbbb388(pcVar4,param_2 + 5,pcVar9);
      cVar5 = param_2[5];
      goto LAB_0cb68e16;
    }
    param_2 = param_2 + 5;
    pcVar8 = param_2 + (int)pcVar9;
    iVar10 = *(ushort *)(iVar3 + 0x12) + 0x2ce9c908;
    pcVar9 = (char *)FUN_0cb6a508(param_2,pcVar8,iVar10,0);
    if (pcVar9 != (char *)0x0) {
      pcVar4 = (char *)FUN_0cbb5f3c();
      FUN_0cb6a78c(param_2,pcVar8,pcVar4,iVar10,0);
      cVar5 = *pcVar4;
      goto LAB_0cb68e16;
    }
  }
  cVar5 = '\x1e';
  pcVar4 = pcVar9;
LAB_0cb68e16:
  FUN_0cb62414(param_1,iVar3,pcVar4,pcVar9,cVar5,0x77);
  return;
code_r0x0cb62364:
  FUN_0cb6cea8(param_1);
  puVar6 = *(undefined4 **)(param_1 + 0x60);
  if (puVar6 == puVar7) {
LAB_0cb62370:
    *(undefined4 *)(param_1 + 0x60) = puVar7[-2];
    puVar1 = (undefined1 *)FUN_0cbb5f3c(4);
    *puVar1 = 0;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(puVar7 + 5);
    uVar2 = FUN_0cb60258(uRam2014f51c,0xdac,1,&UNK_0cb628f1,puVar1,0x2cd1d4d0,1);
    *puVar7 = uVar2;
    FUN_0cb615d0(param_1,puVar7);
    puVar6 = *(undefined4 **)(param_1 + 0x60);
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}


