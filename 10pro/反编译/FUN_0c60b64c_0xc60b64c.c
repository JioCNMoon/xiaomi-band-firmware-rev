// FUN_0c60b64c @ 0xc60b64c  (thumb)

undefined4 FUN_0c60b64c(int *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  
  *param_1 = 0;
  pbVar4 = (byte *)0x2cc04964;
  do {
    uVar2 = FUN_0c12b3b4(param_1[1]);
    if (uVar2 == 0xffffffff) {
      *param_2 = 0xffffffff;
      return 0;
    }
    if (uVar2 != *pbVar4) goto LAB_0c60b68a;
    iVar3 = *param_1;
    bVar1 = pbVar4[1];
    *param_1 = iVar3 + 1;
    *(char *)((int)param_1 + iVar3 + 8) = (char)uVar2;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  *param_1 = 0;
  uVar2 = FUN_0c12b3b4(param_1[1]);
LAB_0c60b68a:
  *param_2 = uVar2;
  if (uVar2 != 0x23) {
    return 0;
  }
  iVar3 = FUN_0c12b3b4(param_1[1]);
  while ((iVar3 != -1 && (iVar3 != 10))) {
    iVar3 = FUN_0c12b3b4(param_1[1]);
  }
  uVar2 = FUN_0c12b3b4(param_1[1]);
  *param_2 = uVar2;
  return 1;
}


