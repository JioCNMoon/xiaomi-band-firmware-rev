// FUN_0c63d8b0 @ 0xc63d8b0  (thumb)

int * FUN_0c63d8b0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = FUN_0c63dc6c();
  if (iVar1 != 0) {
    iVar7 = *(int *)(iVar1 + 0x6c) + 1;
    *(int *)(iVar1 + 0x6c) = iVar7;
    if ((iVar7 < 0x33) && (*(char *)(*(int *)(iVar1 + 0xa48) + 0x20) == '\0')) {
      piVar2 = (int *)func_0x0c596660(0x30);
      if (piVar2 != (int *)0x0) {
        iVar8 = *(int *)(iVar1 + 0xa48);
        iVar7 = *(int *)(iVar8 + 0x10);
        iVar4 = *(int *)(iVar8 + 0x14);
        iVar6 = *(int *)(iVar8 + 0x18);
        iVar8 = *(int *)(iVar8 + 0x1c);
        *piVar2 = iVar7;
        piVar2[1] = iVar4;
        piVar2[2] = iVar6;
        piVar2[3] = iVar8;
        piVar2[8] = *(int *)(iVar1 + 0x6c);
        iVar7 = iVar7 - *(int *)(iVar1 + 0x70);
        iVar6 = iVar6 - *(int *)(iVar1 + 0x78);
        if (iVar6 < 0) {
          iVar7 = iVar7 + -1;
          iVar6 = iVar6 + 1000;
        }
        piVar2[4] = iVar7;
        piVar2[5] = iVar7 >> 0x1f;
        piVar2[6] = iVar6;
        iVar7 = piVar2[1];
        iVar4 = piVar2[2];
        iVar6 = piVar2[3];
        *(int *)(iVar1 + 0x70) = *piVar2;
        *(int *)(iVar1 + 0x74) = iVar7;
        *(int *)(iVar1 + 0x78) = iVar4;
        *(int *)(iVar1 + 0x7c) = iVar6;
        uVar5 = piVar2[4];
        uVar3 = *(uint *)(iVar1 + 0x9e8);
        iVar7 = piVar2[5];
        iVar4 = *(int *)(iVar1 + 0x9ec);
        if (((int)((iVar4 - iVar7) - (uint)(uVar3 < uVar5)) < 0 ==
             (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar3 < uVar5)))) &&
           ((iVar7 != iVar4 || uVar5 != uVar3 || (piVar2[6] <= *(int *)(iVar1 + 0x9f0))))) {
          iVar4 = *(int *)(iVar1 + 0x9e4);
        }
        else {
          iVar4 = piVar2[8];
          *(int *)(iVar1 + 0x9e4) = iVar4;
          iVar7 = piVar2[5];
          iVar6 = piVar2[6];
          iVar8 = piVar2[7];
          *(int *)(iVar1 + 0x9e8) = piVar2[4];
          *(int *)(iVar1 + 0x9ec) = iVar7;
          *(int *)(iVar1 + 0x9f0) = iVar6;
          *(int *)(iVar1 + 0x9f4) = iVar8;
          uVar5 = piVar2[4];
          iVar7 = piVar2[5];
        }
        uVar3 = *(uint *)(iVar1 + 0xa00);
        iVar6 = *(int *)(iVar1 + 0xa04);
        if (((int)((iVar7 - iVar6) - (uint)(uVar5 < uVar3)) < 0 !=
             (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)(uVar5 < uVar3)))) ||
           ((iVar6 == iVar7 && uVar3 == uVar5 && (piVar2[6] < *(int *)(iVar1 + 0xa08))))) {
          *(int *)(iVar1 + 0x9f8) = piVar2[8];
          iVar7 = piVar2[5];
          iVar6 = piVar2[6];
          iVar8 = piVar2[7];
          *(int *)(iVar1 + 0xa00) = piVar2[4];
          *(int *)(iVar1 + 0xa04) = iVar7;
          *(int *)(iVar1 + 0xa08) = iVar6;
          *(int *)(iVar1 + 0xa0c) = iVar8;
        }
        piVar2[9] = iVar4;
        piVar2[10] = *(int *)(iVar1 + 0x9f8);
        iVar7 = *(int *)(iVar1 + 0x9e0);
        if (iVar7 < 0x32) {
          iVar4 = iVar1 + iVar7 * 0x30;
          *(int *)(iVar1 + 0x9e0) = iVar7 + 1;
          iVar1 = piVar2[1];
          iVar7 = piVar2[2];
          iVar6 = piVar2[3];
          *(int *)(iVar4 + 0x80) = *piVar2;
          *(int *)(iVar4 + 0x84) = iVar1;
          *(int *)(iVar4 + 0x88) = iVar7;
          *(int *)(iVar4 + 0x8c) = iVar6;
          iVar1 = piVar2[5];
          iVar7 = piVar2[6];
          iVar6 = piVar2[7];
          *(int *)(iVar4 + 0x90) = piVar2[4];
          *(int *)(iVar4 + 0x94) = iVar1;
          *(int *)(iVar4 + 0x98) = iVar7;
          *(int *)(iVar4 + 0x9c) = iVar6;
          iVar1 = piVar2[9];
          iVar7 = piVar2[10];
          iVar6 = piVar2[0xb];
          *(int *)(iVar4 + 0xa0) = piVar2[8];
          *(int *)(iVar4 + 0xa4) = iVar1;
          *(int *)(iVar4 + 0xa8) = iVar7;
          *(int *)(iVar4 + 0xac) = iVar6;
        }
        iVar1 = FUN_0c63dc6c();
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 2) = 0;
        }
        FUN_0c63dce4(4,piVar2);
        return piVar2;
      }
      FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc51ddc,0x2cdc9644);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc51efc,0x2cc51ddc,0x2cdc9644);
    }
  }
  return (int *)0x0;
}


