// FUN_0c36a570 @ 0xc36a570  (thumb)

undefined4 FUN_0c36a570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  short sVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c347c04(param_2,&uStack_34);
  FUN_0ca4ef40(6,0,0x2cc0335c,&uStack_34);
  piVar3 = (int *)iRam200d3f60;
  do {
    if (piVar3 == (int *)0x200d3f60) {
LAB_0c36a602:
      sVar4 = 0x19;
LAB_0c36a5c6:
      iVar1 = FUN_0ca57fd4(sVar4);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc033a0,sVar4);
      }
      else {
        func_0x0c596e18(iVar1,0xaa,sVar4);
        uVar2 = FUN_0c34f83c(param_1,param_2,param_4,iVar1,sVar4);
        FUN_0ca4ef40(6,0,0x2cc033cc,uVar2);
        FUN_0ca57f88(iVar1);
      }
      return 0;
    }
    iVar1 = FUN_0c347bf4(piVar3 + 2,param_2);
    if (iVar1 == 0) {
      if (piVar3 != (int *)0x0) {
        sVar4 = *(short *)((int)piVar3 + 0xe) + 2;
        goto LAB_0c36a5c6;
      }
      goto LAB_0c36a602;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}


