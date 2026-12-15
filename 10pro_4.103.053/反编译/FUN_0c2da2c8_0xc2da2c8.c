// FUN_0c2da2c8 @ 0xc2da2c8  (thumb)

int FUN_0c2da2c8(int param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbStack_30;
  int aiStack_2c [2];
  
  uVar8 = (uint)*param_2;
  pbStack_30 = (byte *)0x0;
  aiStack_2c[0] = 0;
  pbVar5 = (byte *)(uint)(uVar8 == 0x25);
  pbVar11 = param_2;
  if (uVar8 == 0x25) {
    uVar8 = (uint)param_2[1];
    pbVar11 = param_2 + (int)pbVar5;
  }
  pbVar10 = pbVar11;
  if (uVar8 == 0) {
LAB_0c2da3fa:
    FUN_0c2d1c04(param_1,0x2cbf46ac,uVar8);
    return 0;
  }
  do {
    if (((9 < uVar8 - 0x30) && (0x19 < (uVar8 & 0xffffffdf) - 0x41)) && (uVar8 != 0x5f)) break;
    pbVar10 = pbVar10 + 1;
    uVar8 = (uint)*pbVar10;
  } while (uVar8 != 0);
  uVar8 = (int)pbVar10 - (int)pbVar11;
  if (0x7f < uVar8 - 1) goto LAB_0c2da3fa;
  if (pbVar5 == (byte *)0x0) {
LAB_0c2da320:
    if (*pbVar10 == 0x40) {
      pbVar10 = pbVar10 + 1;
      iVar6 = func_0x0c597140(pbVar10,0x2cc47d74);
      if (iVar6 == 0) {
        uVar7 = FUN_0ca47eb0();
        iVar4 = FUN_0c2d6374(&pbStack_30,aiStack_2c,uVar7);
      }
      else {
        iVar6 = FUN_0ca46f2c(pbVar10,0x2ccd8730);
        if (iVar6 == 0) {
          FUN_0c2d1c7c(param_1,0x2ccf4490,pbVar10);
          return 0x15;
        }
        iVar4 = FUN_0c2d6374(&pbStack_30,aiStack_2c,iVar6);
        FUN_0ca47014(iVar6);
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      bVar1 = true;
    }
    else {
      if (*pbVar10 != 0x3d) {
        FUN_0c2d1c04(param_1,0x2cbf46fc,param_2);
        return 0;
      }
      pbStack_30 = pbVar10 + 1;
      aiStack_2c[0] = func_0x0c5975d8();
      bVar1 = false;
    }
  }
  else {
    pbVar5 = (byte *)FUN_0c2a51ec(pbVar11);
    if (*pbVar10 == 0) {
      if (pbVar5 == (byte *)0x0) {
        FUN_0c2d1c7c(param_1,0x2cbf46d8,pbVar11);
        return 0x16;
      }
LAB_0c2da3dc:
      pbStack_30 = pbVar5;
      aiStack_2c[0] = func_0x0c5975d8(pbVar5);
    }
    else if (pbVar5 != (byte *)0x0) goto LAB_0c2da3dc;
    if (pbStack_30 == (byte *)0x0) goto LAB_0c2da320;
    bVar1 = false;
  }
  iVar6 = aiStack_2c[0];
  pbVar10 = pbStack_30;
  for (piVar9 = *(int **)(param_1 + 0x2c); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    uVar2 = func_0x0c5975d8(piVar9[1]);
    if ((uVar8 == uVar2) && (iVar4 = FUN_0ca4eea8(pbVar11,piVar9[1],uVar8), iVar4 == 0)) {
      FUN_0c2d1bd4(param_1,0x2cbf4720,piVar9[1]);
      break;
    }
  }
  puVar3 = (undefined4 *)ps_record_2(0x10,1);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c2da432:
    if (bVar1) {
LAB_0c2da46e:
      FUN_0ca57f88(pbStack_30);
    }
  }
  else {
    iVar4 = FUN_0ca57fd4(uVar8 + 1);
    if (iVar4 == 0) {
      puVar3[1] = 0;
      FUN_0ca57f88(puVar3[2]);
      FUN_0ca57f88(puVar3[1]);
      FUN_0ca57f88(puVar3);
      goto LAB_0c2da432;
    }
    func_0x0c595e30(iVar4,pbVar11,uVar8);
    *(undefined1 *)(iVar4 + uVar8) = 0;
    puVar3[1] = iVar4;
    if (bVar1) {
      puVar3[2] = pbVar10;
      if (pbVar10 != (byte *)0x0) goto LAB_0c2da3ac;
      FUN_0ca57f88(iVar4);
      FUN_0ca57f88(puVar3);
      goto LAB_0c2da46e;
    }
    iVar4 = FUN_0ca57fd4(iVar6 + 1);
    if (iVar4 != 0) {
      if (iVar6 != 0) {
        func_0x0c595e30(iVar4,pbVar10,iVar6);
      }
      puVar3[2] = iVar4;
      *(undefined1 *)(iVar4 + iVar6) = 0;
LAB_0c2da3ac:
      iVar4 = 0;
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      puVar3[3] = iVar6;
      *puVar3 = uVar7;
      *(undefined4 **)(param_1 + 0x2c) = puVar3;
      goto LAB_0c2da3be;
    }
    FUN_0ca57f88(puVar3[1]);
    FUN_0ca57f88(puVar3);
  }
  iVar4 = 0xe;
LAB_0c2da3be:
  FUN_0c29f0b4(pbVar5);
  return iVar4;
}


