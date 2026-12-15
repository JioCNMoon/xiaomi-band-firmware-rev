// FUN_0c65ff04 @ 0xc65ff04  (thumb)

int FUN_0c65ff04(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined2 uStack_48;
  ushort uStack_46;
  byte bStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  byte bStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  iVar3 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d4c,3);
  if (iVar3 == 0) {
    if (param_1 != (int *)0x0) {
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 1) = 0;
      *(undefined1 *)((int)param_1 + 2) = 0;
      *(undefined1 *)((int)param_1 + 3) = 0;
      param_1[1] = 0x14030501;
      *(undefined4 *)((int)param_1 + 0xe) = 0;
      param_1[2] = 0x1010101;
      *(undefined2 *)(param_1 + 3) = 1;
    }
    iVar3 = FUN_0c65f4d0(0x2cc58cfc);
    FUN_0ca4ef40(6,0,0x2cc58d54,0x2cc59350,0x2cdcba7c,0x2cc58cfc,iVar3,0x32);
    if (iVar3 == 0x32) {
      func_0x0c596e18(&uStack_4c,0,0x32);
      iVar3 = FUN_0c65f300(0x2cc58cfc,0,&uStack_4c,0x32);
      if (iVar3 == 0) {
        *param_1 = (uint)uStack_46 + (uint)CONCAT11(uStack_39,uStack_3a) + (uStack_30 >> 0x10) +
                   (uint)uStack_22;
        param_1[2] = CONCAT13(uStack_1c,CONCAT12(uStack_1c,CONCAT11(uStack_1c,uStack_1c)));
        param_1[1] = uStack_4c & 0xff | (uint)bStack_40 << 8 | (uStack_34 & 0xff) << 0x10 |
                     iStack_28 << 0x18;
        bVar6 = (byte)uStack_4c;
        switch(uStack_1b) {
        case 0:
          break;
        case 1:
          bVar6 = bStack_40;
          break;
        case 2:
          bVar6 = (byte)uStack_34;
          break;
        case 3:
          bVar6 = (byte)iStack_28;
          break;
        default:
          bVar6 = 1;
        }
        *(byte *)(param_1 + 3) = bVar6;
        *(undefined1 *)((int)param_1 + 0xd) = uStack_1b;
      }
    }
    iVar3 = FUN_0c660710(param_1,0x12);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar3 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d50,3);
    if (iVar3 == 0) {
      if (param_1 != (int *)0x0) {
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)((int)param_1 + 1) = 0;
        *(undefined1 *)((int)param_1 + 2) = 0;
        *(undefined1 *)((int)param_1 + 3) = 0;
        param_1[1] = 0x14030501;
        *(undefined4 *)((int)param_1 + 0xe) = 0;
        param_1[2] = 0x1010101;
        *(undefined2 *)(param_1 + 3) = 1;
      }
      iVar3 = FUN_0c65f4d0(0x2cc58cfc);
      FUN_0ca4ef40(6,0,0x2cc58d80,0x2cc59350,0x2cdcba68,0x2cc58cfc,iVar3,0x20);
      if (iVar3 == 0x20) {
        func_0x0c596e18(&uStack_4c,0,0x20);
        iVar3 = FUN_0c65f300(0x2cc58cfc,0,&uStack_4c,0x20);
        if (iVar3 == 0) {
          uStack_50 = uStack_50 & 0xffffff00;
          param_1[1] = uStack_4c & 0xff | (uint)bStack_44 << 8 | (uint)bStack_3c << 0x10 |
                       uStack_34 << 0x18;
          FUN_0c65f528(&uStack_50,1,0x2cc58dac);
          switch(uStack_50 & 0xff) {
          case 0:
            uStack_34._0_1_ = (byte)uStack_4c;
            break;
          case 1:
            uStack_34._0_1_ = bStack_44;
            break;
          case 2:
            uStack_34._0_1_ = bStack_3c;
            break;
          case 3:
            break;
          default:
            uStack_34._0_1_ = 1;
          }
          *(byte *)(param_1 + 3) = (byte)uStack_34;
          *(undefined1 *)((int)param_1 + 0xd) = (undefined1)uStack_50;
        }
      }
      param_1[2] = 0;
      iStack_58 = 0;
      iStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0c65f528(&iStack_58,4,0x2cc58dc4);
      FUN_0c65f528(&iStack_54,4,0x2cc58de0);
      FUN_0c65f528(&uStack_50,4,0x2cc58dfc);
      FUN_0c65f528(&uStack_4c,4,0x2cc58e18);
      *param_1 = iStack_58 + iStack_54 + uStack_50 + uStack_4c;
      iVar3 = FUN_0c660710(param_1,0x12);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0c65f510(0x2cc58cfc);
      FUN_0c65f510(0x2cc58dc4);
      FUN_0c65f510(0x2cc58de0);
      FUN_0c65f510(0x2cc58dfc);
      FUN_0c65f510(0x2cc58e18);
      iVar3 = FUN_0c65f510(0x2cc58dac);
      return iVar3;
    }
    iVar3 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e34,3);
    if ((iVar3 == 0) || (iVar3 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e38,3), iVar3 == 0)) {
      if (param_1 != (int *)0x0) {
        *(undefined1 *)param_1 = 0;
        param_1[1] = 0x14030501;
        *(undefined1 *)((int)param_1 + 1) = 0;
        *(undefined1 *)((int)param_1 + 2) = 0;
        *(undefined1 *)((int)param_1 + 3) = 0;
        param_1[2] = 0x1010101;
        *(undefined2 *)(param_1 + 3) = 1;
        *(undefined4 *)((int)param_1 + 0xe) = 0;
      }
      iVar3 = FUN_0c65f4d0(0x2cc58cfc);
      FUN_0ca4ef40(6,0,0x2cc58e3c,0x2cc59350,0x2cdcba54,0x2cc58cfc,iVar3,0x13);
      if (iVar3 == 0x13) {
        bStack_40 = 0;
        uStack_3f = 0;
        uStack_48 = 0;
        uStack_46 = 0;
        bStack_44 = 0;
        uStack_43 = 0;
        uStack_42 = 0;
        uStack_41 = 0;
        uStack_4c = 0;
        uStack_3d = 0;
        bStack_3c = 0;
        uStack_3b = 0;
        uStack_3a = 0;
        iVar3 = FUN_0c65f300(0x2cc58cfc,0,&uStack_4c,0x13);
        if (iVar3 == 0) {
          *param_1 = CONCAT13(uStack_3a,CONCAT12(uStack_3b,CONCAT11(bStack_3c,uStack_3d)));
          param_1[1] = CONCAT13(uStack_43,CONCAT12(bStack_44,uStack_46));
          param_1[2] = CONCAT22(uStack_3f,CONCAT11(bStack_40,uStack_41));
          *(undefined1 *)(param_1 + 3) = uStack_42;
        }
      }
      uVar1 = FUN_0c54c948(0x2cc58d38,0);
      *(undefined1 *)((int)param_1 + 0xd) = uVar1;
      iVar3 = FUN_0c660710(param_1,0x12);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0c54bedc(0x2cc58d38);
      FUN_0c54bedc(0x2cc58e68);
      FUN_0c54c278();
    }
    else {
      if (param_1 != (int *)0x0) {
        *(undefined1 *)param_1 = 0;
        param_1[1] = 0x14030501;
        *(undefined1 *)((int)param_1 + 1) = 0;
        *(undefined1 *)((int)param_1 + 2) = 0;
        *(undefined1 *)((int)param_1 + 3) = 0;
        param_1[2] = 0x1010101;
        *(undefined2 *)(param_1 + 3) = 1;
        *(undefined4 *)((int)param_1 + 0xe) = 0;
      }
      uVar2 = FUN_0c65f4d0(0x2cc58cfc);
      uStack_38 = 0x2cdcba90;
      uStack_34 = 0x2cc58cfc;
      iStack_2c = 0xf;
      uStack_30 = uVar2;
      FUN_0ca4ef40(6,0,0x2cc58d08,0x2cc59350);
      if (uVar2 == 0xf) {
        uStack_20 = 0;
        uStack_1e = 0;
        iStack_28 = 0;
        uStack_1d = 0;
        uStack_1c = 0;
        uStack_1b = 0;
        uStack_1a = 0;
        uStack_24 = 0;
        uStack_22 = 0;
        iVar3 = FUN_0c65f300(0x2cc58cfc,0,&iStack_28,0xf);
        if (iVar3 == 0) {
          *param_1 = iStack_28;
          param_1[1] = CONCAT22(uStack_20,uStack_22);
          param_1[2] = CONCAT13(uStack_1a,CONCAT12(uStack_1b,CONCAT11(uStack_1c,uStack_1d)));
          *(undefined1 *)(param_1 + 3) = uStack_1e;
        }
      }
      uVar1 = FUN_0c54c948(0x2cc58d38,0);
      *(undefined1 *)((int)param_1 + 0xd) = uVar1;
      iVar3 = FUN_0c660710(param_1,0x12);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0c54bedc(0x2cc58d38);
      FUN_0c54c278();
    }
  }
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913ed4(0x2cc580e4,0x2cc58cfc);
  FUN_0ca458a8(0x200eb85c);
  iVar3 = FUN_0c91398c(0x2cc580e4);
  if (iVar3 == 0) {
    uStack_30 = 0x2ce07c88;
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc);
    return -1;
  }
  FUN_0ca4584c();
  uStack_1c = 0;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  iVar4 = FUN_0c33a100(&uStack_1c,0x2cc580e4,6);
  if (iVar4 == 0) {
    iVar4 = CONCAT13(uStack_19,CONCAT12(uStack_1a,CONCAT11(uStack_1b,uStack_1c)));
    *(undefined1 *)(iVar3 + 0x1c) = 0;
    if (iVar4 != 0) {
      iVar5 = FUN_0c33b28c(iVar4,0x2cc58cfc,0xffffffff);
      if ((iVar5 == 0) || (iVar5 == -6)) {
        iVar5 = FUN_0c33b87c(iVar4);
      }
      FUN_0c33ab50(iVar4);
      goto LAB_0c914860;
    }
  }
  else {
    iStack_28 = 0x2cc580e4;
    uStack_30 = 0x2ce07d08;
    uStack_24 = 6;
    uStack_22 = 0;
    iStack_2c = iVar4;
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc);
  }
  iVar5 = -1;
LAB_0c914860:
  FUN_0ca458a8(iVar3);
  return iVar5;
}


