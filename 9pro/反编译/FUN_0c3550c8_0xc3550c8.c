// FUN_0c3550c8 @ 0xc3550c8  (thumb)

void FUN_0c3550c8(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  
  uVar1 = FUN_0c47021c(*(undefined4 *)(param_1 + 0x10));
  puVar2 = (uint *)FUN_0c426226(param_1 + 0x18);
  if (puVar2 != (uint *)0x0) {
    func_0x0c4349c0(puVar2,0,0x10);
    if (param_2 == 0) {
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
    func_0x0c4349f0(puVar3,param_2,param_3);
    *(undefined1 *)((int)puVar3 + param_3) = 0;
  }
  return;
}


