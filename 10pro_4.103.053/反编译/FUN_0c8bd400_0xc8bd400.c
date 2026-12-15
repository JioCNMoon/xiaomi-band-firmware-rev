// FUN_0c8bd400 @ 0xc8bd400  (thumb)

void FUN_0c8bd400(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined8 uVar4;
  
  uVar4 = FUN_0ca9d338(uRam20117148);
  FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xdd2f1aa0,0x3fc10624);
  uVar3 = FUN_0ca9d9fc();
  *(undefined1 *)(unaff_r4 + 8) = 0;
  uVar1 = FUN_0c8bda80(0x2720);
  *(undefined1 *)(unaff_r4 + 9) = uVar1;
  iVar2 = FUN_0c8b91b8(uVar3,0);
  if (iVar2 == 0) {
    *(undefined1 *)(unaff_r4 + 10) = 0;
    *(undefined4 *)(unaff_r4 + 4) = 0;
    return;
  }
  *(undefined4 *)(unaff_r4 + 4) = uVar3;
  *(undefined1 *)(unaff_r4 + 10) = 1;
  return;
}


