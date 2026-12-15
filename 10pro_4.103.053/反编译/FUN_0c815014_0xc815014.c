// FUN_0c815014 @ 0xc815014  (thumb)

void FUN_0c815014(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint in_r3;
  uint uVar5;
  uint uVar6;
  int *in_r12;
  undefined1 *puVar7;
  char cVar8;
  char in_OV;
  bool bVar9;
  ulonglong uVar10;
  
  iVar4 = 0;
  bVar9 = false;
  cVar8 = '\0';
  uVar10 = FUN_0ca3dfe4(0x2ccadc3c);
  iVar3 = (int)(uVar10 >> 0x20);
  piVar2 = (int *)uVar10;
  if (!bVar9 && cVar8 == in_OV) {
    bVar9 = (uVar10 & 0xfffff) == 0;
    while ((in_r12[2] = in_r3, !bVar9 && (in_r3 != in_r12[3]))) {
      iVar3 = (int)uVar10 + 1;
      bVar9 = iVar4 == iVar3;
      puVar7 = (undefined1 *)((int)(uVar10 >> 0x20) + 1);
      uVar10 = CONCAT44(puVar7,iVar3);
      *puVar7 = *(undefined1 *)(*in_r12 + in_r3);
      in_r3 = in_r12[2] + 1U & in_r12[1];
    }
    return;
  }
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


