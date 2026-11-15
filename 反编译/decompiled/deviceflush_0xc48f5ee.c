/* deviceflush @ 0xc48f5ee */

/* WARNING: Control flow encountered bad instruction data */

void deviceflush(undefined4 param_1,uint param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  float fVar7;
  
  puVar1 = puRam0c48f768;
  uVar6 = (uint)*(byte *)(param_3 + 0xf);
  if (SCARRY4(uVar6,5)) {
    func_0x0c130d74(6,uRam0c48f764,uRam0c48f75c,uRam0c48f760,uVar6,uVar6 + 5,unaff_r5 ^ param_2);
    *puVar1 = param_2;
    uVar6 = func_0x0c9a7298(param_2);
    puVar1[1] = uVar6;
    func_0x0c9ae6e4();
    fVar7 = (float)func_0x0c48e534();
    *piRam0c48f76c = (int)fVar7;
    func_0x0c1316b8(0);
    uVar2 = func_0x0c125c8c(uRam0c48f770);
    uVar4 = uRam0c48f778;
    *puRam0c48f774 = uVar2;
    uVar3 = func_0x0c125c8c(uVar4);
    uVar2 = uRam0c48f784;
    uVar4 = uRam0c48f780;
    uVar6 = *puVar1;
    *puRam0c48f77c = uVar3;
    uVar4 = func_0x0c9814a4(uVar2,uVar4,0,uVar6);
    *puRam0c48f788 = uVar4;
    func_0x0c48ec14();
    iVar5 = func_0x0c9aee30();
    if ((iVar5 != 0) || (iVar5 = func_0x0c9aee30(), iVar5 == 0)) {
      uVar6 = puVar1[5];
      *puRam0c48f78c = (char)iVar5;
      func_0x0c408cc4(uVar6);
    }
    uVar4 = func_0x0c9e509c(uRam0c48f794,uRam0c48f790,0);
    *puRam0c48f798 = uVar4;
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

