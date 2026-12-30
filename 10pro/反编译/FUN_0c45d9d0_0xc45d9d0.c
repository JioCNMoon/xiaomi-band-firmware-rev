// FUN_0c45d9d0 @ 0xc45d9d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45d9d0(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r7;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined1 auStack_41 [5];
  undefined4 *puVar4;
  
  auStack_41._1_4_ = ZEXT24(*(ushort *)(unaff_r7 + 2));
  uStack_4c = uRam2cd20d54;
  uStack_48 = uRam2cd20d58;
  uStack_44 = (short)uRam2cd20d5c;
  uStack_42 = (char)((uint)uRam2cd20d5c >> 0x10);
  puVar4 = &uStack_4c;
  do {
    puVar3 = (undefined4 *)((int)puVar4 + 1);
    uVar1 = *(undefined1 *)puVar4;
    iVar2 = FUN_0c9e5158(0x12,uVar1,&UNK_0c51c87d,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,_FUN_0c45da84,0x2cb9886c,0x2cd20c70,uVar1);
      return;
    }
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)auStack_41);
  FUN_0c9a93a4(&UNK_0c51c5cd);
  iVar2 = FUN_0c9e5158(2,0x3e,&UNK_0c51c87d,0);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb9b644,0x2cb9886c,0x2cd20c70);
    return;
  }
  FUN_0c130d20(3,0x2cb9b620,0x2cb9886c,0x2cd20c70);
  return;
}


