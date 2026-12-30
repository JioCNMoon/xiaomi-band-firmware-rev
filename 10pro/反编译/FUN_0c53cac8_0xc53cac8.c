// FUN_0c53cac8 @ 0xc53cac8  (thumb)

void FUN_0c53cac8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  
  puVar2 = (undefined4 *)func_0x0c4c8310();
  iVar3 = (**(code **)(iRam200eb658 + 0x70))(puVar2[1]);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f7e4,0x2cbcd0f4);
  }
  else {
    if (*(short *)(iVar3 + 2) == 0xf) {
      puVar1 = (undefined4 *)0x20119b6c;
      puVar9 = puVar2;
      do {
        puVar8 = puVar9;
        puVar7 = puVar1;
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar6 = puVar8[3];
        puVar9 = puVar8 + 4;
        *puVar7 = *puVar8;
        puVar7[1] = uVar4;
        puVar7[2] = uVar5;
        puVar7[3] = uVar6;
        puVar1 = puVar7 + 4;
      } while (puVar9 != puVar2 + 8);
      uVar4 = puVar8[5];
      uVar5 = puVar8[6];
      puVar7[4] = *puVar9;
      puVar7[5] = uVar4;
      puVar7[6] = uVar5;
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_40 = 0x20006;
      uStack_3c = 9;
      (*pcRam200eb6e4)(auStack_44);
      return;
    }
    uRam20119ba4 = 1;
    uRam20119bb0 = puVar2[1];
    uStack_4c = 0;
    uStack_48 = 0x20119ba4;
    uRam20119ba8 = 0;
    FUN_0c981584(0x20001,&uStack_4c);
    if (iRam20119b68 != 0) {
      FUN_0c99d07c();
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x20004;
    (*pcRam200eb6e0)(auStack_44);
  }
  return;
}


