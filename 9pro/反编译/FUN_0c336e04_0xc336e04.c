// FUN_0c336e04 @ 0xc336e04  (thumb)

void FUN_0c336e04(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar7 = *(int *)(iVar6 + 4);
  puVar5 = (undefined1 *)FUN_0c33181a(iVar6);
  puVar5[1] = puVar5[1] | 1;
  bVar1 = *(byte *)(iVar7 + 0x1c);
  bVar2 = *(byte *)(iVar7 + 0x16);
  bVar3 = *(byte *)(iVar7 + 0x15);
  bVar4 = *(byte *)(iVar7 + 0x1d);
  puVar8 = puVar5 + 4;
  FUN_0c334b14(iVar6,puVar8,1);
  puVar5[1] = puVar5[1] | 0xc;
  if ((int)((uint)(bVar2 & bVar1 & bVar3 & bVar4) << 0x1c) < 0) {
    setCharArr(*(undefined4 *)(iVar6 + 0xc),puVar8,*(undefined1 *)(param_1 + 0xd));
  }
  *(undefined1 *)(iVar6 + 0x26) = 0;
  if ((*(uint *)(iVar6 + 0x20) & 0x80) == 0) {
    if ((int)(*(uint *)(iVar6 + 0x20) << 0x19) < 0) {
      FUN_0c3320e4(iVar6,0,0,puVar8,*puVar5);
    }
    else {
      *(undefined1 *)(iVar6 + 0x26) = 0xee;
    }
  }
  return;
}


