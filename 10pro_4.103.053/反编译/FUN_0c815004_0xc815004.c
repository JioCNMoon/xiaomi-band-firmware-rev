// FUN_0c815004 @ 0xc815004  (thumb)

void FUN_0c815004(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *in_r12;
  undefined1 *puVar7;
  char cVar8;
  bool bVar9;
  char cVar10;
  ulonglong uVar11;
  
  cVar10 = SBORROW4(param_3,1);
  uVar5 = param_3 - 1;
  if ((param_3 & uVar5) == 0) {
    *param_1 = param_2;
    param_1[1] = uVar5;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
  }
  iVar4 = 0;
  bVar9 = false;
  cVar8 = '\0';
  uVar11 = FUN_0ca3dfe4(0x2ccadc3c);
  iVar3 = (int)(uVar11 >> 0x20);
  piVar2 = (int *)uVar11;
  if (bVar9 || cVar8 != cVar10) {
    if (iVar4 != 0) {
      uVar5 = piVar2[3];
      uVar6 = piVar2[1];
      puVar7 = (undefined1 *)(iVar3 + -1);
      do {
        puVar7 = puVar7 + 1;
        uVar1 = *puVar7;
        if ((uVar6 & ~(uVar5 - piVar2[2])) == 0) {
          piVar2[2] = piVar2[2] + 1U & uVar6;
          *(undefined1 *)(*piVar2 + uVar5) = uVar1;
        }
        else {
          *(undefined1 *)(*piVar2 + uVar5) = uVar1;
        }
        uVar6 = piVar2[1];
        uVar5 = piVar2[3] + 1U & uVar6;
        piVar2[3] = uVar5;
      } while ((undefined1 *)(iVar4 + iVar3 + -1) != puVar7);
      return;
    }
    return;
  }
  bVar9 = (uVar11 & 0xfffff) == 0;
  while ((in_r12[2] = uVar5, !bVar9 && (uVar5 != in_r12[3]))) {
    iVar3 = (int)uVar11 + 1;
    bVar9 = iVar4 == iVar3;
    puVar7 = (undefined1 *)((int)(uVar11 >> 0x20) + 1);
    uVar11 = CONCAT44(puVar7,iVar3);
    *puVar7 = *(undefined1 *)(*in_r12 + uVar5);
    uVar5 = in_r12[2] + 1U & in_r12[1];
  }
  return;
}


