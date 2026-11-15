//  @ 0xc26d234  (thumb)

void FUN_0c26d234(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_24;
  
  uVar3 = func_0x0c3bba44(*(undefined4 *)(*param_1 + 0x10));
  uVar7 = uVar3;
  if (uVar3 != 0) {
    uVar6 = 0;
    puVar8 = (undefined4 *)0x2c6b9888;
    do {
      uVar4 = func_0x0c0645e0(*puVar8);
      uVar7 = uVar6 & 0xffff;
      iVar5 = func_0x0c434c78(uVar3,uVar4);
      if (iVar5 == 0) {
        func_0x0c06b0e8(6,0x2c6b56e4,0x2c6b3160,0x2c6b8f71,uVar6);
        goto LAB_0c26d272;
      }
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar6 != 6);
    uVar7 = 0;
  }
LAB_0c26d272:
  uVar4 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(1);
  uVar2 = func_0x0c2606ac(2);
  uVar9 = func_0x0c2606ac(3);
  func_0x0c260dd4(uVar1,uVar4,uVar7,0,0x15);
  FUN_0c266104(6,uVar4,uVar2,uStack_24,uVar9,uVar1);
  return;
}


