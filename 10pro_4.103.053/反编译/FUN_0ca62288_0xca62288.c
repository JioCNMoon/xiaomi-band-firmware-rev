// FUN_0ca62288 @ 0xca62288  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca62288(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0ca6682c();
  if (iVar1 == 0) {
    FUN_0ca668c4(0);
    return 0;
  }
  if ((*(int *)(iVar1 + 8) == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccfe850,0x5b,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_2[1] == 0) {
    param_2[1] = param_1;
  }
  iVar2 = FUN_0ca46540(iVar1 + 0x88,*(undefined4 *)*param_2);
  if (iVar2 == 1) {
    if ((param_2[3] != 0) && (iVar3 = *(int *)*param_2, iVar3 != 0x11)) goto LAB_0ca622c4;
    iVar2 = FUN_0ca69888(iVar1,(int *)*param_2);
    if (iVar2 < 0) goto LAB_0ca62300;
    param_2[3] = param_1;
    iVar3 = *(int *)*param_2;
    if ((param_2[4] == 0) || (iVar3 == 0x11)) goto LAB_0ca622c4;
  }
  else {
    iVar3 = *(int *)*param_2;
LAB_0ca622c4:
    iVar3 = FUN_0ca46540(iVar1 + 0x80,iVar3);
    if (((iVar3 != 0) || (param_2[4] != 0)) || (param_2[3] == param_1)) goto LAB_0ca62300;
    if (param_2[2] == 0) {
      param_2[2] = param_1;
    }
    iVar3 = FUN_0ca69040(*(undefined4 *)(iVar1 + 8),*(undefined4 *)*param_2);
    if (((iVar3 == 0) || (iVar2 = FUN_0ca69888(iVar1,*param_2), iVar2 < 0)) ||
       (param_2[4] = param_1, param_2[3] == 0)) goto LAB_0ca62300;
  }
  iVar2 = 1;
LAB_0ca62300:
  FUN_0ca668c4(iVar1);
  return iVar2;
}


