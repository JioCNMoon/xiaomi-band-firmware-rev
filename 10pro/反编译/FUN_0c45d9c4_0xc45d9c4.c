// FUN_0c45d9c4 @ 0xc45d9c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45d9c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 auStack_55 [5];
  undefined4 uStack_50;
  undefined4 *puVar4;
  
  auStack_55._1_4_ = ZEXT24(*(ushort *)(unaff_r7 + 2));
  uStack_60 = uRam2cd20d54;
  uStack_5c = uRam2cd20d58;
  uStack_58 = (short)uRam2cd20d5c;
  uStack_56 = (char)((uint)uRam2cd20d5c >> 0x10);
  puVar4 = &uStack_60;
  uStack_50 = param_3;
  do {
    puVar3 = (undefined4 *)((int)puVar4 + 1);
    uVar1 = *(undefined1 *)puVar4;
    iVar2 = FUN_0c9e5158(0x12,uVar1,&UNK_0c51c87d,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,_FUN_0c45da84,0x2cb9886c,0x2cd20c70,uVar1);
      return;
    }
    puVar4 = puVar3;
  } while (puVar3 != (undefined4 *)auStack_55);
  FUN_0c9a93a4(&UNK_0c51c5cd);
  iVar2 = FUN_0c9e5158(2,0x3e,&UNK_0c51c87d,0);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb9b644,0x2cb9886c,0x2cd20c70);
    return;
  }
  FUN_0c130d20(3,0x2cb9b620,0x2cb9886c,0x2cd20c70);
  return;
}


