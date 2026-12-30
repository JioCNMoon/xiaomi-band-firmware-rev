// FUN_0c6306dc @ 0xc6306dc  (thumb)

undefined4 FUN_0c6306dc(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 auStack_24 [2];
  
  piVar5 = param_1 + 8;
  FUN_0c129b1c(piVar5);
  if ((char)param_1[0x16] == '\0') {
    piVar4 = param_1 + 3;
    do {
      if (*param_1 < 1) {
        iVar3 = 0;
      }
      else {
        uVar1 = FUN_0c126694(piVar4,auStack_24);
        iVar3 = FUN_0c11129c(*param_1,uVar1,auStack_24[0]);
        if (iVar3 < 0) break;
        FUN_0c126710(piVar4,iVar3);
      }
      iVar2 = FUN_0c1263c4(piVar4);
      if (((iVar2 != 0) || (*param_1 < 1)) || (iVar3 == 0)) {
        KZp(param_1 + 0xf,piVar5);
      }
    } while ((char)param_1[0x16] == '\0');
  }
  FUN_0c144f08(piVar5);
  return 0;
}


