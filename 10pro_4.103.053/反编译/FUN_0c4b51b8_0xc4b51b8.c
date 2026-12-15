// FUN_0c4b51b8 @ 0xc4b51b8  (thumb)

int * FUN_0c4b51b8(uint ***param_1,undefined4 param_2,undefined4 param_3,uint ***param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint **ppuVar6;
  int *piVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  uint **ppuStack_50;
  undefined4 uStack_4c;
  uint ****ppppuStack_48;
  int iStack_44;
  uint ****ppppuStack_40;
  uint ****ppppuStack_3c;
  uint ***pppuStack_38;
  uint ***pppuStack_30;
  uint **ppuStack_20;
  
  ppuStack_20 = (uint **)param_4;
  if (*(short *)((int)param_1 + 0xe) == 3) {
    ppuVar6 = param_1[2];
    sVar1 = 3;
    if (ppuVar6 != ppuVar6 + (int)*param_1 * 8) {
      do {
        if (*(short *)((int)ppuVar6 + 0x1e) == 0) {
          *(undefined2 *)((int)ppuVar6 + 0x1e) = 0x1c05;
          *(undefined1 *)((int)ppuVar6 + 0x1d) = 0xd;
          *(undefined1 *)(ppuVar6 + 4) = 0;
          sVar1 = *(short *)((int)param_1 + 0xe);
        }
        else if (*(short *)((int)ppuVar6 + 0x1e) == 3) goto LAB_0c4b521a;
        while (ppuVar6 = ppuVar6 + 8, sVar1 != 3) {
          FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c4b521a:
          FUN_0c4b51b8(ppuVar6 + 4,param_2);
          sVar1 = *(short *)((int)param_1 + 0xe);
        }
      } while (ppuVar6 != param_1[2] + (int)*param_1 * 8);
    }
    return (int *)0x3;
  }
  uVar2 = FUN_0ca3dfe4(0x2cc09220,0x43a);
  ppuVar6 = ppuStack_20;
  pppuStack_30 = param_4;
  iVar3 = FUN_0c3a0a48(uVar2,0x2cc39684);
  if (iVar3 == 0) {
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x174);
    software_interrupt(0x54);
    pppuStack_38 = (uint ***)&pppuStack_30;
    iVar3 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(iVar3 + 0xf4) + 0x14))();
      return (int *)0x1;
    }
    uVar10 = 0xc4b529b;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x181,0);
    software_interrupt(0x54);
    ppppuStack_40 = &pppuStack_38;
    ppppuStack_3c = (uint ****)uVar10;
    iVar3 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar3 != 0) {
      ppppuStack_3c = ppppuStack_40;
                    /* WARNING: Could not recover jumptable at 0x0c533576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar7 = (int *)(**(code **)(**(int **)(iVar3 + 0xf4) + 0x20))();
      return piVar7;
    }
    uVar10 = 0xc4b52c7;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x18a,0);
    software_interrupt(0x54);
    uStack_4c = (uint ***)ppuVar6;
    ppuStack_50 = (uint **)param_4;
    ppppuStack_48 = (uint ****)&ppppuStack_40;
    iStack_44 = uVar10;
    iVar3 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar3 != 0) {
      piVar7 = (int *)FUN_0c4b415c();
      FUN_0c5334a0(iVar3,0xc4b426d);
      return piVar7;
    }
    uVar10 = 0xc4b52ff;
    uVar2 = FUN_0ca3dfe4(0x2cc1df54,0x193,0);
    software_interrupt(0x54);
    FUN_0c4b41b4(1,0x2cc1de80,0x2cc1df98,0x1a9,0x2cc1deb8,0x2cc1df98,0,-(int)param_1,&ppuStack_50,
                 uVar10);
    iVar3 = FUN_0c3a0a48(uVar2,0x2cc39684);
    if (iVar3 == 0) {
      FUN_0ca3dfe4(0x2cc1df54,0x1ab,0);
      software_interrupt(0x98);
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0xb8,0xc4b536c);
      (*pcVar8)();
    }
    piVar7 = (int *)FUN_0c4b412c();
    iVar4 = FUN_0c533564(iVar3);
    *piVar7 = iVar4;
    iVar4 = FUN_0ca57fd4(iVar4 << 2);
    piVar7[2] = iVar4;
    FUN_0c5334a0(iVar3,0xc4b4201,piVar7);
    return piVar7;
  }
  if (((uint ***)ppuVar6 == (uint ***)0x0) || (ppuVar6 = (uint **)*ppuVar6, ppuVar6 == (uint **)0x0)
     ) {
    ppuVar6 = (uint **)0x0;
  }
  piVar7 = *(int **)(iVar3 + 0xf4);
  pcVar8 = *(code **)(*piVar7 + 0x10);
  pppuStack_38 = param_1;
  pppuStack_30 = &ppuStack_20;
  if (ppuVar6 == (uint **)0x0) {
    uStack_4c = (uint ***)ppuVar6;
    (*pcVar8)(piVar7,&uStack_4c);
    goto joined_r0x0c533604;
  }
  uVar5 = func_0x0c5975d8(ppuVar6);
  if (uVar5 < 0xb) {
    uStack_4c = (uint ***)CONCAT31(uStack_4c._1_3_,(char)(uVar5 << 1));
    iVar3 = (int)&uStack_4c + 1;
    if (uVar5 != 0) goto LAB_0c5335ea;
  }
  else {
    uVar9 = uVar5 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar9);
    uStack_4c = (uint ***)(uVar9 | 1);
    ppppuStack_48 = (uint ****)uVar5;
    iStack_44 = iVar3;
LAB_0c5335ea:
    iVar3 = func_0x0c595e30(iVar3,ppuVar6,uVar5);
  }
  *(undefined1 *)(iVar3 + uVar5) = 0;
  (*pcVar8)(piVar7,&uStack_4c);
joined_r0x0c533604:
  if (-1 < (int)uStack_4c << 0x1f) {
    return (int *)0x1;
  }
  FUN_0c9c1eac(iStack_44,(uint)uStack_4c & 0xfffffffe);
  return (int *)0x1;
}


