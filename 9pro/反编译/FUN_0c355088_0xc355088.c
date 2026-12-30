// FUN_0c355088 @ 0xc355088  (thumb)

void FUN_0c355088(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_0000009c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = in_stack_0000009c;
  uVar5 = 0xc35509b;
  FUN_0c064b8a(0x2c709f9c,0x30,0);
  uVar6 = 0xc3550af;
  uStack_c = uVar5;
  FUN_0c064b8a(0x2c70a019,0x81,0);
  uVar4 = 0;
  puStack_18 = auStack_10;
  uStack_14 = uVar6;
  uVar7 = FUN_0c064b8a(0x2c7071bf,0x13b);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_14._0_3_ = CONCAT12((char)&puStack_18,(undefined2)uStack_14);
  uVar5 = FUN_0c47021c(*(undefined4 *)((int)uVar7 + 0x10));
  puVar1 = (uint *)FUN_0c426226((int)uVar7 + 0x18);
  if (puVar1 != (uint *)0x0) {
    func_0x0c4349c0(puVar1,0,0x10);
    if (iVar3 == 0) {
      FUN_0c3550b4();
    }
    if (uVar4 < 0xe) {
      *(undefined2 *)((int)puVar1 + 0xe) = 0x1c05;
      *(char *)((int)puVar1 + 0xd) = '\r' - (char)uVar4;
      puVar2 = puVar1;
    }
    else {
      *(undefined2 *)((int)puVar1 + 0xe) = 0xc05;
      *puVar1 = uVar4;
      puVar2 = (uint *)FUN_0c354860(uVar5,uVar4 + 1);
      puVar1[2] = (uint)puVar2;
    }
    func_0x0c4349f0(puVar2,iVar3,uVar4);
    *(undefined1 *)((int)puVar2 + uVar4) = 0;
  }
  return;
}


