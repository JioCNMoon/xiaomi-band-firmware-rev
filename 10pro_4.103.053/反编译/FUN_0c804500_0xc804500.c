// FUN_0c804500 @ 0xc804500  (thumb)

int FUN_0c804500(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  iVar2 = iRam20114148;
  if (param_2 == *(int *)(iRam20114148 + 0x5c) && param_1 == *(int *)(iRam20114148 + 0x58)) {
    iVar9 = 0;
LAB_0c8046d6:
    *(undefined1 *)(iRam20114148 + iVar9 * 0x10 + 0x60) = 200;
    uVar8 = (uint)*(byte *)(iVar2 + 0x60);
    uVar5 = (uint)*(byte *)(iVar2 + 0x70);
  }
  else {
    uVar8 = (uint)*(byte *)(iRam20114148 + 0x60);
    if (uVar8 == 0) {
LAB_0c8046ec:
      iVar9 = iRam20114148 + uVar8 * 0x10;
      *(int *)(iVar9 + 0x58) = param_1;
      *(int *)(iVar9 + 0x5c) = param_2;
      *(undefined1 *)(iVar9 + 0x60) = 200;
      uVar8 = (uint)*(byte *)(iVar2 + 0x60);
      uVar5 = (uint)*(byte *)(iVar2 + 0x70);
    }
    else {
      if (param_2 == *(int *)(iRam20114148 + 0x6c) && param_1 == *(int *)(iRam20114148 + 0x68)) {
        iVar9 = 1;
        goto LAB_0c8046d6;
      }
      uVar5 = (uint)*(byte *)(iRam20114148 + 0x70);
      if (uVar5 == 0) {
        uVar8 = 1;
        goto LAB_0c8046ec;
      }
      if (param_2 == *(int *)(iRam20114148 + 0x7c) && param_1 == *(int *)(iRam20114148 + 0x78)) {
        iVar9 = 2;
        goto LAB_0c8046d6;
      }
      if (*(char *)(iRam20114148 + 0x80) == '\0') {
        uVar8 = 2;
        goto LAB_0c8046ec;
      }
      if (*(int *)(iRam20114148 + 0x8c) == param_2 && *(int *)(iRam20114148 + 0x88) == param_1) {
        iVar9 = 3;
        goto LAB_0c8046d6;
      }
      if (*(char *)(iRam20114148 + 0x90) == '\0') {
        uVar8 = 3;
        goto LAB_0c8046ec;
      }
      *(int *)(iRam20114148 + 0x88) = param_1;
      *(int *)(iVar2 + 0x8c) = param_2;
      *(undefined1 *)(iVar2 + 0x90) = 200;
    }
  }
  if (uVar8 < uVar5) {
    uVar1 = *(undefined4 *)(iVar2 + 0x58);
    uVar3 = *(undefined4 *)(iVar2 + 0x5c);
    uVar6 = *(undefined4 *)(iVar2 + 0x60);
    uVar10 = *(undefined4 *)(iVar2 + 100);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x68);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x6c);
    *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar2 + 0x74);
    *(undefined4 *)(iVar2 + 0x68) = uVar1;
    *(undefined4 *)(iVar2 + 0x6c) = uVar3;
    *(undefined4 *)(iVar2 + 0x70) = uVar6;
    *(undefined4 *)(iVar2 + 0x74) = uVar10;
    uVar5 = (uint)*(byte *)(iVar2 + 0x70);
  }
  puVar11 = (undefined4 *)(iVar2 + 0x58);
  uVar8 = (uint)*(byte *)(iVar2 + 0x80);
  if (uVar5 < uVar8) {
    uVar1 = *(undefined4 *)(iVar2 + 0x68);
    uVar3 = *(undefined4 *)(iVar2 + 0x6c);
    uVar6 = *(undefined4 *)(iVar2 + 0x70);
    uVar10 = *(undefined4 *)(iVar2 + 0x74);
    *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar2 + 0x78);
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar2 + 0x7c);
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x80);
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar2 + 0x84);
    *(undefined4 *)(iVar2 + 0x78) = uVar1;
    *(undefined4 *)(iVar2 + 0x7c) = uVar3;
    *(undefined4 *)(iVar2 + 0x80) = uVar6;
    *(undefined4 *)(iVar2 + 0x84) = uVar10;
    uVar8 = (uint)*(byte *)(iVar2 + 0x80);
  }
  if (uVar8 < *(byte *)(iVar2 + 0x90)) {
    uVar1 = *(undefined4 *)(iVar2 + 0x78);
    uVar3 = *(undefined4 *)(iVar2 + 0x7c);
    uVar6 = *(undefined4 *)(iVar2 + 0x80);
    uVar10 = *(undefined4 *)(iVar2 + 0x84);
    *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar2 + 0x88);
    *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar2 + 0x8c);
    *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0x90);
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar2 + 0x94);
    *(undefined4 *)(iVar2 + 0x88) = uVar1;
    *(undefined4 *)(iVar2 + 0x8c) = uVar3;
    *(undefined4 *)(iVar2 + 0x90) = uVar6;
    *(undefined4 *)(iVar2 + 0x94) = uVar10;
  }
  bVar7 = *(byte *)(iVar2 + 0x60);
  if (bVar7 < *(byte *)(iVar2 + 0x70)) {
    uVar1 = *puVar11;
    uVar3 = *(undefined4 *)(iVar2 + 0x5c);
    uVar6 = *(undefined4 *)(iVar2 + 0x60);
    uVar10 = *(undefined4 *)(iVar2 + 100);
    *puVar11 = *(undefined4 *)(iVar2 + 0x68);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x6c);
    *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar2 + 0x74);
    *(undefined4 *)(iVar2 + 0x68) = uVar1;
    *(undefined4 *)(iVar2 + 0x6c) = uVar3;
    *(undefined4 *)(iVar2 + 0x70) = uVar6;
    *(undefined4 *)(iVar2 + 0x74) = uVar10;
    bVar4 = *(byte *)(iVar2 + 0x70);
    if (bVar4 < *(byte *)(iVar2 + 0x80)) goto LAB_0c804680;
  }
  else {
    if (*(byte *)(iVar2 + 0x80) <= *(byte *)(iVar2 + 0x70)) goto LAB_0c80462e;
LAB_0c804680:
    uVar1 = *(undefined4 *)(iVar2 + 0x68);
    uVar3 = *(undefined4 *)(iVar2 + 0x6c);
    uVar6 = *(undefined4 *)(iVar2 + 0x70);
    uVar10 = *(undefined4 *)(iVar2 + 0x74);
    *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar2 + 0x78);
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar2 + 0x7c);
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x80);
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar2 + 0x84);
    *(undefined4 *)(iVar2 + 0x78) = uVar1;
    *(undefined4 *)(iVar2 + 0x7c) = uVar3;
    *(undefined4 *)(iVar2 + 0x80) = uVar6;
    *(undefined4 *)(iVar2 + 0x84) = uVar10;
    bVar4 = *(byte *)(iVar2 + 0x70);
  }
  bVar7 = *(byte *)(iVar2 + 0x60);
  if (bVar7 < bVar4) {
    uVar1 = *puVar11;
    uVar3 = *(undefined4 *)(iVar2 + 0x5c);
    uVar6 = *(undefined4 *)(iVar2 + 0x60);
    uVar10 = *(undefined4 *)(iVar2 + 100);
    *puVar11 = *(undefined4 *)(iVar2 + 0x68);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x6c);
    *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar2 + 0x74);
    *(undefined4 *)(iVar2 + 0x68) = uVar1;
    *(undefined4 *)(iVar2 + 0x6c) = uVar3;
    *(undefined4 *)(iVar2 + 0x70) = uVar6;
    *(undefined4 *)(iVar2 + 0x74) = uVar10;
    bVar7 = *(byte *)(iVar2 + 0x60);
  }
LAB_0c80462e:
  if ((((bVar7 == 200) && (*(undefined1 *)(iVar2 + 0x60) = 4, *(char *)(iVar2 + 0x70) != '\0')) &&
      (*(undefined1 *)(iVar2 + 0x70) = 3, *(char *)(iVar2 + 0x80) != '\0')) &&
     (*(undefined1 *)(iVar2 + 0x80) = 2, *(char *)(iVar2 + 0x90) != '\0')) {
    *(undefined1 *)(iVar2 + 0x90) = 1;
  }
  iVar2 = FUN_0c914388(0x2ccaabc0,0x2ccaabe0,puVar11,0x40);
  iVar2 = iVar2 + -0x40;
  if (iVar2 != 0) {
    iVar2 = -1;
  }
  return iVar2;
}


