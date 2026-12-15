// FUN_0c9576ac @ 0xc9576ac  (thumb)

int FUN_0c9576ac(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if ((param_1 != 0) && (piVar3 = piRam200ebc40, piRam200ebc40 != (int *)0x200ebc40)) {
    do {
      if (param_1 == piVar3[2]) {
        if (*(char *)(param_1 + 8) != '\0') {
          return -0x16;
        }
        iVar2 = *(int *)piVar3[3];
        piVar1 = *(int **)(iVar2 + 0x14);
        uVar4 = (uint)*(byte *)((int *)piVar3[3] + 1) + *(int *)(iVar2 + 0xc);
        iVar2 = (**(code **)(*piVar1 + 4))(piVar1,uVar4 & 0xff,2,0);
        if (-1 < iVar2) {
          return iVar2;
        }
        FUN_0ca4ef40(3,0,0x2cce37dc,0x2ce0c488,0x2cce3780,uVar4);
        return iVar2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200ebc40);
  }
  return -0x16;
}


