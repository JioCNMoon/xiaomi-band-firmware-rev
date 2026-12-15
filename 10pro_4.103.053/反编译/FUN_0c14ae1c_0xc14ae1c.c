// FUN_0c14ae1c @ 0xc14ae1c  (thumb)

void FUN_0c14ae1c(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar1 = FUN_0c172e1c(&iStack_30,*param_1 + 0x18,param_1 + 0x7e);
  if ((iVar1 != 0) &&
     ((*(char *)((int)param_1 + 9) != '\0' || (*(char *)((int)param_1 + 0x119) != '\0')))) {
    iVar1 = param_1[0x89];
    if (iVar1 == 0) {
      iVar1 = FUN_0c17a2c4(0xc);
      param_1[0x89] = iVar1;
      FUN_0c175948(iVar1,0x208);
      iVar1 = param_1[0x89];
    }
    piVar2 = (int *)FUN_0c1759fc(iVar1);
    FUN_0c17a1f8(piVar2,0,0x208);
    iVar1 = FUN_0c17a2e4(0x2c);
    *(undefined1 *)(iVar1 + 1) = 0;
    FUN_0c1738d8(iVar1 + 4,8,1);
    FUN_0c1738d8(iVar1 + 0x18,8);
    *piVar2 = iVar1;
    FUN_0c17a1e8(piVar2 + 1,param_1 + 1,0x110);
    *(char *)(piVar2 + 0x45) = (char)param_1[0x45];
    *(undefined4 *)((int)piVar2 + 0x115) = *(undefined4 *)((int)param_1 + 0x115);
    *(undefined1 *)((int)piVar2 + 0x119) = *(undefined1 *)((int)param_1 + 0x119);
    piVar2[0x47] = param_1[0x47];
    *(char *)(piVar2 + 0x4d) = (char)param_1[0x4d];
    *(undefined1 *)((int)piVar2 + 0x135) = *(undefined1 *)((int)param_1 + 0x135);
    *(undefined2 *)((int)piVar2 + 0x136) = *(undefined2 *)((int)param_1 + 0x136);
    FUN_0c173918(piVar2 + 0x48,param_1 + 0x48);
    *(char *)(piVar2 + 0x4e) = (char)param_1[0x4e];
    piVar2[0x67] = param_1[0x67];
    piVar2[0x68] = param_1[0x68];
    piVar2[0x69] = param_1[0x69];
    *(char *)(piVar2 + 0x6a) = (char)param_1[0x3b];
    FUN_0c17a1e8(piVar2 + 0x4e,param_1 + 0x4e,0x74);
    FUN_0c17a1e8(piVar2 + 0x6b,param_1 + 0x6b,0x24);
    *(char *)(piVar2 + 0x7d) = (char)param_1[0x7d];
    FUN_0c17a1e8(piVar2 + 0x74,param_1 + 0x74,0x24);
    puVar3 = (undefined1 *)*piVar2;
    piVar2[0x7e] = param_1[0x7e];
    piVar2[0x7f] = param_1[0x7f];
    piVar2[0x80] = param_1[0x80];
    piVar2[0x81] = param_1[0x81];
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    FUN_0c173918(puVar3 + 4,param_2 + 4);
    FUN_0c173918(puVar3 + 0x18,param_2 + 0x18);
    piVar2[0x7e] = iStack_30;
    piVar2[0x7f] = iStack_2c;
    piVar2[0x80] = iStack_28;
    piVar2[0x81] = iStack_24;
  }
  return;
}


