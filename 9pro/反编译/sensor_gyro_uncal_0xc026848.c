// sensor_gyro_uncal @ 0xc026848  (thumb)

void sensor_gyro_uncal(int param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (0 < param_5) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_1 + -4);
    do {
      if (param_4 == 0 && iVar3 == 0) {
        iVar5 = *param_3 + -0x10;
        if (*param_3 + -0x10 < (int)*param_2) {
          iVar5 = (int)*param_2;
        }
        iVar5 = (int)(char)iVar5;
      }
      else {
        cVar1 = (char)(param_2[iVar3] + -4);
        if (*param_3 + 8 < param_2[iVar3] + -4) {
          iVar5 = (int)(char)(cVar1 * '\x02' + -8);
        }
        else {
          iVar5 = (int)(char)(cVar1 + *param_3);
        }
      }
      uVar2 = UnsignedSaturate(iVar5,6);
      UnsignedDoesSaturate(iVar5,6);
      iVar5 = (int)((ulonglong)((longlong)(short)uVar2 * 0x1d1c71) >> 0x10) + 0x82a;
      if (0xf7e < iVar5) {
        iVar5 = 0xf7f;
      }
      *param_3 = (char)uVar2;
      uVar2 = func_0x0c02bb78(iVar5);
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar2;
    } while (param_5 != iVar3);
  }
  return;
}


