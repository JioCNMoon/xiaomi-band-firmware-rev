// FUN_0c1588d8 @ 0xc1588d8  (thumb)

void FUN_0c1588d8(undefined4 param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
                 int *param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  bool bVar9;
  
  piVar1 = (int *)*param_3;
  if (piVar1 == (int *)0x0) {
LAB_0c1589c6:
    if (param_4 == (int *)0x0) goto LAB_0c1589e8;
    bVar7 = true;
    bVar9 = true;
    if (param_4[3] == param_4[4]) {
LAB_0c1589d4:
      iVar6 = (**(code **)(*param_4 + 0x24))(param_4);
      bVar9 = bVar7;
      if (iVar6 == -1) {
        bVar9 = true;
        param_4 = (int *)0x0;
        goto LAB_0c15890c;
      }
    }
LAB_0c15890a:
    bVar7 = bVar9;
    bVar9 = false;
LAB_0c15890c:
    if (bVar7 == bVar9) {
LAB_0c1589e8:
      *param_5 = *param_5 | 6;
      return;
    }
    piVar1 = (int *)*param_3;
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 == (byte *)piVar1[4]) {
      uVar3 = (**(code **)(*piVar1 + 0x24))();
      uVar5 = uVar3 & 0xff;
      goto LAB_0c158920;
    }
  }
  else {
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 == (byte *)piVar1[4]) {
      iVar6 = (**(code **)(*piVar1 + 0x24))();
      if (iVar6 == -1) {
        *param_3 = 0;
        goto LAB_0c1589c6;
      }
      bVar7 = *param_3 == 0;
      if (param_4 != (int *)0x0) goto LAB_0c158902;
      bVar9 = true;
      goto LAB_0c15890c;
    }
    if (param_4 != (int *)0x0) {
      bVar7 = false;
LAB_0c158902:
      bVar9 = bVar7;
      if (param_4[3] == param_4[4]) goto LAB_0c1589d4;
      goto LAB_0c15890a;
    }
  }
  uVar3 = (uint)*pbVar4;
  uVar5 = uVar3;
LAB_0c158920:
  if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) {
    *param_5 = *param_5 | 4;
    return;
  }
  if (*(code **)(*param_6 + 0x24) == (code *)&UNK_0c20ea01) {
    if ((int)(uVar3 << 0x18) < 0) {
      iVar6 = -0x30;
    }
    else {
      iVar6 = uVar5 - 0x30;
    }
  }
  else {
    iVar6 = (**(code **)(*param_6 + 0x24))(param_6);
    iVar6 = iVar6 + -0x30;
  }
  piVar1 = (int *)*param_3;
  if (piVar1[3] == piVar1[4]) {
    (**(code **)(*piVar1 + 0x28))();
  }
  else {
    piVar1[3] = piVar1[3] + 1;
  }
  iVar8 = 4;
  while (piVar1 = (int *)*param_3, piVar1 == (int *)0x0) {
LAB_0c158a62:
    if (param_4 == (int *)0x0) {
LAB_0c158b32:
      uVar5 = *param_5;
      goto LAB_0c158b28;
    }
    piVar1 = (int *)0x0;
    bVar7 = true;
LAB_0c158a6c:
    if (param_4[3] == param_4[4]) {
      iVar2 = (**(code **)(*param_4 + 0x24))(param_4);
      bVar9 = iVar2 == -1;
      if (bVar9) {
        param_4 = (int *)0x0;
      }
      piVar1 = (int *)*param_3;
    }
    else {
      bVar9 = false;
    }
LAB_0c158a76:
    if ((bVar7 == bVar9) || (iVar8 == 1)) goto LAB_0c158afc;
    pbVar4 = (byte *)piVar1[3];
    if (pbVar4 != (byte *)piVar1[4]) goto LAB_0c158980;
    uVar3 = (**(code **)(*piVar1 + 0x24))();
    uVar5 = uVar3 & 0xff;
LAB_0c158986:
    iVar8 = iVar8 + -1;
    if (((uVar3 & 0x80) != 0) || (-1 < *(int *)(param_6[2] + uVar5 * 4) << 0x19)) goto LAB_0c158a38;
    iVar6 = iVar6 * 10;
    if (*(code **)(*param_6 + 0x24) == (code *)&UNK_0c20ea01) {
      if (-1 < (int)(uVar3 << 0x18)) {
        iVar6 = iVar6 + uVar5;
      }
    }
    else {
      iVar2 = (**(code **)(*param_6 + 0x24))(param_6,uVar5,0);
      iVar6 = iVar6 + iVar2;
    }
    iVar2 = *param_3;
    iVar6 = iVar6 + -0x30;
    if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 0x10)) {
      FUN_0c14f7e8();
    }
    else {
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    }
  }
  pbVar4 = (byte *)piVar1[3];
  if (pbVar4 == (byte *)piVar1[4]) {
    iVar2 = (**(code **)(*piVar1 + 0x24))();
    if (iVar2 == -1) {
      *param_3 = 0;
      goto LAB_0c158a62;
    }
    piVar1 = (int *)*param_3;
    bVar9 = true;
    bVar7 = piVar1 == (int *)0x0;
    if (param_4 != (int *)0x0) goto LAB_0c158a6c;
    goto LAB_0c158a76;
  }
  if (param_4 != (int *)0x0) {
    bVar7 = false;
    goto LAB_0c158a6c;
  }
  if (iVar8 != 1) {
LAB_0c158980:
    uVar3 = (uint)*pbVar4;
    uVar5 = uVar3;
    goto LAB_0c158986;
  }
LAB_0c158afc:
  if (piVar1 == (int *)0x0) {
LAB_0c158b64:
    if (param_4 == (int *)0x0) goto LAB_0c158b32;
    bVar7 = true;
LAB_0c158b0e:
    if ((param_4[3] == param_4[4]) && (iVar8 = mCl(param_4), iVar8 == -1)) {
      param_4 = (int *)0x0;
    }
  }
  else {
    if (piVar1[3] != piVar1[4]) {
      if (param_4 != (int *)0x0) {
        bVar7 = false;
        goto LAB_0c158b0e;
      }
LAB_0c158a38:
      uVar5 = *param_5;
LAB_0c158a3c:
      if ((int)(uVar5 << 0x1d) < 0) {
        return;
      }
      if (iVar6 < 0x45) {
        iVar6 = iVar6 + 100;
      }
      else if (0x1e < iVar6 - 0x45U) {
        iVar6 = iVar6 + -0x76c;
      }
      *param_2 = iVar6;
      return;
    }
    iVar8 = mCl();
    if (iVar8 == -1) {
      *param_3 = 0;
      goto LAB_0c158b64;
    }
    bVar7 = *param_3 == 0;
    if (param_4 != (int *)0x0) goto LAB_0c158b0e;
  }
  uVar5 = *param_5;
  if ((param_4 == (int *)0x0) == bVar7) {
LAB_0c158b28:
    uVar5 = uVar5 | 2;
    *param_5 = uVar5;
  }
  goto LAB_0c158a3c;
}


