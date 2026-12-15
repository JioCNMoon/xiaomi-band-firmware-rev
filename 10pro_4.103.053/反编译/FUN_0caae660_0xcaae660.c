// FUN_0caae660 @ 0xcaae660  (thumb)

void FUN_0caae660(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  code *pcVar13;
  
  iVar4 = FUN_0cab2c14();
  if (iVar4 == 0) {
    iVar4 = FUN_0caaf2b4(0x2cd06f74);
    if (iVar4 == 0) {
      return;
    }
    uVar6 = 0x2cd0724c;
    goto code_r0x0c1e805c;
  }
  puVar9 = *(undefined4 **)(iVar4 + 0x40);
  piVar12 = (int *)(iVar4 + 0x3c);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)FUN_0c914ed4(0x168);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = *(undefined4 **)(iVar4 + 0x40);
    }
    else {
      func_0x0cbbb510(puVar9,0,0x168);
      puVar9[2] = 0xcaadfbd;
      puVar9[5] = 0xcaadf6d;
      puVar9[3] = 0xcaadf61;
      uVar6 = FUN_0c1e8090();
      puVar9[1] = uVar6;
      FUN_0caab760(puVar9);
      puVar9[0x59] = piVar12;
      *puVar9 = 0;
      *(undefined4 **)(iVar4 + 0x40) = puVar9;
    }
  }
  FUN_0caab584(piVar12,0x21);
  puVar9[0x58] = param_4;
  if ((param_2 == 0) || ((char)param_3 < '\x01')) {
    *(undefined1 *)(puVar9 + 6) = 0;
  }
  else {
    *(undefined1 *)(puVar9 + 6) = 1;
    func_0x0cbbb510((int)puVar9 + 0x19,0,0x80);
    func_0x0cbbb388((int)puVar9 + 0x19,param_2,param_3);
    *(char *)((int)puVar9 + 0x99) = (char)param_3;
  }
  iVar5 = FUN_0caab688(piVar12);
  iVar10 = *(int *)(iVar4 + 0x40);
  pcVar13 = *(code **)(iVar10 + 0x160);
  if (iVar5 == 0) {
    if (pcVar13 != (code *)0x0) {
      uVar8 = 5;
LAB_0caae6b6:
      *(undefined1 *)(iVar10 + 0x10c) = uVar8;
      uVar6 = FUN_0caab7bc(piVar12);
      (*pcVar13)(uVar6,iVar10 + 0x10c);
    }
  }
  else if (pcVar13 != (code *)0x0) {
    uVar8 = 6;
    goto LAB_0caae6b6;
  }
  FUN_0caab76c(puVar9,60000);
  piVar7 = (int *)FUN_0caab3d4();
  if (piVar7 == (int *)0x0) {
    *(undefined1 *)(puVar9 + 0x44) = 8;
LAB_0caae75e:
    iVar5 = *(int *)(iVar4 + 0x40);
    pcVar13 = *(code **)(iVar5 + 0x160);
    if (pcVar13 != (code *)0x0) {
      *(undefined1 *)(iVar5 + 0x10c) = 8;
      uVar6 = FUN_0caab7bc(piVar12);
      (*pcVar13)(uVar6,iVar5 + 0x10c);
    }
    FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0x50));
    bVar1 = *(byte *)(iVar4 + 0x54);
    FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0x50));
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar7 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar7 = piVar12;
    }
    FUN_0c1e7488(*(undefined4 *)(*piVar7 + 0x10));
    uVar6 = 0;
  }
  else {
    FUN_0c1e7860((int)puVar9 + 0xaa,0x10);
    func_0x0cbbb388(*piVar7 + 2,(int)puVar9 + 0xaa,0x10);
    iVar5 = FUN_0cab9478(iVar4 + 0x44,piVar7[1],puVar9 + 0x3f);
    if (iVar5 != 0) {
      iVar5 = FUN_0caaf2b4(0x2cd06f74);
      if (iVar5 != 0) {
        FUN_0c1e805c(0x2cd07278);
      }
      *(undefined1 *)(puVar9 + 0x44) = 8;
      FUN_0caab418(piVar7);
      goto LAB_0caae75e;
    }
    cVar2 = *(char *)(puVar9 + 6);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)piVar7 + 9) = 1;
    }
    *(char *)(piVar7 + 2) = cVar2;
    FUN_0caaac50(param_1,0x1a,0x1e,piVar7);
    FUN_0caab418(piVar7);
    uVar6 = 1;
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0x50));
  bVar1 = *(byte *)(iVar4 + 0x54);
  FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0x50));
  if ((bVar1 & 0xf0) != 0) {
    piVar7 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar7 = piVar12;
    }
    puVar9 = (undefined4 *)*piVar7;
    FUN_0c1e80b8(puVar9[1]);
    uVar11 = *puVar9;
    *puVar9 = uVar6;
    FUN_0c1e80ec(puVar9[1]);
    if (puVar9[3] == 0) {
      uVar3 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar3) {
        uVar6 = 0x2cd05ca4;
        goto code_r0x0c1e805c;
      }
    }
    else {
      uVar3 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar3) {
        (*(code *)puVar9[3])(uVar11);
        (*(code *)puVar9[3])(uVar6);
        uVar6 = 0x2cd05c7c;
code_r0x0c1e805c:
        FUN_0ca4ef74(6,uVar6);
        return;
      }
    }
  }
  return;
}


