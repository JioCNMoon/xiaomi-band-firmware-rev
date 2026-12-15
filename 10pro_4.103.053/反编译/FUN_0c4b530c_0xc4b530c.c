// FUN_0c4b530c @ 0xc4b530c  (thumb)

int * FUN_0c4b530c(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c4b41b4(1,0x2cc1de80,0x2cc1df98,0x1a9,0x2cc1deb8,0x2cc1df98);
  iVar2 = FUN_0c3a0a48(param_1,0x2cc39684);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0c4b412c();
    iVar4 = FUN_0c533564(iVar2);
    *piVar3 = iVar4;
    iVar4 = FUN_0ca57fd4(iVar4 << 2);
    piVar3[2] = iVar4;
    FUN_0c5334a0(iVar2,0xc4b4201,piVar3);
    return piVar3;
  }
  FUN_0ca3dfe4(0x2cc1df54,0x1ab,0);
  software_interrupt(0x98);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xb8,0xc4b536c);
  (*pcVar1)();
}


