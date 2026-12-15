// FUN_0c8083e4 @ 0xc8083e4  (thumb)

void FUN_0c8083e4(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  short *psVar11;
  bool bVar12;
  
  puVar3 = (undefined4 *)FUN_0ca58054(0x50);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[0x10] = 300;
    puVar3[0x11] = 0;
    puVar3[1] = param_1;
    puVar3[2] = param_2;
    *(undefined1 *)(puVar3 + 7) = 0;
    puVar3[8] = 0;
    bVar12 = *(int *)(param_1 + 4) == 0x267002;
    *(bool *)(puVar3 + 9) = bVar12;
    if (bVar12) {
      uVar4 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar4,0x2ccab420);
      func_0x0c597290(uVar4,2,0,8);
      uVar4 = func_0x0c597170(param_2);
      puVar3[3] = uVar4;
      func_0x0c5964c0(uVar4,0x148);
      func_0x0c596ca0(puVar3[3],3);
      FUN_0c909364(puVar3[3],0x20119f5c,0xff,0);
      func_0x0c5966a0(puVar3[3],0xffffff,0);
      func_0x0c597290(puVar3[3],2,0,0x4c);
      func_0x0c595b38(puVar3[3],2,0);
      uVar8 = puVar3[3];
      uVar4 = FUN_0ca41974(0x2ccab1d0);
      func_0x0c595c20(uVar8,uVar4);
      uVar4 = func_0x0c595bb0(param_2);
      func_0x0c597388();
      func_0x0c5964b8(uVar4,0x10);
      func_0x0c5964c0(uVar4,0x136);
      func_0x0c596670(uVar4,0x200007d1);
      func_0x0c596128(uVar4,4);
      func_0x0c595d68(uVar4,2,0);
      func_0x0c597180(uVar4,10,0);
      func_0x0c596f00(uVar4,0xc,0);
      func_0x0c597290(uVar4,2,0,0x8d);
      piVar9 = puVar3 + 0xb;
      iVar7 = 0;
      do {
        piVar2 = piVar9 + -2;
        psVar11 = (short *)(iVar7 * 0x10 + 0x2cdeaa80);
        do {
          piVar10 = piVar2;
          iVar5 = FUN_0c8753e0(uVar4);
          func_0x0c596248(iVar5,0x96,0x5a);
          func_0x0c597238(iVar5,0x30,0);
          func_0x0c5964d0(iVar5,0x1f1f1f,0);
          func_0x0c5964d0(iVar5,0x1e1e1e,0x20);
          *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(psVar11 + 4);
          func_0x0c596cf0(iVar5,2);
          func_0x0c595e50(iVar5,0xc808049,4,puVar3);
          uVar8 = func_0x0c597170(iVar5);
          func_0x0c5966a0(uVar8,0xffffff,0);
          sVar1 = *psVar11;
          func_0x0c5973b8(uVar8,0x2cc8e008,(int)sVar1);
          uVar6 = FUN_0c909348(0x2011a0e8);
          func_0x0c595d58(uVar8,uVar6,0);
          func_0x0c597290(uVar8,5,0,0xffffffde);
          uVar8 = func_0x0c597170(iVar5);
          uVar6 = FUN_0ca41990(0x2ccaadd0,0x2ccaadc4,(int)sVar1);
          func_0x0c595c20(uVar8,uVar6);
          uVar6 = FUN_0c909348(0x20119f2c);
          func_0x0c595d58(uVar8,uVar6,0);
          func_0x0c5966a0(uVar8,0x999999,0);
          func_0x0c597290(uVar8,5,0,0xfffffff9);
          piVar2 = piVar10 + 1;
          *piVar2 = iVar5;
          psVar11 = psVar11 + 8;
        } while (piVar2 != piVar9);
        piVar9 = piVar10 + 3;
        iVar7 = iVar7 + 2;
      } while (iVar7 != 6);
      uVar4 = func_0x0c597170(param_2);
      func_0x0c597700(uVar4,0);
      FUN_0c909364(uVar4,0x2011a178,0xff,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c595c20(uVar4,0x2ccab130);
      func_0x0c596cf0(uVar4,1);
      puVar3[4] = uVar4;
      func_0x0c597290(uVar4,2,0,0xc5);
      uVar4 = FUN_0c8753e0(param_2);
      FUN_0c875458(uVar4,0x2ccab3c4);
      func_0x0c596248(uVar4,0xa0,0x58);
      func_0x0c5964d0(uVar4,0x1f1f1f,0);
      func_0x0c597238(uVar4,100,0);
      puVar3[5] = uVar4;
      func_0x0c597290(uVar4,6,0xfffffffc,0xffffffe8);
      func_0x0c596cf0(puVar3[5],2);
      func_0x0c595e50(puVar3[5],0xc808001,4,puVar3);
      func_0x0c595e50(puVar3[5],0xc808001,5,puVar3);
      func_0x0c596cf0(puVar3[5],1);
      uVar4 = FUN_0c8753e0(param_2);
      FUN_0c875458(uVar4,0x2ccab44c);
      func_0x0c596248(uVar4,0xa0,0x58);
      func_0x0c5964d0(uVar4,0x1f1f1f,0);
      func_0x0c597238(uVar4,100,0);
      puVar3[6] = uVar4;
      func_0x0c597290(uVar4,4,4,0xffffffe8);
      func_0x0c596cf0(puVar3[6],2);
      func_0x0c595e50(puVar3[6],0xc8083a9,4,puVar3);
      uVar4 = 5;
    }
    else {
      uVar4 = func_0x0c597170();
      puVar3[3] = uVar4;
      func_0x0c5964c0(uVar4,0x150);
      func_0x0c596ca0(puVar3[3],3);
      FUN_0c909364(puVar3[3],0x20119f74,0xff,0);
      func_0x0c5966a0(puVar3[3],0xffffff,0);
      func_0x0c597290(puVar3[3],2,0,8);
      func_0x0c595b38(puVar3[3],2,0);
      uVar8 = puVar3[3];
      uVar4 = FUN_0ca41974(0x2ccab1c0);
      func_0x0c595c20(uVar8,uVar4);
      uVar4 = func_0x0c597170(param_2);
      func_0x0c597700(uVar4,0,0);
      FUN_0c909364(uVar4,0x2011a178,0xff,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c595c20(uVar4,0x2ccab130);
      puVar3[4] = uVar4;
      func_0x0c597290(uVar4,2,0,0xa8);
      uVar4 = FUN_0c8753e0(param_2);
      FUN_0c875458(uVar4,0x2ccab398);
      func_0x0c596248(uVar4,0xa0,0x58);
      func_0x0c5964d0(uVar4,0x1f1f1f,0);
      func_0x0c597238(uVar4,100,0);
      puVar3[5] = uVar4;
      func_0x0c597290(uVar4,5,0,0xffffffe8);
      func_0x0c596cf0(puVar3[5],2);
      func_0x0c595e50(puVar3[5],0xc808001,7,puVar3);
      uVar4 = FUN_0c8753e0(param_2);
      FUN_0c875458(uVar4,0x2ccab44c);
      func_0x0c596248(uVar4,0xa0,0x58);
      func_0x0c5964d0(uVar4,0x1f1f1f,0);
      func_0x0c597238(uVar4,100,0);
      puVar3[6] = uVar4;
      func_0x0c597290(uVar4,4,4,0xffffffe8);
      func_0x0c596cf0(puVar3[6],2);
      uVar4 = 7;
    }
    func_0x0c595e50(puVar3[6],0xc8083a9,uVar4,puVar3);
    func_0x0c596cf0(puVar3[6],1);
    uVar4 = FUN_0c805600(0);
    *puVar3 = uVar4;
    FUN_0c808100(puVar3);
    *(undefined4 **)(param_2 + 0x18) = puVar3;
    *(undefined4 **)(param_1 + 0x48) = puVar3;
  }
  return;
}


