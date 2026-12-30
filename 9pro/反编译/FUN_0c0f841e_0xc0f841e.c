// FUN_0c0f841e @ 0xc0f841e  (thumb)

void FUN_0c0f841e(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if ((((-1 < (int)((uint)*(byte *)((int)param_2 + 5) << 0x19)) && (param_3 != 0)) &&
      (-1 < (int)((uint)*(byte *)(param_3 + 6) << 0x1d))) &&
     (iVar1 = FUN_0c0fe930(param_3,2,*(undefined4 *)(iVar3 + 0xb0)), iVar1 != 0)) {
    if (*(byte *)(iVar3 + 0x4d) - 3 < 4) {
      *(byte *)((int)param_2 + 5) =
           *(byte *)((int)param_2 + 5) & 0xc0 | *(byte *)(iVar3 + 0x4c) & 0x18;
      puVar4 = *(undefined4 **)(iVar3 + 0x5c);
      puVar2 = puVar4;
      if (puVar4 == param_2) {
        do {
          puVar2 = (undefined4 *)FUN_0c0f8388(param_1,puVar2,1,0);
        } while (puVar4 == puVar2);
        *(undefined4 **)(iVar3 + 0x5c) = puVar2;
      }
    }
    else {
      puVar2 = *(undefined4 **)(iVar3 + 0x80);
      bVar5 = puVar2 == param_2;
      if (bVar5) {
        puVar2 = (undefined4 *)*param_2;
      }
      if (bVar5) {
        *(undefined4 **)(iVar3 + 0x80) = puVar2;
      }
      puVar2 = *(undefined4 **)(iVar3 + 0x84);
      bVar5 = puVar2 == param_2;
      if (bVar5) {
        puVar2 = (undefined4 *)*param_2;
      }
      if (bVar5) {
        *(undefined4 **)(iVar3 + 0x84) = puVar2;
      }
      if (*(undefined4 **)(iVar3 + 0x88) == param_2) {
        *(undefined4 *)(iVar3 + 0x88) = *param_2;
      }
    }
    puVar2 = (undefined4 *)(iVar3 + 0x58);
    for (puVar4 = *(undefined4 **)(iVar3 + 0x58); puVar4 != param_2; puVar4 = (undefined4 *)*puVar4)
    {
      puVar2 = puVar4;
    }
    *puVar2 = *puVar4;
    *puVar4 = *(undefined4 *)(iVar3 + 0x60);
    *(undefined4 **)(iVar3 + 0x60) = puVar4;
    *(byte *)((int)puVar4 + 5) = *(byte *)((int)puVar4 + 5) | 0x40;
  }
  return;
}


