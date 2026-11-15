// nfcl_memmem @ 0xc0639e4  (thumb)

char * nfcl_memmem(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  uVar7 = param_4 & 0x200;
  if (uVar7 != 0) {
    uVar7 = 1;
    param_4 = param_4 & 0xfffffdff;
  }
  uVar1 = (int)param_4 >> 0x1f;
  do {
    uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar5 = (uint)uVar8;
    uVar3 = param_4;
    uVar8 = func_0x0c486a24(uVar5,uVar6,param_4,uVar1);
    cVar2 = (char)uVar3;
    if ((int)uVar3 < 10) {
      cVar2 = cVar2 + '0';
    }
    else if (uVar7 == 0) {
      cVar2 = cVar2 + 'W';
    }
    else {
      cVar2 = cVar2 + '7';
    }
    pcVar4 = param_3 + 1;
    *param_3 = cVar2;
    param_3 = pcVar4;
  } while (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(param_4 <= uVar5));
  return pcVar4;
}


