// FUN_0cb96ea8 @ 0xcb96ea8  (thumb)

int FUN_0cb96ea8(int *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  iVar4 = *param_1;
  uVar3 = (uint)((char)param_1[4] == ' ');
  if (iVar4 == 0) {
    iVar4 = FUN_0cb5ffa4(1,0xc);
    *(undefined1 *)(iVar4 + 8) = 1;
    *(char *)((uint)*(ushort *)(iVar4 + 2) + iVar4 + 4) = (char)param_1[4] + '\x01';
    return iVar4;
  }
  uVar6 = 1;
  uVar7 = (uint)*(ushort *)(param_1 + 3);
  do {
    uVar6 = uVar6 + (uint)*(ushort *)(iVar4 + 8) + uVar3 * 2;
    uVar5 = uVar6 - *(ushort *)(iVar4 + 8);
    if ((uVar7 < uVar6) && (uVar6 = uVar7, uVar7 < uVar5)) {
      uVar6 = uVar5 + uVar3 * -2;
    }
    iVar4 = *(int *)(iVar4 + -4);
  } while (iVar4 != 0);
  iVar4 = FUN_0cb5ffa4(uVar6 & 0xffff,0xc);
  *(undefined1 *)(iVar4 + 8) = 1;
  uVar2 = *(ushort *)(iVar4 + 2);
  *(char *)(iVar4 + 4 + (uint)uVar2) = (char)param_1[4] + '\x01';
  uVar6 = uVar6 - 1;
  puVar8 = (undefined4 *)*param_1;
  puVar9 = (undefined1 *)(iVar4 + 4 + (uint)uVar2 + 1);
  do {
    if (uVar6 == 0) {
      return iVar4;
    }
    cVar1 = (char)param_1[4];
    while( true ) {
      while (cVar1 != ' ') {
        uVar3 = (uint)*(ushort *)(puVar8 + 2);
        if (uVar6 <= *(ushort *)(puVar8 + 2)) {
          uVar3 = uVar6;
        }
        puVar10 = puVar9;
        if (uVar3 != 0) goto LAB_0cb96f54;
        puVar8 = (undefined4 *)puVar8[-1];
      }
      uVar6 = uVar6 - 2;
      puVar9[1] = (char)((ushort)*(undefined2 *)(puVar8 + 2) >> 8);
      puVar10 = puVar9 + 2;
      *puVar9 = (char)*(undefined2 *)(puVar8 + 2);
      uVar3 = (uint)*(ushort *)(puVar8 + 2);
      if (uVar6 <= *(ushort *)(puVar8 + 2)) {
        uVar3 = uVar6;
      }
      if (uVar3 != 0) break;
      if (uVar6 == 0) {
        return iVar4;
      }
      puVar8 = (undefined4 *)puVar8[-1];
      cVar1 = (char)param_1[4];
      puVar9 = puVar10;
    }
LAB_0cb96f54:
    func_0x0cbbb388(puVar10,*puVar8,uVar3);
    uVar6 = uVar6 - uVar3;
    puVar8 = (undefined4 *)puVar8[-1];
    puVar9 = puVar10 + uVar3;
  } while( true );
}


