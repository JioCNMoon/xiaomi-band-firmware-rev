// FUN_0c365334 @ 0xc365334  (thumb)

undefined4 FUN_0c365334(code *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  if ((char)uRam20102d60 == '\0') {
    (*param_1)(6);
    return 2;
  }
  uRam20102d60 = 0;
  uRam20102d68 = 0;
  piVar4 = piRam20102d7c;
  piVar5 = (int *)*piRam20102d7c;
  if (piRam20102d7c != (int *)0x20102d7c) {
    do {
      piVar2 = (int *)*piRam20102d74;
      piVar3 = piRam20102d74;
      while (piVar1 = piVar2, piVar3 != (int *)0x20102d74) {
        if ((int *)piVar3[8] == piVar4) {
          FUN_0c360af8((*(ushort *)(piVar3 + 2) & 0x1f) * 2 + 1);
          FUN_0c364ea4(piVar3);
          piVar2 = (int *)*piVar1;
          piVar3 = piVar1;
        }
        else {
          piVar2 = (int *)*piVar1;
          piVar3 = piVar1;
        }
      }
      FUN_0c3651a4(piVar4);
      piVar3 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar3;
      *piVar3 = *piVar4;
      FUN_0ca57f88(piVar4);
      bVar6 = piVar5 != (int *)0x20102d7c;
      piVar4 = piVar5;
      piVar5 = (int *)*piVar5;
    } while (bVar6);
  }
  FUN_0c351084(0x20102d64);
  *(int **)(iRam20102d6c + 4) = piRam20102d70;
  *piRam20102d70 = iRam20102d6c;
  iRam20102d6c = 0;
  piRam20102d70 = (int *)0x0;
  piRam20102d74[1] = (int)puRam20102d78;
  *puRam20102d78 = piRam20102d74;
  piRam20102d74 = (int *)0x0;
  puRam20102d78 = (undefined4 *)0x0;
  FUN_0c360a98();
  (*param_1)(6,1);
  return 0;
}


