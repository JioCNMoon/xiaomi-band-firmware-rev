// FUN_0c1d5d68 @ 0xc1d5d68  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c1d5d68(int param_1,int param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 uVar12;
  
  piVar8 = param_3;
  if (param_4 == 0) {
    if (param_7 != 0) goto LAB_0c1d5e1e;
LAB_0c1d5d82:
    uVar10 = CONCAT44(param_4,param_3);
    piVar5 = (int *)*param_6;
    uVar6 = param_6[1];
joined_r0x0c1d5dec:
    if (uVar6 != 3) {
LAB_0c1d5dee:
      piVar8 = (int *)uVar10;
      lVar11 = CONCAT44(uVar6,piVar5);
      if (0xfffffff4 < uVar6) {
        *piVar5 = *piVar5 + 1;
      }
      uVar3 = uVar6 + 0xb;
      if (uVar3 < 0x12) {
        if ((int)uVar6 < 4) goto LAB_0c1d5e9a;
        uVar4 = uVar3;
        if (uVar6 == 6) goto LAB_0c1d5e0a;
        do {
          do {
            lVar11 = FUN_0c1c4fdc(param_1);
            uVar4 = (uint)((ulonglong)lVar11 >> 0x20);
            if (uVar4 == 6) goto LAB_0c1d5e0a;
            uVar3 = uVar4 + 0xb;
            if (0x11 < uVar3) goto LAB_0c1d5e68;
          } while (3 < (int)uVar4);
LAB_0c1d5e9a:
          uVar12 = CONCAT44(uVar3,(int)lVar11);
        } while (lVar11 < 0);
LAB_0c1d5ea0:
        if ((int)uVar12 - 2U < 0x23) goto LAB_0c1d5d8e;
      }
      else {
LAB_0c1d5e68:
        uVar1 = (undefined4)lVar11;
        iVar9 = (int)((ulonglong)lVar11 >> 0x20) + 0x7ff8000c;
        iVar7 = FUN_0c67e3e0(uVar1,iVar9,uVar1,iVar9);
        if (((iVar7 == 0) && (iVar7 = FUN_0c67e390(uVar1,iVar9,0,0xc1e00000), iVar7 == 0)) &&
           (iVar7 = FUN_0c67e3cc(uVar1,iVar9,0xffc00000,0x41dfffff), iVar7 == 0)) {
          uVar12 = FUN_0c67e40c(uVar1,iVar9);
          goto LAB_0c1d5ea0;
        }
      }
      FUN_0c1cf28c(param_1,0x2cb3b36c);
      uVar4 = extraout_r1;
LAB_0c1d5e0a:
      if (uVar10 < 0xfffffff500000000) {
        return 0;
      }
      iVar7 = *piVar8;
      *piVar8 = iVar7 + -1;
      if (0 < iVar7 + -1) {
        return 0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar8,(int)(uVar10 >> 0x20));
      return 0;
    }
LAB_0c1d5d8a:
    uVar12 = CONCAT44(param_2,10);
LAB_0c1d5d8e:
    param_2 = (int)((ulonglong)uVar12 >> 0x20);
    uVar1 = (undefined4)uVar12;
    piVar8 = (int *)uVar10;
    if (uVar10 < 0x300000000) goto LAB_0c1d5e22;
  }
  else {
    uVar3 = param_4 + 0xb;
    uVar6 = param_4;
    if (uVar3 < 0x12) {
      if ((param_4 != 0xffffffff) || (uVar3 = (uint)*(ushort *)((int)param_3 + 6), uVar3 != 4)) {
LAB_0c1d5dce:
        uVar10 = ActResBP(param_1,0x2cb3b0a8,param_3,uVar3,param_4);
        param_2 = (int)(uVar10 >> 0x20);
        if (param_2 == 6) {
          return (int)uVar10;
        }
        goto LAB_0c1d5de0;
      }
      uVar6 = param_3[9];
      piVar8 = (int *)param_3[8];
      uVar10 = *(ulonglong *)(param_3 + 8);
      if (uVar6 != 0) {
        uVar3 = uVar6 + 0xb;
        if (0x11 < uVar3) goto LAB_0c1d5e36;
        goto LAB_0c1d5dce;
      }
      if (param_7 == 0) {
        piVar5 = (int *)*param_6;
        uVar6 = param_6[1];
        if (uVar6 == 3) goto LAB_0c1d5e1e;
        goto LAB_0c1d5dee;
      }
LAB_0c1d5e1e:
      uVar1 = 10;
LAB_0c1d5e22:
      uVar2 = FUN_0c67ddd8(piVar8);
      goto LAB_0c1d5dac;
    }
LAB_0c1d5e36:
    uVar10 = CONCAT44(uVar6,piVar8);
    if (uVar6 < 0xfffffff5) {
LAB_0c1d5de0:
      if (param_7 == 0) {
        piVar5 = (int *)*param_6;
        uVar6 = param_6[1];
        goto joined_r0x0c1d5dec;
      }
      goto LAB_0c1d5d8a;
    }
    *piVar8 = *piVar8 + 1;
    param_3 = piVar8;
    param_4 = uVar6;
    if (param_7 == 0) goto LAB_0c1d5d82;
    uVar1 = 10;
  }
  iVar7 = (int)(uVar10 >> 0x20);
  uVar2 = (undefined4)uVar10;
  if (iVar7 + 0xbU < 0x12) {
    uVar12 = FUN_0c1c4fdc(param_1,param_2,uVar2,iVar7);
    iVar7 = (int)((ulonglong)uVar12 >> 0x20);
    uVar2 = (undefined4)uVar12;
    if (iVar7 == 6) {
      return 0;
    }
    if (iVar7 + 0xbU < 0x12) {
      if (iVar7 != 0) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar2 = FUN_0c67ddd8();
    }
  }
LAB_0c1d5dac:
  uVar1 = FUN_0c1d5704(uVar2,param_1,uVar1,0);
  return uVar1;
}


