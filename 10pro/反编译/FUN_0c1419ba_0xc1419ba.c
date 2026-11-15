// FUN_0c1419ba @ 0xc1419ba  (FUN_0c3a2658)

void FUN_0c1419ba(uint param_1,int *param_2,int param_3)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  bVar1 = false;
  do {
    iVar4 = (uint)*(byte *)((int)param_2 + 5) + param_3;
    puVar7 = (ushort *)((int)param_2 + iVar4 + 0xc);
    puVar6 = (ushort *)((((uint)*(byte *)(param_2 + 1) - param_3 & 0xffff) - 1) + (int)puVar7);
    if (bVar1) {
      uVar5 = (uint)*(byte *)((int)param_2 + iVar4 + 0xc);
      puVar7 = (ushort *)((int)puVar7 + 1);
      param_1 = param_1 + uVar5 & 0xffff;
      if (param_1 < uVar5) {
        param_1 = param_1 + 1 & 0xffff;
      }
    }
    puVar2 = puVar7;
    if (puVar7 < puVar6) {
      do {
        puVar3 = puVar2 + 1;
        uVar5 = (*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8);
        param_1 = param_1 + uVar5 & 0xffff;
        if (param_1 < uVar5) {
          param_1 = param_1 + 1 & 0xffff;
        }
        puVar2 = puVar3;
      } while (puVar3 < puVar6);
      puVar7 = (ushort *)((int)puVar7 + ((int)puVar6 + (-1 - (int)puVar7) & 0xfffffffeU) + 2);
    }
    if (puVar6 == puVar7) {
      param_1 = param_1 + (uint)(byte)*puVar6 * 0x100 & 0xffff;
      if (param_1 < (uint)(byte)*puVar6 << 8) {
        bVar1 = true;
        param_1 = param_1 + 1 & 0xffff;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    param_2 = (int *)*param_2;
    param_3 = 0;
  } while (param_2 != (int *)0x0);
  return;
}


