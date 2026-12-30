// FUN_0c45d9e4 @ 0xc45d9e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45d9e4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined4 *puVar4;
  
  uStack_24 = uRam2cd20d54;
  uStack_20 = uRam2cd20d58;
  uStack_1c = (short)uRam2cd20d5c;
  uStack_1a = (char)((uint)uRam2cd20d5c >> 0x10);
  puVar4 = &uStack_24;
  do {
    puVar3 = (undefined4 *)((int)puVar4 + 1);
    uVar1 = *(undefined1 *)puVar4;
    iVar2 = FUN_0c9e5158(0x12,uVar1,&UNK_0c51c87d,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,_FUN_0c45da84,0x2cb9886c,0x2cd20c70,uVar1);
      return;
    }
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)&stack0xffffffe7);
  FUN_0c9a93a4(&UNK_0c51c5cd);
  iVar2 = FUN_0c9e5158(2,0x3e,&UNK_0c51c87d,0);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb9b644,0x2cb9886c,0x2cd20c70);
    return;
  }
  FUN_0c130d20(3,0x2cb9b620,0x2cb9886c,0x2cd20c70);
  return;
}


