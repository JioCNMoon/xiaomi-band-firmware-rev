// FUN_0c006140 @ 0xc006140  (thumb)

void FUN_0c006140(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (param_2 == 0) {
    puVar7 = (undefined4 *)(param_1 + 0x318);
    pcVar6 = (char *)(param_1 + 0x328);
    iVar8 = param_1 + 0xb8;
    bVar1 = false;
    puVar5 = (uint *)(param_1 + 0x90);
    do {
      puVar2 = puVar5 + 2;
      uVar4 = *puVar2;
      uVar3 = puVar5[3];
      if (*(uint *)(param_1 + 100) <= uVar3 &&
          (uint)(uVar4 <= *(uint *)(param_1 + 0x60)) <= *(uint *)(param_1 + 100) - uVar3) {
        FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0,0,uVar4,uVar4,uVar3,0x96,iVar8);
        if (!bVar1) {
          FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0xc,1);
          FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0xd,1);
          FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0x12,1,puVar5[3],*puVar2,puVar5[3],
                       *(undefined1 *)(param_1 + 0xda3),0);
        }
        if (*pcVar6 != '\0') {
          FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),10,0,puVar5[3],*puVar2,puVar5[3],*pcVar6,
                       *puVar7);
        }
        if (pcVar6[0x8c] != '\0') {
          FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0xb,0,puVar5[3],*puVar2,puVar5[3],
                       pcVar6[0x8c],puVar7[0x23]);
        }
        uVar3 = *puVar2;
        uVar4 = puVar5[3];
        *(uint *)(param_1 + 0x60) = uVar3;
        *(uint *)(param_1 + 100) = uVar4;
        bVar1 = 400 < *(ushort *)((-0x340 - param_1) + (int)pcVar6 * 2);
        FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),9,0,bVar1,uVar3,uVar4,bVar1,0);
        bVar1 = true;
      }
      puVar7 = puVar7 + 1;
      pcVar6 = pcVar6 + 1;
      iVar8 = iVar8 + 0x96;
      puVar5 = puVar2;
    } while (puVar2 != (uint *)(param_1 + 0xa8));
  }
  else {
    FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0,0,*(undefined4 *)(param_1 + 0xb4),
                 *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),0x96,
                 param_1 + 0x27a);
    if (*(char *)(param_1 + 0x32b) != '\0') {
      FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),10,0,*(undefined4 *)(param_1 + 0xb4),
                   *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),
                   *(char *)(param_1 + 0x32b),*(undefined4 *)(param_1 + 800));
    }
    if (*(char *)(param_1 + 0x3b7) != '\0') {
      FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0xb,0,*(undefined4 *)(param_1 + 0xb4),
                   *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),
                   *(char *)(param_1 + 0x3b7),*(undefined4 *)(param_1 + 0x3ac));
    }
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0xb4);
  }
  return;
}


