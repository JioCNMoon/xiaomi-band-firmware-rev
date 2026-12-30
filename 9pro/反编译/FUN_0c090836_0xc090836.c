// FUN_0c090836 @ 0xc090836  (thumb)

void FUN_0c090836(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  
  iVar2 = FUN_0c071170(param_2 * 2 + 1);
  *param_3 = iVar2;
  param_3[1] = param_2 * 2;
  *(undefined1 *)(iVar2 + param_2 * 2) = 0;
  for (iVar6 = 0; param_2 != iVar6; iVar6 = iVar6 + 1) {
    bVar1 = *(byte *)(param_1 + iVar6);
    bVar4 = bVar1 & 0xf;
    if (bVar1 < 0xa0) {
      cVar3 = (bVar1 >> 4) + 0x30;
    }
    else {
      cVar3 = (bVar1 >> 4) + 0x57;
    }
    if (bVar4 < 10) {
      cVar5 = bVar4 + 0x30;
    }
    else {
      cVar5 = bVar4 + 0x57;
    }
    *(char *)(iVar2 + iVar6 * 2) = cVar3;
    *(char *)(iVar2 + 1 + iVar6 * 2) = cVar5;
  }
  return;
}


