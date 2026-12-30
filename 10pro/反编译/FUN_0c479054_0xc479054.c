// FUN_0c479054 @ 0xc479054  (thumb)

int * FUN_0c479054(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  iVar1 = FUN_0c477854();
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x34);
    if (iVar1 + 0x30 != iVar4) {
      iVar11 = *(int *)(iVar4 + 4);
      do {
        iVar9 = iVar11;
        if ((param_1[5] == *(int *)(iVar4 + -0x28)) &&
           (*(char *)(param_1 + 10) == *(char *)(iVar4 + -0x14))) {
          uVar7 = *(undefined4 *)(iVar4 + -4);
          *(undefined1 *)(iVar4 + -0x34) = *(undefined1 *)(param_1 + 2);
          *(undefined1 *)(iVar4 + -0x2c) = *(undefined1 *)(param_1 + 4);
          *(undefined1 *)(iVar4 + -0x14) = *(undefined1 *)(param_1 + 10);
          func_0x0c4c8980(0x201113dc,0,0x20);
          FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,uVar7);
          FUN_0c475c50(0x201113dc,(int *)(iVar4 + -0x3c),0x48);
          FUN_0c130d20(6,0x2cba342c,0x2cba48a8,0x2cd22d50);
          return (int *)(iVar4 + -0x3c);
        }
        iVar11 = *(int *)(iVar9 + 4);
        iVar4 = iVar9;
      } while (iVar1 + 0x30 != iVar9);
    }
  }
  uVar7 = param_1[3];
  uVar3 = *param_1;
  uVar6 = param_1[1];
  FUN_0c130d20(6,0x2cba32a8,0x2cba48a8,0x2cd22d50,uVar6,uVar3,uVar7);
  piVar2 = (int *)func_0x0c4c7a40(0x48);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cba281c,0x2cba2854,0x2cd22f14,uVar6,uVar3,uVar7);
    FUN_0c130d20(3,0x2cba32d0,0x2cba2854,0x2cd22d50);
  }
  else {
    func_0x0c4c9520(piVar2,0,0x48);
    func_0x0c4c89d0(piVar2,param_1,0x38);
    FUN_0c130d20(6,0x2cba3300,0x2cba48a8,0x2cd22f14,uVar6,uVar3,uVar7);
    piVar5 = (int *)0x201113f8;
    iVar1 = 0;
    piVar2[6] = 0;
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 != 0xaa) {
        *(undefined4 *)(iVar1 * 4 + 0x201113fc) = 0xaa;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x14);
    piVar2[0xe] = iVar1;
    FUN_0c130d20(6,0x2cba331c,0x2cba48a8,0x2cd22d3c);
    FUN_0c47790c(piVar2);
    piVar2[6] = 0;
    iRam201113d8 = iRam201113d8 + 1;
    uVar13 = FUN_0c131664();
    *(undefined8 *)(piVar2 + 8) = uVar13;
    FUN_0c475c50(0x2cba3338,0x201113d8,4);
    iVar1 = piVar2[0xe];
    func_0x0c4c8980(0x201113dc,0,0x20);
    FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,iVar1);
    FUN_0c475c50(0x201113dc,piVar2,0x48);
    if (((char)piVar2[10] == '\x01') && ((char)piVar2[2] != '\0')) {
      FUN_0c130d20(4,0x2cba334c,0x2cba48a8,0x2cd22d50,piVar2[1],*piVar2,piVar2[5]);
      iVar1 = FUN_0c477854(param_1);
      if (iVar1 != 0) {
        iVar11 = *piVar2;
        iVar4 = piVar2[1];
        uStack_60 = FUN_0c131664(0);
        uVar12 = iVar11 + iVar4 * 0x3c;
        FUN_0c1349ac(&uStack_60,&iStack_54);
        uVar8 = iStack_50 + iStack_4c * 0x3c;
        iVar4 = (int)uVar12 >> 0x1f;
        uVar10 = uVar12 - 10;
        iVar11 = (int)uVar8 >> 0x1f;
        iVar9 = iVar4 + -1 + (uint)(9 < uVar12);
        FUN_0c130d20(6,0x2cba3268,0x2cba48a8,0x2cd22d70,uVar10,iVar9,uVar8,iVar11,uVar12,iVar4);
        if (((int)((iVar11 - iVar4) - (uint)(uVar8 < uVar12)) < 0 !=
             (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)(uVar8 < uVar12)))) &&
           ((int)((iVar11 - iVar9) - (uint)(uVar8 < uVar10)) < 0 ==
            (SBORROW4(iVar11,iVar9) != SBORROW4(iVar11 - iVar9,(uint)(uVar8 < uVar10))))) {
          uVar13 = FUN_0c131664(0);
          uStack_60 = uVar13;
          FUN_0c1349ac(&uStack_60,&iStack_54);
          iVar4 = ((*piVar2 + piVar2[1] * 0x3c) - (iStack_50 + iStack_4c * 0x3c)) * 0x3c - iStack_54
          ;
          FUN_0c130d20(4,0x2cba3380,0x2cba48a8,0x2cd22d50,piVar2[1],*piVar2,iVar4 / 0x3c,iVar4,
                       iStack_4c,iStack_50,iStack_54,*(undefined1 *)(iVar1 + 0x20));
          *(char *)(iVar1 + 0x20) = *(char *)(iVar1 + 0x20) + '\x01';
          FUN_0c47812c();
          FUN_0c130d20(6,0x2cba33cc,0x2cba48a8,0x2cd22d50,piVar2[1],*piVar2,
                       *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                       *(undefined4 *)(iVar1 + 0x2c),*(undefined1 *)(iVar1 + 0x20));
        }
      }
    }
  }
  return piVar2;
}


