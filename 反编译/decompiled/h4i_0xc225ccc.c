/* h4i @ 0xc225ccc */

void h4i(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int unaff_r6;
  int *unaff_r7;
  byte *pbVar9;
  
  iVar8 = unaff_r6 * 2;
  iVar2 = func_0x0c139090(iVar8 + 1);
  *param_3 = iVar2;
  param_3[1] = iVar8;
  iVar4 = *unaff_r7;
  *(undefined1 *)(iVar2 + unaff_r6 * 2) = 0;
  if (unaff_r6 != 0) {
    pbVar9 = (byte *)(iVar4 + -1);
    iVar4 = iVar2 + 2;
    do {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      iVar7 = iVar4 + 2;
      bVar5 = bVar1 & 0xf;
      if (bVar1 < 0xa0) {
        cVar3 = (bVar1 >> 4) + 0x30;
      }
      else {
        cVar3 = (bVar1 >> 4) + 0x57;
      }
      if (bVar5 < 10) {
        cVar6 = bVar5 + 0x30;
      }
      else {
        cVar6 = bVar5 + 0x57;
      }
      *(char *)(iVar4 + -2) = cVar3;
      *(char *)(iVar4 + -1) = cVar6;
      iVar4 = iVar7;
    } while (iVar2 + iVar8 + 2 != iVar7);
  }
  return;
}

