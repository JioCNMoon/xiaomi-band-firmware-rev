// FUN_0c217edc @ 0xc217edc  (thumb)

int FUN_0c217edc(int param_1)

{
  code *pcVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc217ee4);
    (*pcVar1)();
  }
  iVar5 = *(int *)(param_1 + 4);
  sVar2 = *(short *)(param_1 + 0x16);
  iVar4 = FUN_0c1bbd02(iVar5);
  sVar3 = *(short *)(iVar5 + 0x16);
  iVar5 = merge_adjacent(iVar5);
  return ((int)sVar2 - (sVar3 - iVar4)) - iVar5;
}


