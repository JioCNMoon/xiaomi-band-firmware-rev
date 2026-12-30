// FUN_0c136f94 @ 0xc136f94  (thumb)

undefined4 FUN_0c136f94(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 **ppuVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_150 [40];
  undefined1 *apuStack_128 [16];
  undefined1 auStack_e8 [200];
  
  iVar7 = 0;
  uVar6 = 300;
  apuStack_128[0] = (undefined1 *)0x2c656aef;
  (**(code **)(iRam200a1a08 + 0x18))(auStack_e8,200);
  apuStack_128[1] = auStack_e8;
  FUN_0c13665c(auStack_150,0x28,0x2c656b02,0x2c65565d);
  puVar3 = (undefined1 *)0x200bd5f8;
  apuStack_128[2] = auStack_150;
  ppuVar5 = apuStack_128;
  do {
    puVar2 = *ppuVar5;
    iVar1 = func_0x0c434888(puVar2);
    if (uVar6 <= iVar1 + 2U) break;
    puVar4 = puVar3;
    if (iVar7 != 0) {
      puVar4 = puVar3 + 1;
      *puVar3 = 0x20;
      uVar6 = uVar6 - 1;
    }
    iVar7 = iVar7 + 1;
    func_0x0c4349f0(puVar4,puVar2,iVar1);
    puVar3 = puVar4 + iVar1;
    uVar6 = uVar6 - iVar1;
    ppuVar5 = ppuVar5 + 1;
  } while (iVar7 != 3);
  *puVar3 = 0;
  return 0x200bd5f8;
}


