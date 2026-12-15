// FUN_0c1ceeec @ 0xc1ceeec  (thumb)

undefined4 FUN_0c1ceeec(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  int iVar1;
  undefined1 auStack_20 [7];
  char cStack_19;
  undefined1 auStack_18 [12];
  
  cStack_19 = param_4;
  iVar1 = FUN_0ca65968(param_1,auStack_20 + param_3);
  if (0 < iVar1) {
    do {
      FUN_0c1d1438(0x200ce648,auStack_18,&cStack_19);
    } while (cStack_19 != '\0');
  }
  return 0;
}


