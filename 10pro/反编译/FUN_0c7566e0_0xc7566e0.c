// FUN_0c7566e0 @ 0xc7566e0  (thumb)

undefined4 FUN_0c7566e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  short sStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c72a0f0(0x2cc81b08,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1,
               *(undefined1 *)((int)param_1 + 6),*(undefined1 *)(param_1 + 3),
               *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb));
  if (*(char *)(param_1 + 3) == '\x02') {
    if (*(char *)((int)param_1 + 10) == '\0') {
      iVar2 = FUN_0c72ad7c(0x2013c124,0,6,param_1);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) & 0xfffffffb;
        *(undefined2 *)(iVar2 + 0x10c) = 0xffff;
        FUN_0c753f28(iVar2,0);
      }
      uVar9 = 3;
    }
    else {
      puVar1 = (undefined4 *)FUN_0c7552ec(param_1,0);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0c72a0f0(0x2cc81b70);
        FUN_0c751460(*(undefined2 *)(param_1 + 2),0);
      }
      else {
        bVar10 = puVar1 != puRam2013c124;
        *(undefined2 *)(puVar1 + 0x43) = *(undefined2 *)(param_1 + 2);
        puVar1[0x42] = puVar1[0x42] | 4;
        if (bVar10) {
          FUN_0c780c98(uRam2013bd98);
          FUN_0c72ad28(0x2013c124,puVar1);
          FUN_0c72ac60(0x2013c124,puVar1);
          FUN_0c780ca8(uRam2013bd98);
        }
        if ((uRam2013c2a8 & 0x300) == 0x300) {
          puVar4 = (undefined4 *)ctrl_data_init(6);
          *puVar4 = *puVar1;
          *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar1 + 1);
          uStack_38 = *puVar1;
          sStack_30 = 0;
          uStack_34 = CONCAT22(2,*(undefined2 *)(puVar1 + 1));
          FUN_0c750f6c(puVar4,0x831d0419,&uStack_38,10,&UNK_0c812d31);
        }
      }
      uVar9 = 0;
    }
  }
  else if (*(char *)((int)param_1 + 10) == '\0') {
    puVar1 = (undefined4 *)FUN_0c754fd0(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      uVar7 = puVar1[1];
      *param_1 = *puVar1;
      param_1[1] = uVar7;
      *(undefined2 *)(puVar1 + 3) = 0xffff;
      puVar1[2] = puVar1[2] & 0xfffffffb;
      FUN_0c75b698();
      FUN_0c754850(puVar1,0);
    }
    cVar6 = *(char *)((int)param_1 + 0xb);
    uVar9 = 6;
    bVar10 = cVar6 == '\x02';
    if (bVar10) {
      cVar6 = '\x16';
    }
    if (bVar10) {
      *(char *)((int)param_1 + 0xb) = cVar6;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0c755084();
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c72a0f0(0x2cc81b70);
      FUN_0c751460(*(undefined2 *)(param_1 + 2),0);
    }
    else {
      uVar7 = puVar1[1];
      *param_1 = *puVar1;
      param_1[1] = uVar7;
      uVar8 = puVar1[2];
      *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_1 + 2);
      puVar1[2] = uVar8 | 4;
      if (*(char *)((int)param_1 + 0xd) == '\0') {
        uVar8 = uVar8 & 0xfffeffff;
      }
      else {
        uVar8 = uVar8 | 0x10000;
      }
      uVar8 = uVar8 | 4;
      puVar1[2] = uVar8;
      if (puVar1 != puRam2013c134) {
        FUN_0c780c98(uRam2013bd98);
        FUN_0c72ad28(0x2013c134,puVar1);
        FUN_0c72ac60(0x2013c134,puVar1);
        FUN_0c780ca8(uRam2013bd98);
        uVar8 = puVar1[2];
      }
      if ((int)(uVar8 << 0x11) < 0) {
        puVar1[2] = uVar8 & 0xffffbfff;
        uStack_38 = *puVar1;
        uStack_34 = puVar1[1];
        sStack_30 = 1;
        FUN_0c75105c(puVar1,&uStack_38,&UNK_0c814935);
      }
      FUN_0c75b698(puVar1);
    }
    uVar9 = 4;
  }
  sVar5 = *(short *)(param_1 + 2);
  if (*(char *)((int)param_1 + 10) == '\0') {
    if (sVar5 == -1) {
      uVar3 = FUN_0c752028(*(undefined1 *)((int)param_1 + 0xb));
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_0c75206c();
      uVar3 = 0;
    }
    if (pcRam2013c168 != (code *)0x0) {
      sVar5 = *(short *)(param_1 + 2);
      uStack_2c = uVar3;
      goto LAB_0c7567f4;
    }
  }
  else {
    if (pcRam2013c168 == (code *)0x0) goto LAB_0c756814;
    uVar7 = 0;
    uStack_2c = uVar7;
LAB_0c7567f4:
    uStack_38 = *param_1;
    uStack_34 = CONCAT13(uStack_34._3_1_,*(undefined3 *)(param_1 + 1));
    sStack_30 = sVar5;
    uStack_28 = uVar9;
    uStack_24 = uVar7;
    (*pcRam2013c168)(&uStack_38);
  }
  if (*(char *)((int)param_1 + 10) == '\0') {
    puVar1 = puRam2013c124;
    if (iRam2013c304 == 0) {
      return 0;
    }
    for (; puVar4 = puRam2013c134, puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[-2]) {
      if ((int)(puVar1[0x42] << 0x1d) < 0) {
        return 0;
      }
    }
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0c752114();
        iRam2013c304 = 0;
        FUN_0c750e88(0x2013c11c,&UNK_0c8135b5);
        return 0;
      }
      if ((int)(puVar4[2] << 0x1d) < 0) break;
      puVar4 = (undefined4 *)puVar4[-2];
    }
    return 0;
  }
LAB_0c756814:
  if ((pcRam2013c1a8 != (code *)0x0) &&
     (iVar2 = FUN_0c7516fc(param_1,*(undefined1 *)(param_1 + 3)), iVar2 != 0)) {
    (*pcRam2013c1a8)(param_1,*(char *)(param_1 + 3) == '\x02',1);
  }
  return 0;
}


