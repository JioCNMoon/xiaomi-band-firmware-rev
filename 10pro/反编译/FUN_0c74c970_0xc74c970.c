// FUN_0c74c970 @ 0xc74c970  (thumb)

void FUN_0c74c970(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined1 uVar9;
  ushort auStack_22 [3];
  
  piVar2 = piRam2013c118;
  if (piRam2013c118 == (int *)0x0) {
    return;
  }
  iVar3 = *piRam2013c118;
  iVar6 = *(int *)(iVar3 + 0x50);
  if (iVar6 == 0) {
    return;
  }
  iVar8 = *(int *)(iVar6 + 0xc);
  if (param_2 == 0) {
    bVar1 = *(byte *)param_3[2];
    auStack_22[0] = (ushort)bVar1;
    if (*param_3 == 0x8a9a037) {
      if (bVar1 != 0) goto LAB_0c74ca14;
      if (*(short *)(iVar8 + 4) != *(short *)(iVar8 + 8)) {
        uVar9 = 4;
        cVar7 = '\x04';
        goto LAB_0c74c9e4;
      }
      goto LAB_0c74ca1a;
    }
    if (bVar1 != 0) goto LAB_0c74c994;
    if (*(short *)(iVar8 + 6) == *(short *)(iVar8 + 10)) goto LAB_0c74c99a;
    uVar9 = 5;
    cVar7 = '\x05';
  }
  else {
    auStack_22[0] = (ushort)param_2;
    if (*param_3 == 0x8a9a037) {
LAB_0c74ca14:
      *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar8 + 8);
      iVar3 = *piVar2;
LAB_0c74ca1a:
      uVar9 = 5;
      cVar7 = '\x04';
      uVar4 = 2;
      puVar5 = *(undefined1 **)(iVar3 + 0x58);
    }
    else {
LAB_0c74c994:
      *(undefined2 *)(iVar8 + 6) = *(undefined2 *)(iVar8 + 10);
      iVar3 = *piVar2;
LAB_0c74c99a:
      uVar9 = 1;
      cVar7 = '\x05';
      uVar4 = 3;
      puVar5 = *(undefined1 **)(iVar3 + 0x58);
    }
    if ((puVar5 != (undefined1 *)0x0) && (*(code **)(puVar5 + 0xc) != (code *)0x0)) {
      (**(code **)(puVar5 + 0xc))(*puVar5,uVar4,auStack_22,2);
      if (*(char *)(iVar6 + 6) != cVar7) {
        return;
      }
      goto LAB_0c74c9ea;
    }
  }
LAB_0c74c9e4:
  if (*(char *)(iVar6 + 6) != cVar7) {
    return;
  }
LAB_0c74c9ea:
  piVar2 = piRam2013c118;
  *(undefined1 *)(iVar6 + 6) = uVar9;
  iVar3 = *(int *)(*piVar2 + 0x50);
  while ((iVar3 != 0 &&
         (iVar3 = (**(code **)((uint)*(byte *)(iVar3 + 5) * 4 + 0x2cd9fed0))(), iVar3 != 0))) {
    iVar3 = *(int *)(*piRam2013c118 + 0x50);
  }
  return;
}


