// FUN_0c66b244 @ 0xc66b244  (thumb)

void FUN_0c66b244(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  undefined4 uStack_34;
  
  piVar1 = piRam2010702c;
  if ((piRam2010702c != (int *)0x0) && (iVar3 = *piRam2010702c, iVar3 != 0)) {
    iVar5 = piRam2010702c[6];
    piRam2010702c[6] = iVar5 + -1;
    if (0 < iVar5 + -1) {
      (*(code *)0x1c0756b1)(*(undefined4 *)(iVar3 + 0xc),0x2cc8e008);
      return;
    }
    func_0x0c595ea0(piVar1[0xb]);
    if (((piRam2010702c != (int *)0x0) && ((undefined4 *)*piRam2010702c != (undefined4 *)0x0)) &&
       (piRam2010702c[0xd] != 0)) {
      func_0x0c5972e8(*(undefined4 *)*piRam2010702c);
      (**(code **)(piRam2010702c[0xd] + 0x14))();
      (**(code **)(piRam2010702c[0xd] + 0x38))();
      (**(code **)(piRam2010702c[0xd] + 0x1c))(piRam2010702c[0xd],6);
      puVar7 = (undefined4 *)*piRam2010702c;
      piRam2010702c[9] = -1;
      uVar4 = FUN_0c87e950(*puVar7);
      puVar7[5] = uVar4;
      func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0x14),2,0,0x18);
      func_0x0c596e18(auStack_3c,0,0x24);
      uStack_44 = 0x2cc5ab54;
      uStack_40 = 0x2cc88768;
      uStack_34 = 0xffffffff;
      uStack_3a = 0x280063;
      FUN_0c87e98c(*(undefined4 *)(*piRam2010702c + 0x14),&uStack_44,1);
      FUN_0c87eca4(*(undefined4 *)(*piRam2010702c + 0x14));
      FUN_0c65e884(3);
      puVar7 = (undefined4 *)*piRam2010702c;
      uVar4 = func_0x0c597170(*puVar7);
      piVar1 = piRam2010702c;
      puVar7[4] = uVar4;
      uVar6 = *(undefined4 *)(*piVar1 + 0x10);
      uVar4 = FUN_0c909348(0x20119f68);
      func_0x0c595d58(uVar6,uVar4,0);
      func_0x0c596868(*(undefined4 *)(*piRam2010702c + 0x10),0x99,0);
      func_0x0c5964c0(*(undefined4 *)(*piRam2010702c + 0x10),0x130);
      func_0x0c595b38(*(undefined4 *)(*piRam2010702c + 0x10),2,0);
      func_0x0c596ca0(*(undefined4 *)(*piRam2010702c + 0x10),0);
      iVar5 = *(int *)(*piRam2010702c + 0x10);
      iVar3 = FUN_0ca41974(uRam2cdcb9e8);
      if ((iVar5 != 0) && (iVar3 != 0)) {
        FUN_0c66b1a4(iVar5,iVar3);
      }
      uVar4 = FUN_0c65e428(*(undefined4 *)*piRam2010702c);
      func_0x0c5964c0(uVar4,0x130);
      func_0x0c597290(uVar4,2,0,0x88);
      iVar3 = *piRam2010702c;
      uVar4 = FUN_0c88ee44(uVar4);
      piVar1 = piRam2010702c;
      *(undefined4 *)(iVar3 + 0x1c) = uVar4;
      uVar6 = *(undefined4 *)(*piVar1 + 0x1c);
      uVar4 = FUN_0c909348(0x2011a298);
      FUN_0c88eedc(uVar6,uVar4,0x2cc8e008,0x3c);
      uVar8 = *(undefined4 *)(*piRam2010702c + 0x1c);
      uVar4 = FUN_0c909348(0x2011a0b8);
      uVar6 = FUN_0ca41990(uRam2cdc3e84,uRam2cdc3e88,0);
      FUN_0c88eedc(uVar8,uVar4,0x2cbe8de4,uVar6);
      func_0x0c597290(*(undefined4 *)(*piRam2010702c + 0x1c),2,0);
      piVar2 = piRam2010702c;
      piVar1 = piRam2010702c + 0xc;
      piRam2010702c[7] = 0x3c;
      if (*piVar1 == 0) {
        iVar3 = func_0x0c596ed8(&UNK_0c66b601,1000,0);
        piVar2[0xc] = iVar3;
      }
      else {
        func_0x0c596470();
        func_0x0c596148(piRam2010702c[0xc]);
      }
    }
  }
  return;
}


