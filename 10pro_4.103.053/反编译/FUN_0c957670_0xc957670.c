// FUN_0c957670 @ 0xc957670  (thumb)

int FUN_0c957670(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if ((param_1 != 0) && (piVar1 = piRam200ebc40, piRam200ebc40 != (int *)0x200ebc40)) {
    do {
      if (param_1 == piVar1[2]) {
        if (*(char *)(param_1 + 8) != '\0') {
          return -0x16;
        }
        piVar3 = (int *)piVar1[3];
        piVar1 = *(int **)(*piVar3 + 0x14);
        uVar4 = (uint)*(byte *)(piVar3 + 1) + *(int *)(*piVar3 + 0xc);
        iVar2 = (**(code **)(*piVar1 + 4))(piVar1,uVar4 & 0xff,2,*(undefined1 *)((int)piVar3 + 5));
        if (-1 < iVar2) {
          return iVar2;
        }
        FUN_0ca4ef40(3,0,0x2cce37dc,0x2ce0c49c,0x2cce3780,uVar4);
        return iVar2;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x200ebc40);
  }
  return -0x16;
}


