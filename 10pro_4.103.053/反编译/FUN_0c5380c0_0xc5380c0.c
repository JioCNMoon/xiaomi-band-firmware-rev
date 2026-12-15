// FUN_0c5380c0 @ 0xc5380c0  (thumb)

void FUN_0c5380c0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piStack_234;
  undefined1 auStack_230 [536];
  
  iVar6 = *param_1;
  if ((int)((uint)*(byte *)(iVar6 + 0x2c) << 0x1f) < 0) {
    iVar4 = *(int *)(iVar6 + 0x34);
  }
  else {
    iVar4 = iVar6 + 0x2d;
  }
  FUN_0ca6ade8(1,iVar4);
  FUN_0c2795e8(auStack_230);
  uVar2 = FUN_0c39f940(auStack_230);
  *(undefined1 **)(iVar6 + 0x18) = auStack_230;
  FUN_0c5386f0(&piStack_234,auStack_230);
  piVar1 = piStack_234;
  piVar3 = *(int **)(iVar6 + 0x58);
  piStack_234 = (int *)0x0;
  *(int **)(iVar6 + 0x58) = piVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
    piVar1 = piStack_234;
    piStack_234 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0c537ad8(iVar6,uVar2);
  FUN_0c532eb4(*(undefined4 *)(iVar6 + 0xc));
  if ((*(char *)(iVar6 + 0x88) == '\0') &&
     (*(undefined1 *)(iVar6 + 0x88) = 1, *(int *)(iVar6 + 0x80) != 0)) {
    FUN_0c279b1c();
  }
  FUN_0c278684(auStack_230,0);
  FUN_0c39f924(uVar2);
  FUN_0c537f44(iVar6,auStack_230);
  puVar7 = *(undefined4 **)(iVar6 + 0x74);
  for (puVar5 = *(undefined4 **)(iVar6 + 0x70); puVar5 != puVar7; puVar5 = puVar5 + 1) {
    (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5,iVar6,3,0);
  }
  return;
}


