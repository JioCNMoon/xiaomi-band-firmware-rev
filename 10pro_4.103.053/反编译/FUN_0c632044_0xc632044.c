// FUN_0c632044 @ 0xc632044  (thumb)

void FUN_0c632044(void)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (puRam20106704 == (undefined2 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc8028);
    return;
  }
  iVar1 = FUN_0c62ee5c();
  if (iVar1 != 5) {
    FUN_0ca4ef40(6,0,0x2cc4fd50,0x2cc4e0d8,0x2cdc8028);
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,4);
    }
    puVar2 = puRam20106704;
    if (*(int *)(puRam20106704 + 0x56) != 0) {
      FUN_0ca4ef40(6,0,0x2cc4fb5c,0x2cc4e0d8,0x2cdc8054,*(int *)(puRam20106704 + 0x56));
      func_0x0c596ec8(*(undefined4 *)(puVar2 + 0x56));
      *(undefined4 *)(puVar2 + 0x56) = 0;
    }
    puVar2 = puRam20106704;
    if (*(int *)(puRam20106704 + 0x58) != 0) {
      FUN_0c278508(*(int *)(puRam20106704 + 0x58),0xc631511);
      puVar2 = puRam20106704;
      *(undefined4 *)(puRam20106704 + 0x58) = 0;
      *(undefined1 *)(puVar2 + 0x5a) = 0;
    }
    *(undefined1 *)((int)puVar2 + 0xb5) = 0;
    *puVar2 = 0;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4fd20,0x2cc4e0d8,0x2cdc8028);
  return;
}


