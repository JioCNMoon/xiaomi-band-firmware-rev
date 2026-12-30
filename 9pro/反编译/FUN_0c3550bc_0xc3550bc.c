// FUN_0c3550bc @ 0xc3550bc  (thumb)

void FUN_0c3550bc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 uStack00000006;
  
  uVar5 = FUN_0c064b8a(0x2c7071bf);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uStack00000006 = 0;
  uVar1 = FUN_0c47021c(*(undefined4 *)((int)uVar5 + 0x10));
  puVar2 = (uint *)FUN_0c426226((int)uVar5 + 0x18);
  if (puVar2 != (uint *)0x0) {
    func_0x0c4349c0(puVar2,0,0x10);
    if (iVar4 == 0) {
      FUN_0c3550b4();
    }
    if (param_3 < 0xe) {
      *(undefined2 *)((int)puVar2 + 0xe) = 0x1c05;
      *(char *)((int)puVar2 + 0xd) = '\r' - (char)param_3;
      puVar3 = puVar2;
    }
    else {
      *(undefined2 *)((int)puVar2 + 0xe) = 0xc05;
      *puVar2 = param_3;
      puVar3 = (uint *)FUN_0c354860(uVar1,param_3 + 1);
      puVar2[2] = (uint)puVar3;
    }
    func_0x0c4349f0(puVar3,iVar4,param_3);
    *(undefined1 *)((int)puVar3 + param_3) = 0;
  }
  return;
}


