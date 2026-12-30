// FUN_0c7473b4 @ 0xc7473b4  (thumb)

void FUN_0c7473b4(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  uVar1 = 0x10000;
  piVar2 = *(int **)(*piRam2013c038 + 8);
  for (piVar3 = piVar2; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[-1]) {
    while (uVar4 = *(uint *)(*piVar3 + 5),
          uVar1 == (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18)) {
      bVar5 = uVar1 == 0xfffffffe;
      piVar3 = piVar2;
      uVar1 = uVar1 + 1;
      if (bVar5) {
        uVar1 = 0x10000;
      }
    }
  }
  return;
}


