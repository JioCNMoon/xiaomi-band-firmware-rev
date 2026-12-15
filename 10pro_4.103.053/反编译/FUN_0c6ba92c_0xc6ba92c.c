// FUN_0c6ba92c @ 0xc6ba92c  (thumb)

void FUN_0c6ba92c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint unaff_r5;
  
  FUN_0c280a18(0xd,param_2 + 4,param_3,unaff_r5 >> 0x11,*param_2,param_2[1],param_2[2],param_2[3]);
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


