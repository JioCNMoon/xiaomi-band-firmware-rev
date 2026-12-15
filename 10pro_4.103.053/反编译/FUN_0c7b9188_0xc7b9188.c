// FUN_0c7b9188 @ 0xc7b9188  (thumb)

void FUN_0c7b9188(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uStack_2c;
  
  func_0x0c5964b8(param_1,0x10);
  func_0x0c596f60(param_1,0xff,0);
  uVar7 = (uint)uStack_2c >> 0x10;
  uStack_2c = CONCAT22((ushort)uVar7 & 0xff00,0x3030);
  func_0x0c5964d0(param_1,uStack_2c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9bf08,0x2cc93848,0x2cde5350);
    return;
  }
  uVar5 = *(undefined4 *)(param_2 + 6);
  uVar6 = *(undefined4 *)(param_2 + 0xd);
  iVar3 = param_2;
  FUN_0ca4ef40(6,0,0x2cc9bf2c,0x2cc93848,0x2cde5350,param_2,uVar6,uVar5);
  iVar1 = FUN_0c7bbf80(*(uint *)(param_2 + 2) & 0xff);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9bf64,0x2cc93848,0x2cde5350,iVar3,uVar6,uVar5);
  }
  else if ((*(int *)(param_2 + 0xd) == 0) || (3 < *(int *)(param_2 + 6) - 1U)) {
    FUN_0ca4ef40(3,0,0x2cc9bf88,0x2cc93848,0x2cde5350,*(int *)(param_2 + 0xd),*(int *)(param_2 + 6),
                 uVar5);
  }
  else {
    piVar2 = (int *)FUN_0c7b0cb0();
    if ((((piVar2 != (int *)0x0) && (piVar2[1] != 0)) && (*piVar2 != 0)) &&
       (iVar3 = FUN_0c7b0cb0(), iVar3 != 0)) {
      iVar3 = piVar2[1];
      iVar8 = *(int *)(*piVar2 + 4);
      if (iVar8 != 0) {
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)software_udf(0xff,0xc7b94b8);
          (*pcVar9)();
        }
        if (*(int *)(iVar4 + 0xa4) == 0) {
          pcVar9 = *(code **)(iVar3 + 0xe4);
          iVar4 = FUN_0c7b0cb0();
          if (iVar4 == 0) {
            uRam00000050 = (*pcVar9)(iVar3,0,iVar8,0);
                    /* WARNING: Does not return */
            pcVar9 = (code *)software_udf(0xff,0xc7b9522);
            (*pcVar9)();
          }
          uVar5 = (*pcVar9)(iVar3,0,iVar8);
          *(undefined4 *)(iVar4 + 0xa4) = uVar5;
        }
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)software_udf(0xff,0xc7b94a2);
          (*pcVar9)();
        }
        if (*(int *)(iVar4 + 0xa8) == 0) {
          pcVar9 = *(code **)(iVar3 + 0xe8);
          iVar4 = FUN_0c7b0cb0();
          if (iVar4 == 0) {
            uRam00000054 = (*pcVar9)(iVar3,0,iVar8,0);
                    /* WARNING: Does not return */
            pcVar9 = (code *)software_udf(0xff,0xc7b94c8);
            (*pcVar9)();
          }
          uVar5 = (*pcVar9)(iVar3,0,iVar8);
          *(undefined4 *)(iVar4 + 0xa8) = uVar5;
        }
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)software_udf(0xff,0xc7b948e);
          (*pcVar9)();
        }
        if (*(int *)(iVar4 + 0xac) == 0) {
          pcVar9 = *(code **)(iVar3 + 0xf0);
          iVar4 = FUN_0c7b0cb0();
          if (iVar4 == 0) {
            uRam00000058 = (*pcVar9)(iVar3,0,iVar8,0);
                    /* WARNING: Does not return */
            pcVar9 = (code *)software_udf(0xff,0xc7b94b2);
            (*pcVar9)();
          }
          uVar5 = (*pcVar9)(iVar3,0,iVar8);
          *(undefined4 *)(iVar4 + 0xac) = uVar5;
        }
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)software_udf(0xff,0xc7b948a);
          (*pcVar9)();
        }
        if (*(int *)(iVar4 + 0xb0) == 0) {
          pcVar9 = *(code **)(iVar3 + 0xf4);
          iVar4 = FUN_0c7b0cb0();
          if (iVar4 == 0) {
            uRam0000005c = (*pcVar9)(iVar3,0,iVar8,0);
                    /* WARNING: Does not return */
            pcVar9 = (code *)software_udf(0xff,0xc7b949e);
            (*pcVar9)();
          }
          uVar5 = (*pcVar9)(iVar3,0,iVar8);
          *(undefined4 *)(iVar4 + 0xb0) = uVar5;
        }
        uRam200e5684 = 0xff;
        (**(code **)(iVar3 + 0xcc))(iVar3);
      }
    }
    func_0x0c597298(param_1);
    uVar5 = func_0x0c597298();
    iVar3 = FUN_0c7b0cb0();
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9bdbc,0x2cc93848,0x2cde5330);
    }
    else {
      iVar3 = FUN_0c7b0cb0();
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9bdbc,0x2cc93848,0x2cde5280);
      }
      else {
        iVar3 = FUN_0c7b0cb0();
        if (iVar3 == 0) {
LAB_0c7b9510:
                    /* WARNING: Does not return */
          pcVar9 = (code *)software_udf(0xff,0xc7b9512);
          (*pcVar9)();
        }
        if (*(int *)(iVar3 + 0x9c) != 0) {
          iVar3 = FUN_0c7b0cb0();
          if (iVar3 == 0) goto LAB_0c7b9510;
          func_0x0c597748(*(undefined4 *)(iVar3 + 0x9c));
          iVar3 = FUN_0c7b0cb0();
          if (iVar3 == 0) {
            uRam00000048 = 0;
                    /* WARNING: Does not return */
            pcVar9 = (code *)software_udf(0xff,0xc7b950e);
            (*pcVar9)();
          }
          *(undefined4 *)(iVar3 + 0x9c) = 0;
          FUN_0ca4ef40(6,0,0x2cc9bfbc,0x2cc93848,0x2cde5280);
        }
      }
      uVar5 = FUN_0c77e064(uVar5,0);
      iVar3 = FUN_0c7b0cb0();
      if (iVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)software_udf(0xff,0xc7b94cc);
        uRam00000048 = uVar5;
        (*pcVar9)();
      }
      *(undefined4 *)(iVar3 + 0x9c) = uVar5;
      func_0x0c595e50(uVar5,0xc7b815d,0x27,0);
      func_0x0c596cf0(uVar5,1);
      iVar3 = FUN_0c7b0cb0();
      if ((iVar3 != 0) && (iVar8 = *(int *)(iVar3 + 4), iVar8 != 0)) {
        (**(code **)(iVar8 + 0x158))(iVar8,0xc7b8ad9,uVar5,0);
        (**(code **)(*(int *)(iVar3 + 4) + 0x15c))(*(int *)(iVar3 + 4),0xc7b9159,uVar5,0);
      }
      uRam200e5684 = 0xff;
      FUN_0ca4ef40(6,0,0x2cc9bfdc,0x2cc93848,0x2cde5330);
    }
    if (*(int *)(param_2 + 6) != 0) {
      uVar7 = 0;
      do {
        iVar3 = uVar7 * 0x2c + iVar1;
        *(uint *)(*(int *)(param_2 + 0xd) + uVar7 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0x14);
        FUN_0c7b69b0(param_1,iVar3,*(int *)(param_2 + 0xd) + uVar7 * 0xc);
        uVar7 = uVar7 + 1 & 0xffff;
      } while (uVar7 < *(uint *)(param_2 + 6));
      return;
    }
  }
  return;
}


