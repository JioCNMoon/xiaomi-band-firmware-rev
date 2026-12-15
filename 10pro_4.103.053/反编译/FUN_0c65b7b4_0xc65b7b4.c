// FUN_0c65b7b4 @ 0xc65b7b4  (thumb)

void FUN_0c65b7b4(void)

{
  undefined4 in_r3;
  int iVar1;
  
  iVar1 = iRam20106c68;
  if (*(char *)(iRam20106c68 + 0xa8) != '\0') {
    func_0x0c5966b0(*(undefined4 *)(iRam20106c68 + 0x1c),0xc65b79d,*(char *)(iRam20106c68 + 0xa8),
                    iRam20106c68,in_r3);
    iVar1 = iRam20106c68;
    *(undefined1 *)(iRam20106c68 + 0xa8) = 0;
  }
  FUN_0c657b40(*(undefined4 *)(iVar1 + 8));
  if (iRam20106c68 != 0) {
    func_0x0c596b38();
    iRam20106c68 = 0;
  }
  return;
}


