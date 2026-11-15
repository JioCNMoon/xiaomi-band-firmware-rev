// borderRightWidth @ 0xc324e18  (thumb)

void borderRightWidth(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_1;
  for (piVar3 = piRam200d5158; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[-2]) {
    iVar4 = *piVar3;
    if ((param_1 == 0) || (iVar1 == iVar4)) {
      iVar1 = iVar4;
      if (*(short *)((int)piVar3 + 6) == 0x1101) {
        FUN_0c322098(piVar3);
      }
      else if (*(short *)((int)piVar3 + 6) == 0x1124) {
        puVar2 = (undefined4 *)piVar3[3];
        puVar2[2] = puVar2[2] & 0xfffffffe;
        func_0x0c3355ec(*puVar2);
        *(undefined2 *)(piVar3 + 1) = 3;
      }
    }
  }
  return;
}


