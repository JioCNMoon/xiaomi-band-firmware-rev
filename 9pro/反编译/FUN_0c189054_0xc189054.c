// FUN_0c189054 @ 0xc189054  (thumb)

void FUN_0c189054(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  uint auStack_48 [9];
  
  FUN_0c06b0e8(3,0x2c671376,0x2c671285);
  if (*(char *)(param_2 + 0xd) != '\0') {
    iVar2 = 0;
    FUN_0c06b0e8(3,0x2c67138a,0x2c671285);
    do {
      puVar5 = (uint *)(param_2 + 0x20 + iVar2 * 0x20);
      auStack_48[0] = *puVar5;
      auStack_48[1] = puVar5[1];
      auStack_48[2] = puVar5[2];
      auStack_48[3] = puVar5[3];
      auStack_48[4] = puVar5[4];
      auStack_48[5] = puVar5[5];
      auStack_48[6] = puVar5[6];
      auStack_48[7] = puVar5[7];
      uVar3 = 0;
      bVar6 = iVar2 == 9;
      do {
        if (bVar6 != false) {
          bVar6 = uVar3 == 7;
        }
        uVar4 = 0;
        do {
          if ((1 << (uVar4 & 0xff) & auStack_48[uVar3]) != 0) {
            bVar1 = bVar6;
            if (bVar6 != false) {
              if (uVar4 == 0x1f) {
                bVar1 = *(char *)(param_1 + 0xd) == '\x02';
              }
              else {
                bVar6 = false;
                bVar1 = bVar6;
              }
            }
            FUN_0c188d24(param_1,*(undefined4 *)(param_2 + 0x1c),(uVar3 & 7) * 0x20 + uVar4 & 0xff,0
                         ,bVar1,0);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x20);
        uVar3 = uVar3 + 1;
      } while (uVar3 != 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
    FUN_0c06b0e8(3,0x2c6713a4,0x2c671285);
  }
  return;
}


