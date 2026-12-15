// FUN_0c4b52d0 @ 0xc4b52d0  (thumb)

int * FUN_0c4b52d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar2 = FUN_0c3a0a48(param_1,0x2cc39684);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0c4b415c();
    FUN_0c5334a0(iVar2,0xc4b426d);
    return piVar3;
  }
  uVar6 = 0xc4b52ff;
  uVar4 = FUN_0ca3dfe4(0x2cc1df54,0x193,0);
  software_interrupt(0x54);
  FUN_0c4b41b4(1,0x2cc1de80,0x2cc1df98,0x1a9,0x2cc1deb8,0x2cc1df98,0,-unaff_r5,&uStack_10,uVar6);
  iVar2 = FUN_0c3a0a48(uVar4,0x2cc39684);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0c4b412c();
    iVar5 = FUN_0c533564(iVar2);
    *piVar3 = iVar5;
    iVar5 = FUN_0ca57fd4(iVar5 << 2);
    piVar3[2] = iVar5;
    FUN_0c5334a0(iVar2,0xc4b4201,piVar3);
    return piVar3;
  }
  FUN_0ca3dfe4(0x2cc1df54,0x1ab,0);
  software_interrupt(0x98);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xb8,0xc4b536c);
  (*pcVar1)();
}


