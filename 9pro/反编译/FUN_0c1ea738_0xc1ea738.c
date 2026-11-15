//  @ 0xc1ea738  (thumb)

char FUN_0c1ea738(int param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  undefined1 auStack_48 [4];
  undefined2 uStack_44;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  cVar9 = '\0';
  piVar11 = (int *)0x200bf410;
  do {
    iVar8 = *piVar11;
    if (iVar8 != 0) {
      if (*(char *)(iVar8 + 4) == '\x02') {
        if (cVar9 != '\0') {
          func_0x0c1d99dc(*(undefined4 *)(param_1 + 0x2c));
          *(undefined4 *)(param_1 + 0x2c) = 0;
          return '\x02';
        }
        sVar1 = *(short *)(iVar8 + 0x10);
        if (((-1 < (int)((uint)*(byte *)(iVar8 + 0x12) << 0x1f)) ||
            (iVar5 = func_0x0c1d7c66(param_2), iVar5 != 0)) &&
           (iVar5 = func_0x0c1d7bd4(param_2,iVar8 + 8,(int)sVar1), iVar5 != 0)) goto LAB_0c1ea860;
        sVar1 = *(short *)(iVar8 + 8);
        sVar2 = *(short *)(iVar8 + 10);
        sVar3 = *(short *)(iVar8 + 0xc);
        sVar4 = *(short *)(iVar8 + 0xe);
        iVar5 = func_0x0c1d9b80(((*(byte *)(iVar8 + 0x12) & 1) * 0xd + 0x2a) * 4);
        if (iVar5 == 0) {
          uVar6 = 0x441;
LAB_0c1ea7e0:
          func_0x0c1d97ec(3,0x2c684ff4,uVar6,0x2c6893b5,0x2c67df9c);
          return '\x03';
        }
        iVar7 = (int)(short)((sVar4 + 1) - sVar2);
        iVar10 = (int)(short)((sVar3 + 1) - sVar1);
        if (iVar10 <= iVar7) {
          iVar7 = iVar10;
        }
        *(int *)(param_1 + 0x2c) = iVar5;
        *(undefined4 *)(param_1 + 0x28) = 0;
        iVar10 = iVar7 >> 1;
        if ((int)*(short *)(iVar8 + 0x10) <= iVar7 >> 1) {
          iVar10 = (int)*(short *)(iVar8 + 0x10);
        }
        iVar7 = FUN_0c1e6a18(iVar5,iVar8 + 8,iVar10);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar7 * 4;
        if ((*(byte *)(iVar8 + 0x12) & 1) != 0) {
          iVar8 = FUN_0c1e6a18(iVar5 + iVar7 * 4,param_2,0);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar8 * 4;
        }
        iVar8 = *(int *)(param_1 + 0x28) + 4;
        *(int *)(param_1 + 0x28) = iVar8;
        *(undefined4 *)(iVar5 + (((uint)(iVar8 * 0x4000) >> 0x10) + 0x3fffffff) * 4) = 0;
      }
      else if (*(char *)(iVar8 + 4) == '\x01') {
        if (cVar9 != '\0') {
          func_0x0c1d99dc(*(undefined4 *)(param_1 + 0x2c));
          *(undefined4 *)(param_1 + 0x2c) = 0;
          return '\x02';
        }
        iVar7 = (int)*(short *)(iVar8 + 0xc);
        iVar5 = (int)*(short *)(iVar8 + 0xe);
        if (iVar7 == iVar5) {
          return '\0';
        }
        for (; 0x168 < iVar7; iVar7 = (int)(short)((short)iVar7 + -0x168)) {
        }
        for (; iVar7 < 0; iVar7 = (int)(short)((short)iVar7 + 0x168)) {
        }
        for (; 0x168 < iVar5; iVar5 = (int)(short)((short)iVar5 + -0x168)) {
        }
        for (; iVar5 < iVar7; iVar5 = (int)(short)((short)iVar5 + 0x168)) {
        }
        func_0x0c1c3dd8(auStack_48);
        fStack_30 = (float)(longlong)iVar7;
        fStack_2c = (float)(longlong)iVar5;
        fStack_34 = (float)(longlong)(int)(short)((param_2[2] + 1) - *param_2);
        uStack_44 = (undefined2)(int)(fStack_34 - 1.0);
        uVar6 = FUN_0c1e7c98(2,auStack_48);
        iVar5 = func_0x0c1d9b80();
        if (iVar5 == 0) {
          uVar6 = 0x482;
          goto LAB_0c1ea7e0;
        }
        FUN_0c1ea444(iVar5,2,iVar8 + 8,auStack_48);
        *(undefined4 *)(param_1 + 0x28) = uVar6;
        *(int *)(param_1 + 0x2c) = iVar5;
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      cVar9 = '\x01';
    }
LAB_0c1ea860:
    piVar11 = piVar11 + 2;
    if (piVar11 == (int *)0x200bf490) {
      return '\x03' - cVar9;
    }
  } while( true );
}


