// FUN_0c71e90c @ 0xc71e90c  (thumb)

void FUN_0c71e90c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_48;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  uint auStack_30 [3];
  
  FUN_0ca4ef40(6,0,0x2cc7f4f8,0x2cc7e328,0x2cdd744c);
  if ((param_2 != 0) && (param_1 != 0)) {
    piRam2010bd48 = (int *)func_0x0c596660(0x60);
    if (piRam2010bd48 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc7f510,0x2cc7e328,0x2cdd744c);
    }
    else {
      piVar2 = (int *)func_0x0c596660(0x58);
      piRam2010bd4c = piVar2;
      if (piVar2 != (int *)0x0) {
        func_0x0c595e00(piVar2,0,0x58);
        piVar2 = piRam2010bd4c;
        uRam2010bd29 = 0;
        piRam2010bd4c[1] = param_1;
        *piVar2 = param_2;
        iVar3 = FUN_0c71db34();
        iRam2010bd40 = iVar3;
        if (iVar3 != 0) {
          (**(code **)(iVar3 + 0x24))();
          (**(code **)(iVar3 + 0x30))(iVar3,1);
          (**(code **)(iVar3 + 0x60))(iVar3,0xc71e481,param_2,0);
          (**(code **)(iVar3 + 100))(iVar3,0xc71e46d,param_2,0);
          (**(code **)(iVar3 + 0x5c))(iVar3,0xc71e459,param_2,0);
        }
        iRam2010bd3c = FUN_0c71d53c();
        if (iRam2010bd3c != 0) {
          (**(code **)(iRam2010bd3c + 0x38))(iRam2010bd3c,0xc71e43d,param_2,0);
          (**(code **)(iRam2010bd3c + 0x2c))(iRam2010bd3c,&UNK_0c71f4c5,param_2,0);
          (**(code **)(iRam2010bd3c + 0x20))();
        }
        uVar6 = (uint)bRam2010bd50;
        FUN_0ca4ef40(6,0,0x2cc7f570,0x2cc7e328,0x2cdd744c,uVar6);
        FUN_0ca4ef40(6,0,0x2cc7f58c,0x2cc7e328,0x2cdd7320);
        piVar2 = piRam2010bd4c;
        if (piRam2010bd4c == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc7f5a8,0x2cc7e328,0x2cdd7320,uVar6);
        }
        else {
          iVar3 = func_0x0c595bb0(param_2);
          piVar2[3] = iVar3;
          func_0x0c597388(piRam2010bd4c[3]);
          uStack_34 = uStack_34 & 0xff000000;
          func_0x0c5964d0(piRam2010bd4c[3],uStack_34,0);
          func_0x0c596248(piRam2010bd4c[3],0x150,0x1e0);
          func_0x0c5964b8(piRam2010bd4c[3],2);
          func_0x0c5964b8(piRam2010bd4c[3],0x10);
          func_0x0c597290(piRam2010bd4c[3],2,0,0);
          uVar4 = FUN_0ca41974(0x2cc7d908);
          piVar2 = piRam2010bd4c;
          iVar3 = FUN_0c89e6e4(param_2,uVar4,0,0,0);
          piVar1 = piRam2010bd4c;
          piVar2[2] = iVar3;
          FUN_0c5f9860(piVar1[2],0xffffff);
          piVar2 = piRam2010bd4c;
          iVar3 = func_0x0c5965a8(piRam2010bd4c[3]);
          piVar1 = piRam2010bd4c;
          piVar2[5] = iVar3;
          func_0x0c596248(piVar1[5],0x50);
          func_0x0c597290(piRam2010bd4c[5],2,0,0x85);
          func_0x0c5963e8(piRam2010bd4c[5],0x2cc7f5cc);
          piVar2 = piRam2010bd4c;
          iVar3 = func_0x0c597170(piRam2010bd4c[3]);
          piVar1 = piRam2010bd4c;
          piVar2[6] = iVar3;
          func_0x0c5964c0(piVar1[6],0x144);
          func_0x0c597290(piRam2010bd4c[6],2,0,0xdf);
          iVar3 = piRam2010bd4c[6];
          uVar4 = FUN_0c909348(0x20119f5c);
          func_0x0c595d58(iVar3,uVar4,0);
          uStack_3c = CONCAT13(uStack_3c._3_1_,0x990000);
          uStack_3c = CONCAT22(uStack_3c._2_2_,0x9999);
          func_0x0c5966a0(piRam2010bd4c[6],uStack_3c,0);
          iVar3 = piRam2010bd4c[6];
          uVar4 = FUN_0ca41974(0x2cc7f5f8);
          func_0x0c595c20(iVar3,uVar4);
          func_0x0c595b38(piRam2010bd4c[6],2,0);
          if ((pcRam2010bd38 != (char *)0x0) && (*pcRam2010bd38 != '\0')) {
            FUN_0c721d1c(piRam2010bd4c[5],0);
            FUN_0c721d1c(piRam2010bd4c[6],0);
          }
          piVar2 = piRam2010bd4c;
          iVar3 = FUN_0c721c1c(piRam2010bd4c[3],0x2cc7f60c,5,0,0xfffffffa);
          piVar2[4] = iVar3;
          func_0x0c595e50(piRam2010bd4c[4],&UNK_0c720669,7,0);
        }
        FUN_0ca4ef40(6,0,0x2cc7f638,0x2cc7e328,0x2cdd72f4,uVar6);
        piVar2 = piRam2010bd4c;
        if (piRam2010bd4c == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc7f65c,0x2cc7e328,0x2cdd72f4);
        }
        else {
          iVar3 = func_0x0c595bb0(param_2);
          piVar1 = piRam2010bd4c;
          piVar2[7] = iVar3;
          func_0x0c597388(piVar1[7]);
          uStack_40 = uStack_40 & 0xff000000;
          func_0x0c5964d0(piRam2010bd4c[7],uStack_40,0);
          func_0x0c596248(piRam2010bd4c[7],0x150,0x1e0);
          piVar2 = piRam2010bd4c;
          iVar3 = func_0x0c597170(piRam2010bd4c[7]);
          piVar1 = piRam2010bd4c;
          piVar2[0xb] = iVar3;
          func_0x0c596248(piVar1[0xb],0x130,0x55);
          iVar3 = piRam2010bd4c[0xb];
          uVar4 = FUN_0c909348(0x2011a43c);
          func_0x0c595d58(iVar3,uVar4,0);
          func_0x0c5966a0(piRam2010bd4c[0xb],0xffffff,0);
          func_0x0c597290(piRam2010bd4c[0xb],2,0,0x7d);
          func_0x0c595b38(piRam2010bd4c[0xb],2,0);
          func_0x0c5973b8(piRam2010bd4c[0xb],0x2cbef4ac,0,0,0);
          piVar2 = piRam2010bd4c;
          iVar3 = func_0x0c5970c0(piRam2010bd4c[7]);
          piVar1 = piRam2010bd4c;
          piVar2[0xc] = iVar3;
          func_0x0c596248(piVar1[0xc],0x130,10);
          func_0x0c597288(piRam2010bd4c[0xc],0,0);
          func_0x0c597238(piRam2010bd4c[0xc],0x1c,0);
          uStack_48 = CONCAT13(uStack_48._3_1_,0x1f0000);
          uStack_48 = CONCAT22(uStack_48._2_2_,0x1f1f);
          func_0x0c5964d0(piRam2010bd4c[0xc],uStack_48,0);
          func_0x0c596f60(piRam2010bd4c[0xc],0xff,0);
          func_0x0c5964d0(piRam2010bd4c[0xc],0xffffff,0x20000);
          func_0x0c597290(piRam2010bd4c[0xc],2,0,0xea);
          func_0x0c597478(piRam2010bd4c[0xc],0,100);
          piVar2 = piRam2010bd4c;
          iVar3 = FUN_0c89bdac(piRam2010bd4c[7],0);
          piVar2[0xd] = iVar3;
          FUN_0c9005fc(auStack_30,10);
          if ((auStack_30[0] & 0xff) == 1) {
            FUN_0c89be34();
            FUN_0c89bdd0(piRam2010bd4c[0xd],0x2cc50af8);
          }
          else {
            FUN_0c89be34(0);
            FUN_0c89bdd0(piRam2010bd4c[0xd],0x2cc45054);
          }
          iVar3 = piRam2010bd4c[0xd];
          uVar4 = FUN_0ca41974(0x2cc7f688);
          uVar5 = FUN_0ca41974(0x2cc7f6a4);
          FUN_0c89bdec(iVar3,uVar4,uVar5,0x2cc7f6c0);
          func_0x0c597290(piRam2010bd4c[0xd],2,0,0x10c);
          func_0x0c595b38(piRam2010bd4c[0xd],2,0);
          iVar3 = piRam2010bd4c[0xd];
          uVar4 = FUN_0c909348(0x20119f5c);
          FUN_0c89c2a4(iVar3,uVar4);
          auStack_30[0] = CONCAT13(auStack_30[0]._3_1_,0x990000);
          auStack_30[0] = CONCAT22(auStack_30[0]._2_2_,0x9999);
          FUN_0c89c2d4(piRam2010bd4c[0xd],auStack_30[0]);
          piVar2 = piRam2010bd4c;
          iVar3 = FUN_0c721c1c(piRam2010bd4c[7],0x2cc7f6cc,6,0xfffffff4,0xfffffffa);
          piVar2[8] = iVar3;
          func_0x0c595e50(piRam2010bd4c[8],&UNK_0c720669,7,1);
          func_0x0c5964b8(piRam2010bd4c[8],0x10);
          piVar2 = piRam2010bd4c;
          iVar3 = FUN_0c721c1c(piRam2010bd4c[7],0x2cc7f6f4,6,0xfffffff4,0xfffffffa);
          piVar1 = piRam2010bd4c;
          piVar2[9] = iVar3;
          FUN_0c90cda8(piVar1[9]);
          func_0x0c5964d0(piRam2010bd4c[9],0xe53939,0);
          func_0x0c5964d0(piRam2010bd4c[9],0x962822,0x20);
          func_0x0c595e50(piRam2010bd4c[9],&UNK_0c720669,7,2);
          piVar2 = piRam2010bd4c;
          iVar3 = FUN_0c721c1c(piRam2010bd4c[7],0x2cc7f71c,4,0xc,0xfffffffa);
          piVar1 = piRam2010bd4c;
          piVar2[10] = iVar3;
          FUN_0c90cda8(piVar1[10]);
          func_0x0c5964d0(piRam2010bd4c[10],0x222222,0);
          func_0x0c595e50(piRam2010bd4c[10],&UNK_0c720669,7,3);
          func_0x0c596cf0(piRam2010bd4c[7],1);
        }
        FUN_0c2809d0(uRam200fdf10,piRam2010bd48);
                    /* WARNING: Could not recover jumptable at 0x0c71eec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam2010bd40 + 0x58))(iRam2010bd40,&UNK_0c7202d9,*piRam2010bd4c,0);
        return;
      }
      func_0x0c596b38(piRam2010bd48);
      piRam2010bd48 = piVar2;
      FUN_0ca4ef40(3,0,0x2cc7f540,0x2cc7e328,0x2cdd744c);
    }
  }
  return;
}


