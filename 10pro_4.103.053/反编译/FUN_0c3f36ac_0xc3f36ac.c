// FUN_0c3f36ac @ 0xc3f36ac  (thumb)

int FUN_0c3f36ac(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uStack_2c;
  uint uStack_28;
  char *pcStack_24;
  
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
    pcVar7 = (char *)((int)&uStack_2c + 1);
    if (uVar2 == 0) goto LAB_0c3f36ce;
  }
  else {
    uVar9 = uVar2 + 0x10 & 0xfffffff0;
    pcVar7 = (char *)FUN_0c9c1e5c(uVar9);
    uStack_2c = uVar9 | 1;
    uStack_28 = uVar2;
    pcStack_24 = pcVar7;
  }
  pcVar7 = (char *)func_0x0c595e30(pcVar7,param_2,uVar2);
LAB_0c3f36ce:
  uVar9 = uStack_2c;
  pcVar7[uVar2] = '\0';
  bVar10 = (uStack_2c & 1) == 0;
  bVar1 = (byte)uStack_2c;
  if (bVar10) {
    bVar1 = (byte)uStack_2c >> 1;
  }
  uVar2 = uStack_28;
  pcVar7 = pcStack_24;
  if (bVar10) {
    uVar2 = (uint)bVar1;
    pcVar7 = (char *)((int)&uStack_2c + 1);
  }
  if (1 < (int)uVar2) {
    pcVar8 = pcVar7 + uVar2;
    pcVar4 = pcVar7;
    while (pcVar3 = (char *)func_0x0c596668(pcVar4,100,uVar2 - 1), pcVar3 != (char *)0x0) {
      pcVar4 = pcVar3 + 1;
      uVar2 = (int)pcVar8 - (int)pcVar4;
      if ((*pcVar3 == 'd') && (pcVar3[1] == 'p')) {
        if ((pcVar8 != pcVar3) && ((int)pcVar3 - (int)pcVar7 != -1)) {
          iVar6 = FUN_0ca4803c(param_2);
          iVar6 = (int)((float)(longlong)iVar6 * *(float *)(param_1 + 0x228));
          goto joined_r0x0c3f3760;
        }
        break;
      }
      if ((int)uVar2 < 2) break;
    }
  }
  uVar5 = FUN_0c4abaac(param_2);
  iVar6 = FUN_0c41eb20(param_1,uVar5);
joined_r0x0c3f3760:
  if ((uVar9 & 1) == 0) {
    return iVar6;
  }
  FUN_0c9c1eac(pcStack_24,uStack_2c & 0xfffffffe);
  return iVar6;
}


