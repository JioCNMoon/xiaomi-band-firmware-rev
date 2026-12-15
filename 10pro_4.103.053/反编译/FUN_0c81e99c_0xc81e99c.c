// FUN_0c81e99c @ 0xc81e99c  (thumb)

void FUN_0c81e99c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined1 *puStack_2c;
  
  if (piRam20115364 == (int *)0x0) {
    piRam20115364 = (int *)FUN_0c836780();
  }
  piVar2 = piRam20115364;
  uRam200e8f98 = FUN_0c824e54();
  if ((piVar2 != (int *)0x0) && (0 < piVar2[1])) {
    iVar1 = -(piVar2[1] * 4 + 7U & 0xfffffff8);
    iVar5 = 0;
    puVar7 = (undefined4 *)((int)&uStack_34 + iVar1);
    do {
      uVar3 = (**(code **)(*piVar2 + iVar5 * 4))();
      uVar4 = piVar2[1];
      iVar5 = iVar5 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar3;
    } while (iVar5 < (int)uVar4);
    (*pcRam200eb224)(0x200e8f54,auStack_30 + iVar1,uVar4 & 0xffff);
    if (0 < piVar2[3]) {
      iVar5 = -(piVar2[3] * 4 + 7U & 0xfffffff8);
      iVar6 = 0;
      puVar7 = (undefined4 *)((int)&uStack_34 + iVar5 + iVar1);
      puStack_2c = auStack_30 + iVar1;
      do {
        uVar3 = (**(code **)(piVar2[2] + iVar6 * 4))();
        uVar4 = piVar2[3];
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar3;
      } while (iVar6 < (int)uVar4);
      (*pcRam200eb23c)(0x200e8f54,auStack_30 + iVar5 + iVar1,uVar4 & 0xffff);
    }
  }
  return;
}


