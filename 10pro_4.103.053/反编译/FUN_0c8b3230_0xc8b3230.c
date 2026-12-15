// FUN_0c8b3230 @ 0xc8b3230  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b3230(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined1 auStack_2a8 [128];
  undefined2 *puStack_228;
  undefined4 uStack_224;
  undefined2 uStack_128;
  undefined1 uStack_126;
  
  func_0x0c596e18(auStack_2a8,0,0x80);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfc178);
    return;
  }
  FUN_0ca46938(auStack_2a8,0x80,0x2cbe8de4,param_1);
  piVar7 = *(int **)(iRam20116fbc + 0x70);
  iVar8 = iRam20116fbc + 0x70;
  while( true ) {
    if ((int *)iVar8 == piVar7) {
      return;
    }
    iVar4 = func_0x0c597140(piVar7 + 2,auStack_2a8);
    iVar6 = iRam20116fbc;
    if (iVar4 == 0) break;
    piVar7 = (int *)*piVar7;
  }
  bVar1 = *(byte *)(piVar7 + 0x22);
  uVar11 = (uint)bVar1;
  if (uVar11 == 3) {
    return;
  }
  piVar10 = (int *)(iRam20116fbc + 0x70);
  piVar7 = *(int **)(iRam20116fbc + 0x70);
  while (piVar10 != piVar7) {
    while( true ) {
      piVar9 = piVar7;
      piVar12 = piVar9 + 2;
      iVar4 = func_0x0c597140(piVar12,auStack_2a8);
      iVar8 = iRam20116fbc;
      if (iVar4 != 0) break;
      piVar7 = (int *)*piVar9;
      if (piVar10 == piVar7) goto LAB_0c8b32fe;
      if (piVar9 != (int *)0x0) {
        if ((char)piVar7[0x22] == '\x02') {
          piVar7 = (int *)*piVar7;
          if (piVar10 != piVar7) goto LAB_0c8b32ea;
          piVar7 = (int *)(uint)*(byte *)(piVar9 + 0x24);
          if (piVar7 == (int *)0x0) goto LAB_0c8b3462;
          goto LAB_0c8b357a;
        }
        if (*(char *)((int)piVar7 + 0x91) == '\0') {
          if ((char)piVar9[0x24] != '\0') goto LAB_0c8b3316;
          goto LAB_0c8b3462;
        }
        piVar7 = (int *)*piVar7;
        if (piVar10 != piVar7) goto LAB_0c8b32ea;
        piVar7 = (int *)0x0;
        goto LAB_0c8b3306;
      }
    }
    piVar7 = (int *)*piVar9;
  }
LAB_0c8b3440:
  FUN_0ca4ef40(3,0,0x2ccc73dc,0x2cc66bd0,0x2cdfc178,auStack_2a8);
  return;
  while (piVar7 = (int *)*piVar7, piVar10 != piVar7) {
LAB_0c8b32ea:
    if (((char)piVar7[0x22] != '\x02') && (*(char *)((int)piVar7 + 0x91) == '\0'))
    goto LAB_0c8b3300;
  }
LAB_0c8b32fe:
  piVar7 = (int *)0x0;
LAB_0c8b3300:
  if (piVar9 == (int *)0x0) goto LAB_0c8b3440;
LAB_0c8b3306:
  if ((char)piVar9[0x24] == '\0') {
LAB_0c8b3462:
    if (*(int **)(iRam20116fbc + 0x68) == piVar9) {
      bVar3 = false;
      goto LAB_0c8b365e;
    }
    bVar3 = false;
joined_r0x0c8b3478:
    if (piVar7 == (int *)0x0) {
      cVar2 = *(char *)((int)piVar9 + 0x9b);
      goto joined_r0x0c8b3482;
    }
  }
  else {
    if (piVar7 == (int *)0x0) {
LAB_0c8b357a:
      piVar7 = *(int **)(iVar6 + 0x70);
      while( true ) {
        if (piVar10 == piVar7) {
          FUN_0ca4ef40(3,0,0x2ccc7410,0x2cc66bd0,0x2cdfc178,auStack_2a8);
          return;
        }
        if ((((char)piVar7[0x22] != '\x02') && (piVar7 != piVar9)) &&
           (*(char *)((int)piVar7 + 0x91) == '\0')) break;
        piVar7 = (int *)*piVar7;
      }
    }
LAB_0c8b3316:
    *(undefined1 *)(piVar7 + 0x24) = 1;
    *(int **)(iVar8 + 0x48) = piVar7;
    FUN_0ca4ef40(6,0,0x2ccc7448,0x2cc66bd0,0x2cdfc178,piVar7 + 2);
    if (*(int **)(iRam20116fbc + 0x68) == piVar9) {
      bVar3 = true;
LAB_0c8b365e:
      FUN_0c8ae76c(*(undefined1 *)(iRam20116fbc + 0x6c),*(undefined1 *)(iRam20116fbc + 0x6d));
      *(undefined4 *)(iRam20116fbc + 0x68) = 0;
      goto joined_r0x0c8b3478;
    }
    bVar3 = true;
  }
  if ((char)piVar7[0x24] != '\0') {
    FUN_0c8b2fb4(piVar7,0,1);
  }
  cVar2 = *(char *)((int)piVar9 + 0x9b);
joined_r0x0c8b3482:
  if (cVar2 != '\0') {
    func_0x0c596e18(&uStack_128,0,0x100);
    FUN_0ca46938(&uStack_128,0x100,0x2ccc5be8,
                 *(undefined4 *)((uint)*(byte *)(piVar9 + 0x22) * 4 + 0x20116f94),piVar12,0x2ccc6a50
                );
    uStack_224 = 0;
    puStack_228 = &uStack_128;
    FUN_0c8f7474(0x28,&puStack_228,1);
  }
  if ((bVar1 & 0xfd) == 0) {
    if (param_2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc74a4,0x2cc66bd0,0x2cdfc178,piVar12);
      piVar7 = (int *)piVar9[1];
      *(int **)(*piVar9 + 4) = piVar7;
      *piVar7 = *piVar9;
      *piVar9 = 0;
      piVar9[1] = 0;
      FUN_0c8ae26c(piVar9);
    }
    else {
      *(undefined2 *)(piVar9 + 0x24) = 0x100;
      FUN_0ca4ef40(6,0,0x2ccc7470,0x2cc66bd0,0x2cdfc178,piVar12);
      if (piVar9[0x31] != 0) {
        FUN_0c8adf90();
      }
      piVar7 = (int *)piVar9[1];
      piVar9[0x31] = 0;
      *(int **)(*piVar9 + 4) = piVar7;
      *piVar7 = *piVar9;
      *piVar9 = 0;
      piVar9[1] = 0;
      iVar8 = *(int *)(iVar6 + 0x74);
      *piVar9 = (int)piVar10;
      piVar9[1] = iVar8;
      **(undefined4 **)(iVar6 + 0x74) = piVar9;
      *(int **)(iVar6 + 0x74) = piVar9;
    }
  }
  else {
    piVar7 = (int *)piVar9[1];
    *(int **)(*piVar9 + 4) = piVar7;
    *piVar7 = *piVar9;
    *piVar9 = 0;
    piVar9[1] = 0;
    FUN_0c8ae26c(piVar9);
  }
  func_0x0c596e18(&puStack_228,0,0x100);
  FUN_0ca46938(&puStack_228,0x100,0x2cbf3b7c,*(undefined4 *)(uVar11 * 4 + 0x20116f94),auStack_2a8);
  func_0x0c596e18(&uStack_128,0,0x100);
  uVar5 = func_0x0c596bc8();
  FUN_0ca46938(&uStack_128,0x100,0x2ccc74d4,&puStack_228,uVar5);
  iVar8 = FUN_0ca28f60(&puStack_228,&uStack_128);
  if (iVar8 == 0) {
    iVar8 = FUN_0ca4e878(&uStack_128);
    if (iVar8 == 0) {
      FUN_0c913794(&uStack_128);
    }
    else {
      iVar6 = FUN_0c8eea70(0xc8ad3ed,iVar8,0,0);
      if (iVar6 < 0) {
        FUN_0c913794(iVar8);
        FUN_0ca57f88(iVar8);
      }
    }
  }
  else {
    FUN_0c913794(&puStack_228);
  }
  FUN_0ca4ef40(6,0,0x2ccc74e0,0x2cc66bd0,0x2cdfc178,&puStack_228);
  if (uVar11 == 1) {
    func_0x0c596e18(&puStack_228,0,0x100);
    FUN_0ca46938(&puStack_228,0x100,0x2ccc5be8,uRam20116fa0,auStack_2a8,0x2ccc62bc);
    iVar8 = FUN_0ca53f70(&puStack_228,0);
    if (iVar8 == 0) {
      uStack_128 = 0;
      uStack_126 = 0;
      iVar8 = FUN_0c8b135c(&puStack_228,&uStack_128);
      if (iVar8 < 0) {
        FUN_0ca4ef40(3,0,0x2ccc6f5c,0x2cc66bd0,0x2cdfc178,param_1);
      }
      FUN_0c8b3230(auStack_2a8,1);
    }
  }
  if (((bVar3) && (cRam20116fb4 != '\0')) && (iRam20116fb8 != 0)) {
    FUN_0c8af53c();
  }
  return;
}


