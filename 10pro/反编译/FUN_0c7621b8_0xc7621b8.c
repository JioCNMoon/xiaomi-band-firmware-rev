// FUN_0c7621b8 @ 0xc7621b8  (thumb)

int FUN_0c7621b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  iVar5 = *param_1;
  uVar3 = (uint)((char)param_1[4] == ' ');
  if (iVar5 == 0) {
    iVar5 = FUN_0c72afbc(1,0xc,0,param_4,param_4);
    *(undefined1 *)(iVar5 + 8) = 1;
    *(char *)((uint)*(ushort *)(iVar5 + 2) + iVar5 + 4) = (char)param_1[4] + '\x01';
    return iVar5;
  }
  uVar9 = 1;
  uVar10 = (uint)*(ushort *)(param_1 + 3);
  do {
    uVar9 = uVar9 + (uint)*(ushort *)(iVar5 + 8) + uVar3 * 2;
    uVar6 = uVar9 - *(ushort *)(iVar5 + 8);
    if ((uVar10 < uVar9) && (uVar9 = uVar10, uVar10 < uVar6)) {
      uVar9 = uVar6 + uVar3 * -2;
    }
    iVar5 = *(int *)(iVar5 + -4);
  } while (iVar5 != 0);
  iVar5 = FUN_0c72afbc(uVar9 & 0xffff,0xc,0,uVar6,param_4);
  *(undefined1 *)(iVar5 + 8) = 1;
  uVar2 = *(ushort *)(iVar5 + 2);
  *(char *)(iVar5 + 4 + (uint)uVar2) = (char)param_1[4] + '\x01';
  uVar9 = uVar9 - 1;
  puVar11 = (undefined4 *)*param_1;
  puVar7 = (undefined1 *)(iVar5 + 4 + (uint)uVar2 + 1);
  do {
    if (uVar9 == 0) {
      return iVar5;
    }
    cVar1 = (char)param_1[4];
    while( true ) {
      while (cVar1 != ' ') {
        uVar3 = (uint)*(ushort *)(puVar11 + 2);
        if (uVar9 <= *(ushort *)(puVar11 + 2)) {
          uVar3 = uVar9;
        }
        puVar8 = puVar7;
        if (uVar3 != 0) goto LAB_0c76225e;
        puVar11 = (undefined4 *)puVar11[-1];
      }
      uVar9 = uVar9 - 2;
      puVar7[1] = (char)((ushort)*(undefined2 *)(puVar11 + 2) >> 8);
      puVar8 = puVar7 + 2;
      *puVar7 = (char)*(undefined2 *)(puVar11 + 2);
      uVar3 = (uint)*(ushort *)(puVar11 + 2);
      if (uVar9 <= *(ushort *)(puVar11 + 2)) {
        uVar3 = uVar9;
      }
      if (uVar3 != 0) break;
      if (uVar9 == 0) {
        return iVar5;
      }
      puVar11 = (undefined4 *)puVar11[-1];
      cVar1 = (char)param_1[4];
      puVar7 = puVar8;
    }
LAB_0c76225e:
    iVar4 = func_0x0c4c8db0(puVar8,*puVar11,uVar3);
    uVar9 = uVar9 - uVar3;
    puVar11 = (undefined4 *)puVar11[-1];
    puVar7 = (undefined1 *)(iVar4 + uVar3);
  } while( true );
}


