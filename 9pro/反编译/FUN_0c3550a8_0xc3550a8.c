// FUN_0c3550a8 @ 0xc3550a8  (thumb)

void FUN_0c3550a8(void)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  FUN_0c064b8a();
  uVar5 = 0;
  uVar6 = FUN_0c064b8a(0x2c7071bf,0x13b);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = FUN_0c47021c(*(undefined4 *)((int)uVar6 + 0x10));
  puVar2 = (uint *)FUN_0c426226((int)uVar6 + 0x18);
  if (puVar2 != (uint *)0x0) {
    func_0x0c4349c0(puVar2,0,0x10);
    if (iVar4 == 0) {
      FUN_0c3550b4();
    }
    if (uVar5 < 0xe) {
      *(undefined2 *)((int)puVar2 + 0xe) = 0x1c05;
      *(char *)((int)puVar2 + 0xd) = '\r' - (char)uVar5;
      puVar3 = puVar2;
    }
    else {
      *(undefined2 *)((int)puVar2 + 0xe) = 0xc05;
      *puVar2 = uVar5;
      puVar3 = (uint *)FUN_0c354860(uVar1,uVar5 + 1);
      puVar2[2] = (uint)puVar3;
    }
    func_0x0c4349f0(puVar3,iVar4,uVar5);
    *(undefined1 *)((int)puVar3 + uVar5) = 0;
  }
  return;
}


