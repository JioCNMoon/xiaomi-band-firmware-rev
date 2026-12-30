// FUN_0c111248 @ 0xc111248  (thumb)

undefined4 FUN_0c111248(int *param_1)

{
  char cVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  cVar1 = (char)param_1[0x8d];
  if (cVar1 == '\x02') {
    if (param_1[8] == 0) {
      return 0;
    }
    if (param_1[7] == 0) {
      return 0;
    }
    if (*(char *)((int)param_1 + 0x261) == '\x01') {
      param_1[0x95] = param_1[8];
      param_1[0x94] = 0;
    }
  }
  else if (cVar1 == '\x05') {
    if (param_1[10] == 0) {
      return 0;
    }
    if (param_1[9] == 0) {
      return 0;
    }
    if ((char)param_1[0x98] == '\0') {
      param_1[0x95] = param_1[10];
      *(undefined2 *)((int)param_1 + 0x25a) = 0xf8;
      param_1[0x93] = param_1[0x8e];
      param_1[0x94] = 0;
      *(undefined2 *)((int)param_1 + 0x25e) = 0;
      *(undefined1 *)(param_1 + 0x98) = 0;
    }
  }
  else if (cVar1 == '\x03') {
    if (param_1[8] == 0) {
      return 0;
    }
    if (param_1[7] == 0) {
      return 0;
    }
  }
  cVar1 = *(char *)((int)param_1 + 0xb75);
  piVar8 = param_1 + 0x9a;
  if (cVar1 == '\x01') {
    iVar10 = param_1[0x2dc];
    iVar9 = *param_1;
    iVar7 = iVar9 + iVar10;
    uVar5 = (uint)*(byte *)(iVar7 + 6) + (uint)*(byte *)(iVar7 + 5) * 0x100;
    uVar6 = uVar5 & 0xffff;
    uVar4 = (short)uVar5 + 7;
    uVar11 = (uint)uVar4;
    if (iVar10 + (uint)uVar4 <= (uint)param_1[3]) {
      param_1[0x2db] = iVar10;
      if (*(char *)((int)param_1 + 0xb76) == '\x01') {
        FUN_0c06e82c(200000);
        *(undefined1 *)((int)param_1 + 0xb76) = 0;
      }
      *(undefined1 *)(param_1 + 0x9a) = 0x5a;
      *(byte *)((int)param_1 + 0x269) = (*(byte *)(param_1 + 0x2da) & 1) << 6;
      *(char *)((int)param_1 + 0x26a) = (char)(uVar4 >> 8);
      *(char *)((int)param_1 + 0x26b) = (char)uVar4;
      func_0x0c4349f0(param_1 + 0x9b,iVar7,uVar11);
      bVar3 = 0;
      uVar5 = uVar6 + 0xb & 0xffff;
      pbVar2 = (byte *)((int)param_1 + 0x267);
      for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
        pbVar2 = pbVar2 + 1;
        bVar3 = bVar3 ^ *pbVar2;
      }
      *(byte *)((int)piVar8 + uVar5) = bVar3;
      uVar5 = uVar6 + 0xc & 0xffff;
LAB_0c111316:
      param_1[0x2dc] = param_1[0x2dc] + uVar11;
      *(byte *)(param_1 + 0x2da) = ~*(byte *)(param_1 + 0x2da);
LAB_0c1113e8:
      if ((((*(char *)(iVar10 + iVar9) == '\0') && (*(char *)(iVar7 + 1) == -0x10)) &&
          (*(char *)(iVar7 + 2) == -1)) &&
         ((*(char *)(iVar7 + 3) == '\x02' && (*(char *)(iVar7 + 4) == '\0')))) {
        *(undefined1 *)(param_1 + 0x2da) = 0;
        *(undefined1 *)((int)param_1 + 0xb76) = 1;
      }
      goto LAB_0c11140e;
    }
  }
  else if (cVar1 == '\x03') {
    iVar9 = param_1[0x2dc];
    iVar10 = *param_1;
    iVar7 = iVar10 + iVar9;
    bVar3 = *(byte *)(iVar7 + 4);
    uVar5 = (uint)bVar3;
    uVar11 = uVar5 + 5;
    if (iVar9 + uVar11 <= (uint)param_1[3]) {
      param_1[0x2db] = iVar9;
      if (*(char *)((int)param_1 + 0xb76) == '\x01') {
        FUN_0c06e82c(200000);
        *(undefined1 *)((int)param_1 + 0xb76) = 0;
      }
      if (*(char *)(iVar10 + iVar9) != 'Z') {
        *(undefined1 *)(param_1 + 0x9a) = 0x5a;
        *(char *)((int)param_1 + 0x269) = (char)((*(byte *)(param_1 + 0x2da) & 1) << 6);
        *(byte *)((int)param_1 + 0x26a) = bVar3 + 5;
        func_0x0c4349f0((int)param_1 + 0x26b,iVar7,uVar11);
        bVar3 = 0;
        uVar6 = 0;
        pbVar2 = (byte *)((int)param_1 + 0x267);
        do {
          pbVar2 = pbVar2 + 1;
          uVar6 = uVar6 + 1 & 0xffff;
          bVar3 = bVar3 ^ *pbVar2;
        } while (uVar6 < uVar5 + 8);
        *(byte *)((int)piVar8 + uVar5 + 8) = bVar3;
        uVar5 = uVar5 + 9;
        goto LAB_0c111316;
      }
      *(undefined1 *)(param_1 + 0x9a) = 0x5a;
      *(undefined1 *)((int)param_1 + 0x269) = 0xc0;
      *(undefined1 *)((int)param_1 + 0x26a) = 0;
      uVar5 = 4;
      *(undefined1 *)((int)param_1 + 0x26b) = 0x9a;
      param_1[0x2dc] = param_1[0x2dc] + 4;
      goto LAB_0c1113e8;
    }
  }
  else {
    if (cVar1 != '\x02') {
      return 0xff;
    }
    iVar7 = param_1[0x2dc];
    uVar5 = *(byte *)(*param_1 + iVar7 + 2) + 3;
    if (iVar7 + uVar5 <= (uint)param_1[3]) {
      param_1[0x2db] = iVar7;
      func_0x0c4349f0(piVar8,*param_1 + iVar7,uVar5);
      param_1[0x2dc] = param_1[0x2dc] + uVar5;
      goto LAB_0c11140e;
    }
  }
  uVar5 = 0;
LAB_0c11140e:
  *(short *)((int)param_1 + 0x266) = (short)uVar5;
  return 0;
}


