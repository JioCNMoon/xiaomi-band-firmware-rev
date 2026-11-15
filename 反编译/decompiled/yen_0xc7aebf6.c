/* yen @ 0xc7aebf6 */

int * yen(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_r4;
  uint uVar7;
  int unaff_r5;
  int unaff_r7;
  uint uVar8;
  int iVar9;
  
  *(char *)(param_4 + unaff_r5) = (char)param_3;
  if (unaff_r4 == (int *)0x0) {
    uVar8 = *(byte *)(unaff_r7 + 0x14) & 1;
code_r0x0c7aec04:
    if (uVar8 == 0) goto code_r0x0c7aec0a;
    iVar9 = *(int *)(unaff_r7 + 0x1c);
  }
  else {
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    bVar1 = *(byte *)(unaff_r7 + 0x14);
    uVar8 = bVar1 & 1;
    iVar3 = iVar9;
    uVar5 = *(uint *)(unaff_r7 + 0x18);
    if (uVar8 == param_3) {
      iVar3 = unaff_r7 + 0x15;
      uVar5 = (uint)(bVar1 >> 1);
    }
    *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 0x18);
    *(int **)(unaff_r7 + 0xc) = param_2;
    do {
      while( true ) {
        piVar6 = unaff_r4;
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          uVar7 = piVar6[5];
          iVar2 = piVar6[6];
        }
        else {
          uVar7 = (uint)(*(byte *)(piVar6 + 4) >> 1);
          iVar2 = (int)piVar6 + 0x11;
        }
        uVar4 = uVar5;
        if (uVar7 <= uVar5) {
          uVar4 = uVar7;
        }
        iVar2 = func_0x0c130b9c(iVar2,iVar3,uVar4);
        if (iVar2 != 0) break;
        if (uVar7 < uVar5) goto code_r0x0c7aeba4;
code_r0x0c7aeb4e:
        unaff_r4 = (int *)*piVar6;
        param_2 = piVar6;
        if ((int *)*piVar6 == (int *)0x0) goto code_r0x0c7aeb56;
      }
      if (-1 < iVar2) goto code_r0x0c7aeb4e;
code_r0x0c7aeba4:
      unaff_r4 = (int *)piVar6[1];
    } while ((int *)piVar6[1] != (int *)0x0);
code_r0x0c7aeb56:
    uVar7 = *(uint *)(unaff_r7 + 8);
    if (*(int **)(unaff_r7 + 0xc) == param_2) goto code_r0x0c7aec04;
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      uVar8 = param_2[5];
      iVar3 = param_2[6];
    }
    else {
      uVar8 = (uint)(*(byte *)(param_2 + 4) >> 1);
      iVar3 = (int)param_2 + 0x11;
    }
    if ((bVar1 & 1) == 0) {
      uVar7 = uVar8;
      if (uVar5 <= uVar8) {
        uVar7 = uVar5;
      }
      iVar3 = func_0x0c130b9c(unaff_r7 + 0x15,iVar3,uVar7);
      uVar7 = uVar5;
      if (iVar3 != 0) goto code_r0x0c7aebbe;
code_r0x0c7aeb8c:
      if (uVar8 <= uVar7) {
code_r0x0c7aeb90:
        if ((bVar1 & 1) != 0) {
          func_0x0c6888b8(iVar9,*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
        }
        return param_2 + 7;
      }
    }
    else {
      uVar5 = uVar8;
      if (uVar7 <= uVar8) {
        uVar5 = uVar7;
      }
      iVar3 = func_0x0c130b9c(iVar9,iVar3,uVar5);
      if (iVar3 == 0) goto code_r0x0c7aeb8c;
code_r0x0c7aebbe:
      if (-1 < iVar3) goto code_r0x0c7aeb90;
    }
    if ((bVar1 & 1) == 0) goto code_r0x0c7aec0a;
  }
  func_0x0c6888b8(iVar9,*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
code_r0x0c7aec0a:
  func_0x0c7ae240(3,uRam0c7aec44,uRam0c7aec40,0x57);
  return (int *)0x0;
}

