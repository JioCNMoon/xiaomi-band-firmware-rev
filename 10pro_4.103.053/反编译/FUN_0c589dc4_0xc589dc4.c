// FUN_0c589dc4 @ 0xc589dc4  (thumb)

void FUN_0c589dc4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x8b0);
  *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x706) & 0x7f | *(char *)(param_1 + 0x705) << 7;
  if (uVar3 < 10) {
    uVar3 = uVar3 + 5;
  }
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  *(uint *)(param_1 + 0x7f9) = uVar3 / 10;
  iVar1 = FUN_0ca28c08(*(undefined4 *)(param_1 + 8),param_1 + 0x7f0,0xd,param_1 + 0x6f0,
                       *(undefined8 *)(param_1 + 0x6e8));
  if (iVar1 != 0xd) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc351b0,0x2cc30ae0,*puVar2);
  }
  return;
}


