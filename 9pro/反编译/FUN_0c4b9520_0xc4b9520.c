// FUN_0c4b9520 @ 0xc4b9520  (thumb)

int FUN_0c4b9520(int param_1,int param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = FUN_0c4b7580(0);
  if (iVar2 != 0) {
    bVar1 = *(byte *)(param_1 + 5);
    for (iVar2 = 0; iVar2 != (uint)bVar1 * 3; iVar2 = iVar2 + 1) {
      if ((*(char *)(*(int *)(param_1 + 0x14) + iVar2) != '\0') &&
         (iVar3 = remote_service_disc_cpl(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4)),
         iVar3 == 1)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4) = 0x800000;
      }
    }
  }
  *param_4 = param_2 + -1;
  uVar4 = 0;
  param_4[3] = *(int *)(param_1 + 0x24);
  param_4[4] = *(int *)(param_1 + 0x28);
  param_4[5] = *(int *)(param_1 + 0x2c);
  uVar6 = (uint)*(byte *)(param_1 + 5);
  for (uVar5 = 0; (int)uVar5 < (int)uVar6; uVar5 = uVar5 + 1) {
    if ((*(char *)(*(int *)(param_1 + 0x14) + uVar5) != '\0') && (uVar4 < *param_3)) {
      FUN_0c4b9440(param_1,uVar5 & 0xff,0,param_4[2] + uVar4 * 0x24);
    }
    if ((*(char *)(*(int *)(param_1 + 0x14) + uVar6 + uVar5) != '\0') && (uVar4 < *param_3)) {
      FUN_0c4b9440(param_1,uVar5 & 0xff,1,param_4[2] + uVar4 * 0x24 + 0xc);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + uVar6 * 2 + uVar5) != '\0') {
      if (uVar4 < *param_3) {
        FUN_0c4b9440(param_1,uVar5 & 0xff,2,param_4[2] + uVar4 * 0x24 + 0x18);
      }
      uVar4 = uVar4 + 1 & 0xff;
      *(char *)(param_4 + 1) = (char)param_4[1] + '\x01';
    }
  }
  iVar2 = uVar4 - *param_3;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


