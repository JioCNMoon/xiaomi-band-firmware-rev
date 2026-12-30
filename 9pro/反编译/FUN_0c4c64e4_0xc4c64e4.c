// FUN_0c4c64e4 @ 0xc4c64e4  (thumb)

void FUN_0c4c64e4(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  
  iVar1 = -(param_3 * 4 + 7 & 0x7f8);
  puVar2 = (uint *)(&stack0xffffffe8 + iVar1);
  func_0x0c4349f0(&stack0xffffffe8 + iVar1,param_1);
  if (1 < param_3) {
    bVar7 = 0;
    uVar5 = param_3 - 1 & 0xff;
    if (param_3 <= uVar5) {
      uVar5 = param_3;
    }
    uVar4 = 0;
    puVar6 = (uint *)(&stack0xffffffe8 + iVar1);
    do {
      do {
        uVar3 = *puVar6;
        uVar4 = uVar4 + 1 & 0xff;
        if (uVar3 < *puVar2) {
          *puVar6 = *puVar2;
          *puVar2 = uVar3;
        }
        puVar2 = puVar2 + 1;
      } while (uVar4 < param_3);
      bVar7 = bVar7 + 1;
      uVar4 = (uint)bVar7;
      puVar2 = puVar6 + 1;
      puVar6 = puVar2;
    } while (uVar4 < uVar5);
  }
  *param_2 = *(undefined4 *)(&stack0xffffffe8 + (param_3 >> 1) * 4 + iVar1);
  return;
}


