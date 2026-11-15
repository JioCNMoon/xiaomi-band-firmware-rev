/* updateTitleBar @ 0xc9c6994 */

int updateTitleBar(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint *unaff_r9;
  uint unaff_r10;
  uint uVar6;
  int in_r12;
  uint uVar7;
  char in_NG;
  
  if (in_NG == '\0') {
    uVar2 = *(ushort *)(param_2 + 4);
    param_3 = param_3 << 3;
    param_1 = 0x14;
    if (SBORROW4(unaff_r4,0xdb)) {
      return *piRam0c9c69cc;
    }
    uVar7 = (unaff_r10 << 8) >> 0x1c;
    if (SBORROW4(unaff_r4,0xdb)) {
      param_4 = 0xc;
      iRam201400e0 = param_3;
code_r0x0c9c6952:
      param_1 = iRam201400e0 - param_1;
    }
    else {
      param_4 = 0xc;
      uVar3 = 0;
      uVar6 = in_r12 - 2;
      do {
        while( true ) {
          uVar1 = uVar6 & 0xff;
          param_1 = param_1 - param_3;
          if (uVar3 == 0) {
            param_4 = param_4 - 1;
          }
          if (param_4 == uVar7) {
            uVar3 = ~uVar3;
          }
          uVar6 = uVar6 - 1;
          if ((0x80000 >> uVar1 & unaff_r10) != 0) break;
          param_3 = 0x1d;
          iRam201400e0 = 0x1d;
          if (param_1 < 0x1e) goto code_r0x0c9c6952;
        }
        iRam201400e0 = 0x1e;
        param_3 = 0x1e;
      } while (0x1e < param_1);
      param_1 = 0x1e - param_1;
    }
    param_1 = param_1 + 1;
    iVar5 = iRam201400e0;
    if (uVar7 == param_4) {
      iVar5 = 1;
    }
    uVar4 = (undefined1)iVar5;
    if (uVar7 != param_4) {
      uVar4 = 0;
    }
    iRam201400e4 = param_1;
    uRam201400e8 = param_4;
    *puRam0c9c69a8 = uVar4;
    *(int *)(uint)uVar2 = unaff_r5;
    param_2 = (int)((ulonglong)((longlong)iRam0c9c69ac * (longlong)unaff_r5) >> 0x20);
    param_3 = unaff_r5 >> 0x1f;
  }
  **(int **)(unaff_r7 + 0x30) = unaff_r5 + ((param_2 + unaff_r5 >> 5) - param_3) * -0x3c + -4;
  *unaff_r9 = param_4;
  **(int **)(unaff_r7 + 4) = param_1;
  return param_1;
}

