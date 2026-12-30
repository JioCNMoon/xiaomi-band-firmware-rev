// FUN_0c329b7c @ 0xc329b7c  (thumb)

undefined4 FUN_0c329b7c(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  
  iVar3 = FUN_0c3246b0(param_1 + 4);
  iVar4 = FUN_0c329990(param_1 + 4);
  if (iVar3 != 0) {
    uVar2 = FUN_0c324454(*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(iVar3 + 0x104));
    *(undefined1 *)(iVar3 + 0x104) = uVar2;
  }
  if (iVar4 != 0) {
    bVar5 = *(byte *)(param_1 + 0xb);
    bVar1 = *(byte *)(param_1 + 0xb);
    bVar6 = (char)bVar5 < '\0';
    if (bVar6) {
      bVar1 = *(byte *)(iVar4 + 7);
      bVar5 = bVar5 & 0x7f | bVar1;
    }
    if (bVar6) {
      *(byte *)(iVar4 + 7) = bVar5;
    }
    if (!bVar6) {
      *(byte *)(iVar4 + 7) = bVar1;
    }
  }
  return 0;
}


