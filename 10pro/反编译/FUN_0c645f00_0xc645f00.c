// FUN_0c645f00 @ 0xc645f00  (thumb)

void FUN_0c645f00(undefined4 *param_1)

{
  int iVar1;
  undefined1 uStack_234;
  undefined4 uStack_233;
  undefined2 uStack_22f;
  undefined2 uStack_228;
  undefined1 *puStack_224;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [260];
  
  uStack_228 = 4;
  uStack_233 = *param_1;
  uStack_22f = *(undefined2 *)(param_1 + 1);
  uStack_234 = 1;
  func_0x0c4c8980(auStack_218,0,0xff);
  FUN_0c31adb0(0x2cbc7b18,auStack_218,0x2cb31d9c);
  puStack_224 = auStack_218;
  iVar1 = FUN_0c9fdf38(1,3,&uStack_234,0x1c,auStack_118,0x100);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c648a1c(0xb,auStack_118,iVar1);
  return;
}


