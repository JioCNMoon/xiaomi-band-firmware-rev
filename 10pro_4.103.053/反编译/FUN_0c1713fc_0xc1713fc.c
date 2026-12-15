// FUN_0c1713fc @ 0xc1713fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1713fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c171ddc(param_2);
    piVar4 = *(int **)(*(int *)(param_1 + 0x30) + iVar1 + -4);
    iVar2 = *(int *)(*piVar4 + 0x10);
    if (iVar1 != iVar2) {
      iVar3 = 0x15f;
      FUN_0c175ce8(3,0x2cbdff60,0x15f,0x2cd86494,0x2cbe0038,0x2cbe0024,iVar1,*piVar4,iVar2);
      FUN_0c173b98();
      *(undefined4 *)(iVar3 + 0x48) = 0x2cbe0038;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_0c1775d4(param_1 + 0x28);
    FUN_0c175a30(param_1 + 0x34,piVar4);
    FUN_0c17a334(piVar4);
    iVar1 = (**(code **)(param_1 + 0x40))(iVar1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar1;
  }
  return;
}


