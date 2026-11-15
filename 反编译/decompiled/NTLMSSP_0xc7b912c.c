/* NTLMSSP @ 0xc7b912c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NTLMSSP(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined2 unaff_r5;
  int in_stack_000001d0;
  
  uVar2 = func_0x0c1241d4(_DAT_0c7b913c);
  *(undefined2 *)(in_stack_000001d0 + 6) = unaff_r5;
  piVar3 = (int *)func_0x0c7a1f70(uVar2,uRam0c7b9174);
  if (piVar3 == (int *)0x0) {
    func_0x0c1241d4(uRam0c7b917c,0x150,0);
  }
  else if (*(code **)(*piVar3 + 0x3c) != pcRam0c7b9178) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))();
    (**(code **)(*piVar3 + 0x14))();
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7b9170);
  (*pcVar1)();
}

