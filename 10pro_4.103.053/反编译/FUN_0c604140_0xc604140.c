// FUN_0c604140 @ 0xc604140  (thumb)

/* WARNING: Possible PIC construction at 0x0c603ec8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60428c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c603ecc) */
/* WARNING: Removing unreachable block (ram,0x0c604290) */
/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */

void FUN_0c604140(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((piRam201052fc != (int *)0x0) && (*piRam201052fc != 0)) {
    uVar1 = *(undefined1 *)(param_1 + 0xc);
    func_0x0c596798(*piRam201052fc,0);
    func_0x0c5972e8(*piRam201052fc);
    switch(uVar1) {
    case 1:
      if ((piRam201052fc != (int *)0x0) && (iVar6 = *piRam201052fc, iVar6 != 0)) {
        uVar2 = func_0x0c595bb0(iVar6);
        func_0x0c597388();
        func_0x0c596248(uVar2,0x148,0x154);
        func_0x0c597290(uVar2,2,0,0x18);
        func_0x0c596128(uVar2,1);
        func_0x0c595d68(uVar2,2,2);
        func_0x0c5964b8(uVar2,0x10);
        uVar2 = func_0x0c597170(uVar2);
        FUN_0c909364(uVar2,0x20119f8c,0xff,0);
        func_0x0c5964c0(uVar2,0x148);
        func_0x0c595b38(uVar2,2,0);
        func_0x0c596ca0(uVar2,0);
        uVar3 = FUN_0ca41974(0x2cc46fc0);
        func_0x0c595c20(uVar2,uVar3);
        uVar2 = FUN_0c8753e0(iVar6);
        FUN_0c875458(uVar2,0x2cc46fd4);
        func_0x0c596248(uVar2,0xa0,0x58);
        FUN_0c87552c(uVar2,0x333333);
        func_0x0c597290(uVar2,4,4,0xfffffffc);
        uVar3 = 3;
        goto SUB_0c595e50;
      }
      break;
    case 2:
      FUN_0ca4ef40(6,0,0x2cc47024,0x2cc454b0);
      (**(code **)(piRam201052fc[1] + 0x14))();
    case 0:
      FUN_0c603b48();
      FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
      if (cRam20116ec0 != '\0') {
        FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
        return;
      }
      cRam20116ec0 = 1;
      piVar5 = (int *)func_0x0c597308(0x200eb280);
      while (piVar5 != (int *)0x0) {
        if (*piVar5 == 0x130000) {
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
          if (piVar5[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
          }
          else {
            FUN_0c8fb608();
            piVar5[0x69] = -1;
            *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
          }
          FUN_0c8a6c44(piVar5);
          *(undefined2 *)(piVar5 + 0x68) = 1;
          if ((int)((uint)*(byte *)((int)piVar5 + 0x3a) << 0x1e) < 0) {
            FUN_0c8a8044(piVar5);
          }
          else {
            FUN_0c8a8174(piVar5,1);
          }
          goto code_r0x0c8a85d2;
        }
        piVar5 = (int *)func_0x0c597628(0x200eb280);
      }
      FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
code_r0x0c8a85d2:
      piVar5 = (int *)func_0x0c597308(0x200eb268);
      do {
        if (piVar5 == (int *)0x0) {
          FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00);
code_r0x0c8a8646:
          if (pcRam20116ed0 != (code *)0x0) {
            (*pcRam20116ed0)(2);
            uRam20116f08 = 0;
          }
          cRam20116ec0 = 0;
          return;
        }
        if (*piVar5 == 0x130000) {
          FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
          if (piVar5[0x69] < 0) {
            FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
          }
          else {
            FUN_0c8fb608();
            piVar5[0x69] = -1;
            *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
          }
          FUN_0c8a6c44(piVar5);
          *(undefined2 *)(piVar5 + 0x68) = 1;
          FUN_0c8a7f20(piVar5);
          goto code_r0x0c8a8646;
        }
        piVar5 = (int *)func_0x0c597628(0x200eb268);
      } while( true );
    case 3:
      if ((piRam201052fc == (int *)0x0) || (iVar6 = *piRam201052fc, iVar6 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc46ed8,0x2cc454b0);
        return;
      }
      uVar2 = func_0x0c5965a8(iVar6);
      func_0x0c5963e8(uVar2,0x2cc46ef0);
      func_0x0c596248(uVar2,0x50);
      func_0x0c597290(uVar2,2,0,0x18);
      uVar2 = func_0x0c597170(iVar6);
      func_0x0c596248(uVar2,0x144,0x30);
      func_0x0c597290(uVar2,2,0,0x80);
      func_0x0c595b38(uVar2,2,0);
      FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
      func_0x0c596ca0(uVar2,3);
      uVar3 = FUN_0ca41974(0x2cc46f20);
      func_0x0c595c20(uVar2,uVar3);
      uVar2 = func_0x0c597170(iVar6);
      func_0x0c596248(uVar2,0x144,0x200007d1);
      func_0x0c597290(uVar2,2,0,0xb4);
      FUN_0c909364(uVar2,0x20119ecc,0xff,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0xe50000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0xe5e5);
      func_0x0c5966a0(uVar2,uStack_30,0);
      func_0x0c595b38(uVar2,1,0);
      func_0x0c596ca0(uVar2,0);
      uVar3 = FUN_0ca41974(0x2cc46f30);
      func_0x0c595c20(uVar2,uVar3);
      uVar3 = func_0x0c597170(iVar6);
      func_0x0c596248(uVar3,0x150,0x25);
      func_0x0c596ac8(uVar3,uVar2,0xe,0);
      uVar2 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar3,uVar2,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
      func_0x0c5966a0(uVar3,uStack_2c,0);
      func_0x0c595b38(uVar3,2,0);
      uVar2 = FUN_0ca41974(0x2cc46f74);
      func_0x0c595c20(uVar3,uVar2);
      uVar2 = FUN_0c8753e0(iVar6);
      uVar4 = FUN_0ca41974(uRam2cdc3e14);
      FUN_0c8755f8(uVar2,uVar4);
      func_0x0c596248(uVar2,0x148,0x58);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
      func_0x0c5964d0(uVar2,uStack_28,0);
      uVar4 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(uVar2,uVar4,0);
      uVar4 = FUN_0c8753fc(uVar2);
      func_0x0c5964c0(uVar4,0xc0);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596ca0(uVar4,3);
      func_0x0c596ac8(uVar2,uVar3,0xe,0);
      uVar3 = 0;
SUB_0c595e50:
      (*(code *)0x2c6c0d)(uVar2,0xc604141,7,uVar3);
      return;
    default:
      goto LAB_0c604180;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc46ed8,0x2cc454b0);
LAB_0c604180:
  return;
}


