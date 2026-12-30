// FUN_0c16f274 @ 0xc16f274  (thumb)

void FUN_0c16f274(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint auStack_2c [3];
  
  puVar5 = auStack_2c;
  for (uVar1 = FUN_0c16c5b0(puVar5,3); uVar1 < 3; uVar1 = uVar1 + 1) {
    uVar2 = *(uint *)(uVar1 * 4 + 0x2ccdab08);
    if (uVar2 != 0) {
      uVar2 = *(uint *)(uVar2 + 0x44);
    }
    puVar5[uVar1] = uVar2;
  }
  iVar6 = 0;
  piVar7 = (int *)0x2ccdab08;
  do {
    if (*piVar7 != 0) {
      *(uint *)(*piVar7 + 0x4c) = *puVar5;
      while (*puVar5 != 0) {
        uVar1 = FUN_0c164a18();
        iVar3 = iVar6;
        if (uVar1 < *(byte *)(iVar6 + 0x2ccdab03)) {
          if (iVar6 != 0) {
            if (iVar6 == 2) {
              iVar3 = 0x40;
            }
            else {
              iVar3 = 0x20;
            }
          }
        }
        else {
          func_0x0c4c83c0(0x14,0x2cccf184,0x2ccdaa08,iVar6,uVar1,(uint)*(byte *)(iVar6 + 0x2ccdab03)
                         );
          FUN_0c124180(0x2ccda9ec,0xa1,0x2cccf1af);
        }
        pcVar4 = *(code **)((iVar3 + uVar1 & 0xff) * 4 + 0x200fe544);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)();
        }
        *puVar5 = *puVar5 & ~(1 << (uVar1 & 0xff));
      }
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar6 != 3);
  return;
}


