// FUN_0c720668 @ 0xc720668  (thumb)

void FUN_0c720668(void)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  int iStack_44;
  undefined4 uStack_40;
  int aiStack_3c [9];
  
  iVar7 = iRam2010bd40;
  if (puRam2010bd4c != (undefined4 *)0x0) {
    uVar8 = func_0x0c597408();
    switch(uVar8) {
    case 0:
      FUN_0ca4ef40(6,0,0x2cc7fb2c,0x2cc7e328,0x2cdd730c);
      iVar9 = iRam200de670;
      iVar4 = iRam200de670;
      FUN_0ca4ef40(6,0,0x2cc7fb44,0x2cc7e328,0x2cdd730c,iRam200de670);
      if (iVar9 < 0xb) {
        if (puRam2010bd4c != (undefined4 *)0x0) {
          if (puRam2010bd4c[0x10] != 0) {
            return;
          }
          if (puRam2010bd4c[2] != 0) {
            func_0x0c596cf0(puRam2010bd4c[2],1);
          }
          uVar11 = 0;
code_r0x0c71fb50:
          if (uVar11 < 2) {
            uVar8 = 0x13;
          }
          else {
            uVar8 = 0x10;
          }
          FUN_0c8da45c(0x2cc7f980,uVar8);
          puVar1 = puRam2010bd4c;
          uVar8 = FUN_0c5f91d0(*puRam2010bd4c,puRam2010bd4c[1]);
          puVar1[0x10] = uVar8;
          func_0x0c597388(puRam2010bd4c[0x10]);
          func_0x0c596248(puRam2010bd4c[0x10],0x150,0x1e0);
          uStack_40 = (uint)uStack_40._3_1_ << 0x18;
          func_0x0c5964d0(puRam2010bd4c[0x10],uStack_40,0);
          func_0x0c596f60(puRam2010bd4c[0x10],0xff,0);
          uVar8 = puRam2010bd4c[0x10];
          func_0x0c5975c0(uVar8,0,0);
          func_0x0c595bc8(uVar8,0,0);
          func_0x0c596568(uVar8,0,0);
          func_0x0c595d88(uVar8,0,0);
          func_0x0c596078(puRam2010bd4c[0x10],0xc);
          func_0x0c597290(puRam2010bd4c[0x10],2,0,0);
          if (iRam2010bd48 != 0) {
            FUN_0c280a18();
          }
          switch(uVar11) {
          case 2:
            uVar8 = FUN_0ca41974(0x2cc7f9c8);
            iVar7 = FUN_0ca41974(0x2cc7f9d8);
            uVar10 = 0xc;
            break;
          default:
            uVar8 = FUN_0ca41974(0x2cc7f998);
            iVar7 = FUN_0ca41974(0x2cc7f9a8);
            uVar10 = 0x24;
          }
          uVar3 = func_0x0c5965a8(puRam2010bd4c[0x10]);
          func_0x0c5963e8(uVar3,0x2cc4cdd0);
          func_0x0c597290(uVar3,2,0,uVar10);
          iVar9 = func_0x0c597170(puRam2010bd4c[0x10]);
          func_0x0c5964c0(iVar9,0x144);
          func_0x0c596ca0(iVar9,0);
          FUN_0c909364(iVar9,0x2011a0e8,0xff,0);
          iStack_44 = CONCAT13(iStack_44._3_1_,0xffffff);
          func_0x0c5966a0(iVar9,iStack_44,0);
          func_0x0c595b38(iVar9,2,0);
          func_0x0c595c20(iVar9,uVar8);
          func_0x0c596ac8(iVar9,uVar3,0xe,0,0x20);
          if (iVar7 == 0) {
            uVar8 = FUN_0c721d44(puRam2010bd4c[0x10],1,0,0);
            iVar4 = iVar9;
          }
          else {
            iVar4 = func_0x0c597170();
            func_0x0c5964c0(iVar4,0x144);
            func_0x0c596ca0(iVar4,0);
            FUN_0c909364(iVar4,0x20119f80,0xff,0);
            func_0x0c5966a0(iVar4,0xcccccc,0);
            func_0x0c595b38(iVar4,2,0);
            func_0x0c595c20(iVar4,iVar7);
            func_0x0c596ac8(iVar4,iVar9,0xe,0,8);
            uVar8 = FUN_0c721d44(puRam2010bd4c[0x10],1,0);
            if (iVar4 == 0) {
              iVar4 = iVar9;
            }
          }
          func_0x0c595e50(uVar8,0xc71e49d,7,uVar11);
          func_0x0c5974f0(puRam2010bd4c[0x10]);
          iVar7 = func_0x0c597850(iVar4);
          iVar9 = func_0x0c596fa0(iVar4);
          iVar5 = func_0x0c596fa0(uVar8);
          iVar6 = func_0x0c596fa0(puRam2010bd4c[0x10]);
          if (iVar7 + iVar9 + 0x18 + iVar5 < iVar6 + -3) {
            func_0x0c597290(uVar8,5,0,0xfffffffc);
          }
          else {
            func_0x0c596ac8(uVar8,iVar4,0xe,0,0x18);
          }
          puVar1 = puRam2010bd4c;
          uVar8 = func_0x0c596ed8(0xc7201d5,3000,uVar11);
          puVar1[0x11] = uVar8;
          aiStack_3c[1] = 0;
          aiStack_3c[2] = 0;
          aiStack_3c[0] = 0;
          aiStack_3c[4] = 0;
          aiStack_3c[3] = 0x2cc7fa0c;
          FUN_0c8fb0e8(aiStack_3c);
          iVar7 = iRam2010bd40;
          if ((int)((0x1aU >> uVar11) << 0x1f) < 0) {
            FUN_0ca4ef40(6,0,0x2cc7e12c,0x2cc7e328,0x2cdd73f0,iRam2010bd44);
            (**(code **)(iVar7 + 0x50))(iVar7,1);
            (**(code **)(iVar7 + 0x18))(iVar7);
          }
          FUN_0ca4ef40(6,0,0x2cc7fa20,0x2cc7e328,0x2cdd73f0);
          return;
        }
      }
      else {
        iVar9 = (**(code **)(iVar7 + 0x3c))(iVar7,0x3200000);
        if (-1 < iVar9) {
          iVar9 = (**(code **)(iVar7 + 0x40))(iVar7);
          if ((iVar9 != 0) || (iStack_44 = (**(code **)(iVar7 + 0x44))(iVar7), iStack_44 != 0)) {
            if (puRam2010bd4c == (undefined4 *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc7f860,0x2cc7e328,0x2cdd73f0,iVar4);
            }
            else if (puRam2010bd4c[0x10] == 0) {
              if (puRam2010bd4c[2] != 0) {
                func_0x0c596cf0(puRam2010bd4c[2],1);
              }
              FUN_0c71fb50(5);
            }
            uVar8 = (**(code **)(iVar7 + 0x40))(iVar7);
            uVar10 = (**(code **)(iVar7 + 0x44))(iVar7);
            FUN_0ca4ef40(6,0,0x2cc7fb74,0x2cc7e328,0x2cdd730c,uVar8,uVar10);
            return;
          }
          aiStack_3c[1] = 0x2cbe1408;
          uStack_40 = iStack_44;
          aiStack_3c[0] = iStack_44;
          aiStack_3c[2] = iStack_44;
          FUN_0c8fb0e8(&iStack_44);
          UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0xc);
          goto LAB_0c72075e;
        }
        if (puRam2010bd4c != (undefined4 *)0x0) {
          if (puRam2010bd4c[0x10] != 0) {
            return;
          }
          if (puRam2010bd4c[2] != 0) {
            func_0x0c596cf0(puRam2010bd4c[2],1);
          }
          uVar11 = 2;
          goto code_r0x0c71fb50;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc7f860,0x2cc7e328,0x2cdd73f0,iVar4);
      break;
    case 1:
      FUN_0ca4ef40(6,0,0x2cc7fba4,0x2cc7e328,0x2cdd730c);
      uStack_40 = 0;
      aiStack_3c[0] = 0;
      iStack_44 = 0;
      aiStack_3c[2] = 0;
      aiStack_3c[1] = 0x2cbe1408;
      FUN_0c8fb0e8(&iStack_44);
      UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x10);
LAB_0c72075e:
                    /* WARNING: Could not recover jumptable at 0x0c720766. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar7);
      return;
    case 2:
      FUN_0ca4ef40(6,0,0x2cc7fbbc,0x2cc7e328,0x2cdd730c);
      uStack_40 = 0;
      aiStack_3c[0] = 0;
      iStack_44 = 0;
      aiStack_3c[1] = 0x2cbe1408;
      aiStack_3c[2] = 0;
      FUN_0c8fb0e8(&iStack_44);
                    /* WARNING: Could not recover jumptable at 0x0c720798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar7 + 0x14))(iVar7);
      return;
    case 3:
      FUN_0ca4ef40(6,0,0x2cc7e12c,0x2cc7e328,0x2cdd730c,iRam2010bd44);
      if (999 < iRam2010bd44) {
        aiStack_3c[1] = 0x2cc7fbd4;
        iStack_44 = 0;
        uStack_40 = 0;
        aiStack_3c[0] = 0;
        aiStack_3c[2] = 0;
        FUN_0c8fb0e8(&iStack_44);
        (**(code **)(iVar7 + 0x50))(iVar7,1);
        bVar2 = FUN_0c721114();
        bRam2010bd29 = bVar2 ^ 1;
        (**(code **)(iVar7 + 0x18))(iVar7);
        if ((bVar2 ^ 1) != 0) {
          func_0x0c596e18(&iStack_44,0,0x2c);
          uStack_40 = 0x290006;
          (*pcRam200eae94)(&iStack_44);
        }
      }
    }
  }
  return;
}


