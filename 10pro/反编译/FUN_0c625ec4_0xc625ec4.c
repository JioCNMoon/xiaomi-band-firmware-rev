// FUN_0c625ec4 @ 0xc625ec4  (thumb)

undefined4 FUN_0c625ec4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2cc05b94);
  if (puVar1[1] == 0) {
    FUN_0c60b864(param_1,0x2cc05c24);
  }
  uVar3 = *puVar1;
  iVar2 = FUN_0c60c1c8(param_1,2,0x2cc05c70,0x2cd47c30);
  uVar4 = FUN_0c60c450(param_1,3,0,0);
  if ((int)((ulonglong)uVar4 >> 0x20) != (int)uVar4 >> 0x1f) {
    FUN_0c60b8d8(param_1,3,0x2cc05c74);
  }
  iVar2 = FUN_0c12b198(uVar3,(int)uVar4,*(undefined4 *)(iVar2 * 4 + 0x2cd47c24));
  if (iVar2 != 0) {
    uVar3 = FUN_0c60bfd0(param_1,0);
    return uVar3;
  }
  uVar4 = location(uVar3);
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,(int)uVar4 >> 0x1f);
  return 1;
}


