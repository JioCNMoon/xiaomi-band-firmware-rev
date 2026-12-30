// FUN_0c74c8dc @ 0xc74c8dc  (thumb)

void FUN_0c74c8dc(undefined4 param_1,ushort param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  ushort auStack_22 [3];
  
  if (piRam2013c118 != (int *)0x0) {
    iVar4 = *(int *)(*piRam2013c118 + 0x50);
    if (iVar4 != 0) {
      puVar3 = *(undefined1 **)(*piRam2013c118 + 0x58);
      auStack_22[0] = param_2;
      if (param_2 == 0) {
        auStack_22[0] = (ushort)*(byte *)param_3[2];
      }
      if (*param_3 == 0x8a6a008) {
        uVar2 = 2;
        uVar6 = 5;
        cVar5 = '\x04';
      }
      else {
        uVar2 = 3;
        uVar6 = 0x19;
        cVar5 = '\x05';
      }
      if ((puVar3 != (undefined1 *)0x0) && (*(code **)(puVar3 + 0xc) != (code *)0x0)) {
        (**(code **)(puVar3 + 0xc))(*puVar3,uVar2,auStack_22,2);
      }
      piVar1 = piRam2013c118;
      if (*(char *)(iVar4 + 6) == cVar5) {
        *(undefined1 *)(iVar4 + 6) = uVar6;
        iVar4 = *(int *)(*piVar1 + 0x50);
        while ((iVar4 != 0 &&
               (iVar4 = (**(code **)((uint)*(byte *)(iVar4 + 5) * 4 + 0x2cd9fed0))(), iVar4 != 0)))
        {
          iVar4 = *(int *)(*piRam2013c118 + 0x50);
        }
      }
    }
  }
  return;
}


