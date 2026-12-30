// FUN_0c7603d8 @ 0xc7603d8  (thumb)

void FUN_0c7603d8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  short sVar13;
  
  if (param_1 == 0) {
    FUN_0c760140(param_3);
    status_init(param_3 + -4);
    return;
  }
  FUN_0c72adf0(*piRam2013c3bc + 0x20,param_3,param_3,piRam2013c3bc,param_4);
  if (*(byte *)(param_3 + 9) - 0x11 < 2) {
    puVar5 = (undefined2 *)FUN_0c75edd4(param_3 + 0xc,*(undefined1 *)(param_3 + 0xb));
    if (puVar5 == (undefined2 *)0x0) {
      if (*(char *)(param_3 + 9) == '\x11') {
        puVar5 = (undefined2 *)FUN_0c75ee3c(param_3 + 0xc,*(undefined1 *)(param_3 + 0xb));
        *(byte *)(puVar5 + 4) = *(byte *)(puVar5 + 4) | 0x20;
        *(undefined2 *)(param_3 + 4) = *puVar5;
        FUN_0c75f0b4();
        return;
      }
    }
    else {
      cVar1 = *(char *)(puVar5 + 3);
      if (*(char *)(param_3 + 9) == '\x11') {
        *(char *)(puVar5 + 3) = cVar1 + '\x01';
      }
      else if ((cVar1 == '\0') || (*(char *)(puVar5 + 3) = cVar1 + -1, cVar1 == '\x01')) {
        *(undefined2 *)(param_3 + 4) = *puVar5;
        FUN_0c75f188(puVar5);
        return;
      }
    }
    FUN_0c7601c8(param_3,puVar5,0);
    return;
  }
  iVar3 = FUN_0c75ed5c(*(undefined2 *)(param_3 + 4),*(undefined1 *)(param_3 + 0xb));
  if (iVar3 == 0) {
    uVar11 = 0xc3;
    piVar12 = piRam2013c3bc;
  }
  else {
    if (*(char *)(param_3 + 9) == 'q') {
      iVar9 = FUN_0c75e1d8(*(undefined2 *)(param_3 + 4));
      iVar9 = FUN_0c779b4c(iVar9 + 0x20,0x100,0);
      if (iVar9 == 0x100) {
        uVar11 = 0xc5;
        piVar12 = piRam2013c3bc;
        goto LAB_0c760496;
      }
    }
    else if (*(char *)(param_3 + 9) == 't') {
      uVar7 = (uint)*(ushort *)(*(int *)(param_3 + 0xc) + 2);
      iVar9 = *(ushort *)(iVar3 + 4) - 2;
      uVar8 = uVar7;
      if (iVar9 <= (int)uVar7) {
        uVar8 = 0x75;
      }
      uVar6 = (undefined1)uVar8;
      if ((int)uVar7 < iVar9) {
        uVar6 = *(undefined1 *)(param_3 + 0x14);
      }
      *(undefined2 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 9) = uVar6;
    }
    piVar12 = piRam2013c3bc;
    iVar9 = *piRam2013c3bc;
    sVar2 = *(short *)(iVar9 + 0x4a);
    if (sVar2 == -1) {
      sVar13 = 1;
    }
    else {
      sVar13 = sVar2 + 1;
    }
    iVar4 = *(int *)(iVar9 + 0x20);
    for (iVar10 = iVar4; iVar10 != 0; iVar10 = *(int *)(iVar10 + -4)) {
LAB_0c760464:
      while (*(short *)(iVar10 + 6) == sVar13) {
        if (sVar13 != -1) goto code_r0x0c76046e;
        if (sVar2 == 1) goto LAB_0c76047a;
        iVar10 = iVar4;
        sVar13 = 1;
      }
    }
    *(short *)(iVar9 + 0x4a) = sVar13;
    *(short *)(param_3 + 6) = sVar13;
    cVar1 = *(char *)(iVar3 + 9);
joined_r0x0c76053c:
    if (cVar1 == '\x03') {
      FUN_0c75f874(param_3,iVar3);
      uVar11 = 0xc6;
      piVar12 = piRam2013c3bc;
    }
    else {
      uVar11 = 0xc6;
    }
  }
LAB_0c760496:
  iVar9 = *(int *)(*piVar12 + 0x28);
  if (iVar9 != 0) {
    do {
      if (*(short *)(iVar9 + 6) == *(short *)(param_3 + 6)) {
        return;
      }
      iVar9 = *(int *)(iVar9 + -4);
    } while (iVar9 != 0);
  }
  FUN_0c7601c8(param_3,iVar3,0,uVar11);
  return;
code_r0x0c76046e:
  sVar13 = sVar13 + 1;
  iVar10 = iVar4;
  if (sVar2 == sVar13) {
LAB_0c76047a:
    *(undefined2 *)(param_3 + 6) = 0;
    cVar1 = *(char *)(iVar3 + 9);
    goto joined_r0x0c76053c;
  }
  goto LAB_0c760464;
}


