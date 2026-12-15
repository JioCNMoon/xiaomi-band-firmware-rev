// FUN_0c851978 @ 0xc851978  (thumb)

void FUN_0c851978(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int aiStack_38 [5];
  int *piStack_24;
  
  piStack_24 = piRam201165b4;
  if (piRam201165b4 != (int *)0x0) {
    piStack_24 = (int *)0x0;
    piVar6 = piRam201165b4;
    do {
      piVar6 = (int *)piVar6[0xc];
      piStack_24 = (int *)((int)piStack_24 + 1U & 0xff);
    } while (piVar6 != (int *)0x0);
  }
  FUN_0c914388(0x2ccbcba8,0x2ccbcb84,&piStack_24);
  piVar6 = piStack_24;
  iVar1 = (int)piStack_24 * -0x30;
  iVar2 = (int)piStack_24 * -0xc;
  iVar12 = (int)piStack_24 * 0x30;
  iVar8 = (int)piStack_24 * -0xc;
  if (0 < (int)piStack_24) {
    piVar10 = (int *)0x0;
    piVar7 = piRam201165b4;
    piVar11 = aiStack_38 + iVar8 + 4;
    do {
      iVar3 = piVar7[1];
      iVar4 = piVar7[2];
      iVar5 = piVar7[3];
      *piVar11 = *piVar7;
      piVar11[1] = iVar3;
      piVar11[2] = iVar4;
      piVar11[3] = iVar5;
      iVar3 = piVar7[5];
      iVar4 = piVar7[6];
      iVar5 = piVar7[7];
      piVar11[4] = piVar7[4];
      piVar11[5] = iVar3;
      piVar11[6] = iVar4;
      piVar11[7] = iVar5;
      iVar3 = piVar7[9];
      iVar4 = piVar7[10];
      iVar5 = piVar7[0xb];
      piVar11[8] = piVar7[8];
      piVar11[9] = iVar3;
      piVar11[10] = iVar4;
      piVar11[0xb] = iVar5;
      piVar10 = (int *)((int)piVar10 + 1);
      piVar7 = (int *)piVar7[0xc];
      piVar11 = piVar11 + 0xc;
    } while (piVar6 != piVar10);
    FUN_0c914388(0x2ccbcba8,0x2ccbcbc8,aiStack_38 + iVar8 + 4,iVar12);
  }
  piVar7 = piStack_24;
  aiStack_38[iVar2] = 0x2cdf02f4;
  aiStack_38[(int)piVar6 * -0xc + 1] = (int)piVar7;
  FUN_0ca4ef40(6,0,0x2ccbcbe8,0x2ccbcb64);
  if (0 < (int)piStack_24) {
    iVar8 = 0;
    puVar9 = &stack0xffffffe2 + iVar1;
    do {
      aiStack_38[(int)piVar6 * -0xc + 1] = iVar8;
      aiStack_38[(int)piVar6 * -0xc + 2] = (int)puVar9;
      aiStack_38[iVar2] = 0x2cdf02f4;
      FUN_0ca4ef40(6,0,0x2ccbcc08,0x2ccbcb64);
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 0x30;
    } while (iVar8 < (int)piStack_24);
  }
  return;
}


