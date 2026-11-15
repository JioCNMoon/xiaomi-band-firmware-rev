//  @ 0xc23d3c4  (thumb)

int * FUN_0c23d3c4(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  piVar1 = (int *)func_0x0c23864c();
  if (piVar1 == (int *)0x0) {
    uVar2 = param_1[3];
    uVar3 = *param_1;
    uVar4 = param_1[1];
    func_0x0c06b0e8(6,0x2c6a7658,0x2c6a5183,0x2c6a8892,uVar4,uVar3,uVar2);
    piVar1 = (int *)FUN_0c23d36c(param_1);
    if (piVar1 != (int *)0x0) {
      iVar6 = 0;
      piVar5 = (int *)0x200cb90c;
      do {
        piVar5 = piVar5 + 1;
        if (*piVar5 != 0xaa) {
          *(undefined4 *)(iVar6 * 4 + 0x200cb910) = 0xaa;
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 10);
      piVar1[0xe] = iVar6;
      func_0x0c06b0e8(6,0x2c6a76ab,0x2c6a5183,0x2c6a87f8,uVar4,uVar3,uVar2);
      FUN_0c23d1cc(piVar1);
      iRam200cb8ec = iRam200cb8ec + 1;
      piVar1[6] = 0;
      uVar13 = func_0x0c06b470(0);
      *(undefined8 *)(piVar1 + 8) = uVar13;
      piVar1[3] = piVar1[0xe];
      func_0x0c06b0e8(6,0x2c6a76c7,0x2c6a5183,0x2c6a8892,piVar1[0xe]);
      func_0x0c3b7478(0x2c6a4f53,0x2c6a54ed,0x200cb8ec,4);
      func_0x0c23759c(piVar1);
      if ((char)piVar1[10] != '\x01') {
        return piVar1;
      }
      if ((char)piVar1[2] == '\0') {
        return piVar1;
      }
      func_0x0c06b0e8(6,0x2c6a76fc,0x2c6a5183,0x2c6a8892,piVar1[1],*piVar1,piVar1[5]);
      iVar6 = func_0x0c2382bc(param_1);
      if (iVar6 == 0) {
        return piVar1;
      }
      iVar9 = *piVar1;
      iVar12 = piVar1[1];
      uStack_60 = func_0x0c06b470(0);
      func_0x0c0712d4(&uStack_60,&iStack_54);
      uVar11 = iStack_4c * 0x3c + iStack_50;
      uVar10 = iVar12 * 0x3c + iVar9;
      iVar9 = (int)uVar11 >> 0x1f;
      iVar12 = (int)uVar10 >> 0x1f;
      uVar7 = uVar10 - 10;
      iVar8 = iVar12 + -1 + (uint)(9 < uVar10);
      func_0x0c06b0e8(6,0x2c6a772e,0x2c6a5183,0x2c6a8925,uVar7,iVar8,uVar11,iVar9,uVar10,iVar12);
      if ((int)((iVar9 - iVar12) - (uint)(uVar11 < uVar10)) < 0 ==
          (SBORROW4(iVar9,iVar12) != SBORROW4(iVar9 - iVar12,(uint)(uVar11 < uVar10)))) {
        return piVar1;
      }
      if ((int)((iVar9 - iVar8) - (uint)(uVar11 < uVar7)) < 0 !=
          (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)(uVar11 < uVar7)))) {
        return piVar1;
      }
      uVar13 = func_0x0c06b470(0);
      uStack_60 = uVar13;
      func_0x0c0712d4(&uStack_60,&iStack_54);
      iVar9 = ((piVar1[1] * 0x3c + *piVar1) - (iStack_4c * 0x3c + iStack_50)) * 0x3c - iStack_54;
      func_0x0c06b0e8(6,0x2c6a776c,0x2c6a5183,0x2c6a8892,piVar1[1],*piVar1,iVar9 / 0x3c,iVar9,
                      iStack_4c,iStack_50,iStack_54,*(undefined1 *)(iVar6 + 0x20));
      *(char *)(iVar6 + 0x20) = *(char *)(iVar6 + 0x20) + '\x01';
      func_0x0c23824c();
      func_0x0c06b0e8(6,0x2c6a77b8,0x2c6a5183,0x2c6a8892,piVar1[1],*piVar1,
                      *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),
                      *(undefined4 *)(iVar6 + 0x2c),*(undefined1 *)(iVar6 + 0x20));
      return piVar1;
    }
    uVar2 = 3;
    uVar4 = 0x2c6a544b;
    uVar3 = 0x2c6a767e;
    piVar1 = (int *)0x0;
  }
  else {
    uVar2 = 6;
    uVar4 = 0x2c6a5183;
    uVar3 = 0x2c6a763a;
  }
  func_0x0c06b0e8(uVar2,uVar3,uVar4,0x2c6a8892);
  return piVar1;
}


