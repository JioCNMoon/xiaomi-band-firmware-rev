// FUN_0c8187a0 @ 0xc8187a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8187a0(void)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint in_r3;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_0c85475c();
  FUN_0c124180(0x2cc9c2b4,0xe5);
  uVar1 = uRambf00bdd2;
  *unaff_r5 = unaff_r5;
  unaff_r5[1] = in_r3;
  unaff_r5[2] = 0xbf00bd98;
  piVar2 = (int *)~in_r3;
  *unaff_r5 = unaff_r5;
  unaff_r5[1] = 0xbf00bd98;
  unaff_r5[2] = 0;
  *unaff_r5 = unaff_r5;
  unaff_r5[1] = 0xbf00bd98;
  unaff_r5[2] = 0;
  unaff_r5[3] = unaff_r6;
  *unaff_r5 = 0xbf00bd98;
  piRambf00bda4 = piVar2;
  unaff_r5[1] = unaff_r5 + 1;
  unaff_r5[2] = 0xbf00bd98;
  unaff_r5[3] = 0;
  unaff_r5[4] = unaff_r7;
  uVar7 = 0;
  uVar6 = 0xbf00bd98;
  piVar3 = (int *)FUN_0c83f490();
  if (piVar3 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar3 + 0x30);
    if (*(code **)(*piVar2 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(piVar2 + 0xd) << 0x1f) < 0) {
        iVar4 = piVar2[0xf];
      }
      else {
        iVar4 = (int)piVar2 + 0x35;
      }
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0x40))(piVar2);
    }
    if (pcVar5 != _FUN_0c818828) {
      (*pcVar5)(piVar3,uVar1,iVar4,_FUN_0c818828,uVar6,uVar7);
      return;
    }
  }
  return;
}


