// FUN_0c217eb4 @ 0xc217eb4  (thumb)

int FUN_0c217eb4(int param_1)

{
  code *pcVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc217ebc);
    (*pcVar1)();
  }
  iVar5 = *(int *)(param_1 + 4);
  sVar2 = *(short *)(param_1 + 0x14);
  iVar4 = FUN_0c1bbcc8(iVar5);
  sVar3 = *(short *)(iVar5 + 0x14);
  iVar5 = FUN_0c4597b6(iVar5);
  return ((int)sVar2 - (sVar3 - iVar4)) - iVar5;
}


