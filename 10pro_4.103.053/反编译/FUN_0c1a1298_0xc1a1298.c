// FUN_0c1a1298 @ 0xc1a1298  (thumb)

int FUN_0c1a1298(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = *param_1;
  uVar7 = *(undefined4 *)(param_1[2] + 0x34);
  piVar2 = (int *)FUN_0c1b2684(uVar7,*(undefined4 *)(param_1[2] + 0x40),param_2);
  if ((char)piVar2[2] == '\x03') {
    iVar3 = *piVar2;
    iVar6 = param_1[7];
    if (iVar6 <= iVar3) goto LAB_0c1a12c8;
    iVar4 = *(int *)(iVar5 + 0x30) + iVar3 * 0x10;
    bVar1 = *(byte *)(iVar4 + 8) ^ *(byte *)(param_3 + 2);
    if ((bVar1 & 0x3f) != 0) goto LAB_0c1a12c8;
    iVar6 = FUN_0c1b4790(bVar1 & 0x3f,iVar4,param_3);
    if (iVar6 != 0) {
      return iVar3;
    }
  }
  iVar6 = param_1[7];
LAB_0c1a12c8:
  iVar4 = *(int *)(iVar5 + 0x10);
  piVar2[1] = iVar6 >> 0x1f;
  *(undefined1 *)(piVar2 + 2) = 3;
  *piVar2 = iVar6;
  iVar3 = FUN_0c1ac8fc(uVar7,*(undefined4 *)(iVar5 + 0x30),iVar6,(int *)(iVar5 + 0x10),0x10,
                       0x1ffffff,0x2cbf8be4);
  *(int *)(iVar5 + 0x30) = iVar3;
  if (iVar4 < *(int *)(iVar5 + 0x10)) {
    *(undefined1 *)(iVar3 + iVar4 * 0x10 + 8) = 0;
    iVar4 = iVar4 + 1;
    if (iVar4 < *(int *)(iVar5 + 0x10)) {
      do {
        *(undefined1 *)(*(int *)(iVar5 + 0x30) + iVar4 * 0x10 + 8) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar5 + 0x10));
    }
    iVar3 = *(int *)(iVar5 + 0x30);
  }
  piVar2 = (int *)(iVar3 + iVar6 * 0x10);
  iVar3 = param_3[1];
  *piVar2 = *param_3;
  piVar2[1] = iVar3;
  *(char *)(piVar2 + 2) = (char)param_3[2];
  param_1[7] = param_1[7] + 1;
  if ((((int)((uint)*(byte *)(param_3 + 2) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(iVar5 + 5) << 0x1a) < 0)) && ((*(byte *)(*param_3 + 5) & 0x18) != 0)) {
    FUN_0c1aa380(uVar7,iVar5);
  }
  return iVar6;
}


