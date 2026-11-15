//  @ 0xc33a0c4  (thumb)

void FUN_0c33a0c4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined4 auStack_3c [3];
  undefined2 auStack_30 [2];
  undefined4 auStack_2c [6];
  
  uStack_48 = uRam2c6f87c5;
  uStack_44 = uRam2c6f87c9;
  uStack_40 = uRam2c6f87cd;
  uStack_3e = uRam2c6f87cf;
  puVar6 = auStack_3c;
  puVar8 = (undefined4 *)0x2c6f87d0;
  do {
    puVar7 = puVar8;
    puVar5 = puVar6;
    uVar3 = puVar7[1];
    *puVar5 = *puVar7;
    puVar5[1] = uVar3;
    puVar6 = puVar5 + 2;
    puVar8 = puVar7 + 2;
  } while (puVar7 + 2 != (undefined4 *)0x2c6f87d8);
  uVar1 = *(undefined2 *)(puVar7 + 3);
  puVar5[2] = uRam2c6f87d8;
  *(undefined2 *)(puVar5 + 3) = uVar1;
  puVar8 = (undefined4 *)0x2c6f87de;
  puVar6 = auStack_2c;
  do {
    uVar3 = *puVar8;
    uVar4 = puVar8[1];
    puVar8 = puVar8 + 2;
    *puVar6 = uVar3;
    puVar6[1] = uVar4;
    puVar6 = puVar6 + 2;
  } while (puVar8 != (undefined4 *)0x2c6f87ee);
  *puVar6 = uRam2c6f87ee;
  iVar2 = func_0x0c06e7a6(&uStack_48,0);
  if ((iVar2 != 0) && (iVar2 = func_0x0c2fe248(&uStack_48,0x1ff), iVar2 != 0)) {
    func_0x0c06b0e8(4,0x2c6f876a,0x2c6fca7a);
  }
  iVar2 = func_0x0c06e7a6(auStack_3c,0);
  if ((iVar2 != 0) && (iVar2 = func_0x0c2fe248(auStack_3c,0x1ff), iVar2 != 0)) {
    func_0x0c06b0e8(4,0x2c6f8789,0x2c6fca7a);
  }
  iVar2 = func_0x0c06e7a6(auStack_2c,0);
  if ((iVar2 != 0) && (iVar2 = func_0x0c2fe248(auStack_2c,0x1ff), iVar2 != 0)) {
    func_0x0c06b0e8(4,0x2c6f87a6,0x2c6fca7a);
  }
  return;
}


