// FUN_0ca65dac @ 0xca65dac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca65dac(void)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *(int *)(iRam200b8060 + 0x44);
  pcVar3 = *(code **)(iRam200b8060 + 0x108);
  uVar5 = *(undefined4 *)(iRam200b8060 + 0x10c);
  if (*(int *)(iRam200b8060 + 0x3c) < *(int *)(iRam200b8060 + 0x38)) goto LAB_0ca65ddc;
  do {
    if ((pcVar3 == (code *)0x0) || (iVar4 == 0)) goto LAB_0ca65dee;
    (*pcVar3)(iVar4,uVar5);
    FUN_0ca3dfe4(0x2ccfeff4,0x9e,0x2cbbc434);
    FUN_0ca454a4(0);
LAB_0ca65ddc:
    iVar2 = FUN_0ca66cfc();
  } while (-1 < iVar2);
  FUN_0ca3dfe4(0x2ccfeff4,0x8b,0);
LAB_0ca65dee:
  uVar1 = FUN_0ca3dfe4(0x2ccfeff4,0x93,0);
  *(undefined2 *)(pcVar3 + 2) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


