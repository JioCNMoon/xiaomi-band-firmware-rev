// FUN_0c6ba934 @ 0xc6ba934  (thumb)

void FUN_0c6ba934(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_0c280a18();
  piVar3 = (int *)*piRam200dc980;
  piVar2 = piRam200dc980;
  while (piVar1 = piVar3, piVar2 != (int *)0x200dc980) {
    (*(code *)*puRam200dc9ec)(piVar2 + 2,3);
    puVar4 = (undefined4 *)piVar2[1];
    *(undefined4 **)(*piVar2 + 4) = puVar4;
    *puVar4 = *piVar2;
    FUN_0ca57f88(piVar2);
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}


