// FUN_0c84ebe8 @ 0xc84ebe8  (thumb)

void FUN_0c84ebe8(int param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310,0x2cdefc9c);
    return;
  }
  iVar7 = *(int *)(param_2 + 0x18);
  if (iVar7 == 0) {
    return;
  }
  FUN_0c84da60(iVar7);
  if ((*(int *)(iVar7 + 0x14) == 0) || (*(short *)(iVar7 + 0x410) != 0x210)) {
    func_0x0c5964a8(param_2,&UNK_0c84edad);
    func_0x0c5964a8(param_2,0xc84da0d);
    func_0x0c595e50(param_2,0xc84da0d,7,0);
    FUN_0c84ddbc(param_1,param_2,iVar7);
    uVar5 = (uint)*(byte *)(iVar7 + 0x1b0);
    bVar2 = true;
    if (uVar5 == 0) goto LAB_0c84ed12;
  }
  else {
    func_0x0c5964a8(param_2,&UNK_0c84edad);
    func_0x0c5964a8(param_2,0xc84da0d);
    func_0x0c595e50(param_2,&UNK_0c84edad,7,0);
    FUN_0c84ddbc(param_1,param_2,iVar7);
    uVar5 = (uint)*(byte *)(iVar7 + 0x1b0);
    uVar12 = uVar5;
    if (uVar5 == 0) goto LAB_0c84ec6c;
    bVar2 = false;
  }
  uVar12 = 0;
  iVar6 = iVar7;
  do {
    pcVar1 = (char *)(iVar6 + 0x36);
    iVar6 = iVar6 + 0x10;
    if (*pcVar1 == '\0') break;
    uVar12 = uVar12 + 1 & 0xff;
  } while (uVar5 != uVar12);
  if (bVar2) {
LAB_0c84ed12:
    puVar11 = (undefined4 *)0x201164e4;
    do {
      uVar9 = *puVar11;
      uVar4 = puVar11[2];
      func_0x0c5963e8(puVar11[1],0x2ccbc438);
      func_0x0c595c20(uVar9,0x2ccbb6a0);
      puVar11 = puVar11 + 3;
      func_0x0c595c20(uVar4,0x2ccbb6a8);
    } while (puVar11 != (undefined4 *)0x20116508);
    return;
  }
LAB_0c84ec6c:
  puVar11 = (undefined4 *)0x201164e4;
  uVar8 = uVar12 + 3;
  uVar4 = uRam201164e8;
  uVar9 = uRam201164ec;
  uVar10 = uRam201164e4;
  if (uVar12 < uVar5) goto LAB_0c84ecbc;
  do {
    func_0x0c5963e8(uVar4,0x2ccbc438);
    func_0x0c595c20(uVar10,0x2ccbb6a0);
    func_0x0c595c20(uVar9,0x2ccbb6a8);
    puVar3 = puVar11;
    while( true ) {
      uVar12 = uVar12 + 1 & 0xff;
      if (uVar12 == (uVar8 & 0xff)) {
        return;
      }
      puVar11 = puVar3 + 3;
      uVar10 = *puVar11;
      uVar4 = puVar3[4];
      uVar9 = puVar3[5];
      if (*(byte *)(iVar7 + 0x1b0) <= uVar12) break;
LAB_0c84ecbc:
      func_0x0c5963e8(uVar4,*(undefined4 *)(iVar7 + uVar12 * 0x10 + 0x38));
      iVar6 = iVar7 + uVar12 * 0x10;
      func_0x0c5973b8(uVar10,0x2cc57724,*(undefined2 *)(iVar6 + 0x34));
      func_0x0c5973b8(uVar9,0x2ccbc3c4,(int)*(short *)(iVar6 + 0x30));
      puVar3 = puVar11;
    }
  } while( true );
}


