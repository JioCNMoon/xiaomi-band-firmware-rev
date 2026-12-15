// FUN_0caaa360 @ 0xcaaa360  (thumb)

undefined4 FUN_0caaa360(int *param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar9;
  undefined8 uVar10;
  byte bStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uVar7 = (uint)(byte)param_2[1];
  uVar6 = uVar7 & 0xc0;
  if (uVar6 == 0x40) {
    if (((code *)*param_3 == (code *)0x0) ||
       (iVar8 = (*(code *)*param_3)(param_1,param_2,param_3 + 1), iVar8 != 0)) {
      return 1;
    }
    iVar8 = param_1[4];
    if (iVar8 == 0) {
      iVar8 = 0x2cd05a80;
    }
  }
  else {
    if (-1 < (int)(uVar7 << 0x19)) {
      UNRECOVERED_JUMPTABLE = *(code **)((uVar7 & 0xf) * 4 + 0x2ce392e4);
      uVar3 = uVar7 & 0x30;
      if (*(short *)((int)param_2 + 5) == 0) {
        if (uVar3 == 0x10) {
          bVar2 = FUN_0caa9694(param_2,param_3);
          uVar7 = (uint)(byte)param_2[1];
          bStack_35 = bVar2 ^ 1;
          puVar5 = (ushort *)&bStack_35;
          uVar6 = uVar7 & 0xc0;
          uVar3 = uVar7 & 0x30;
        }
        else {
          bStack_35 = 1;
          puVar5 = (ushort *)&bStack_35;
        }
      }
      else {
        puVar5 = (ushort *)((int)*(short *)((int)param_2 + 5) + (int)param_3);
      }
      if (uVar6 == 0x80) {
        param_3 = (undefined4 *)*param_3;
        puVar9 = param_3;
        if (param_3 != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x1;
        }
        bStack_35 = (byte)puVar9;
      }
      if (uVar3 != 0x20) {
        if (uVar3 < 0x21) {
          if (uVar3 == 0) {
            if (param_3 == (undefined4 *)0x0) {
              iVar8 = param_1[4];
              if (iVar8 == 0) {
                iVar8 = 0x2cd05a14;
              }
              param_1[4] = iVar8;
              return 0;
            }
          }
          else if ((char)*puVar5 == '\0') {
            return 1;
          }
        }
        else {
          if (uVar3 != 0x30) {
FUN_0caaa41e:
            iVar8 = param_1[4];
            if (iVar8 == 0) {
              iVar8 = 0x2cd059b4;
            }
            param_1[4] = iVar8;
            return 0;
          }
          if (*puVar5 != *param_2) {
            return 1;
          }
        }
        iVar8 = FUN_0caaa268(param_1,param_2);
        if (iVar8 == 0) {
          return 0;
        }
                    /* WARNING: Could not emulate address calculation at 0x0caaa398 */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
        return uVar4;
      }
      if (*(short *)((int)param_2 + 5) == 0) {
        uVar1 = *(ushort *)((int)param_2 + 9);
      }
      else {
        uVar1 = *puVar5;
      }
      uVar3 = (uint)uVar1;
      if (uVar3 == 0) {
        return 1;
      }
      if ((uVar6 != 0x80) && (*(ushort *)((int)param_2 + 9) < uVar3)) {
        iVar8 = param_1[4];
        if (iVar8 == 0) {
          iVar8 = 0x2cd05a68;
        }
        param_1[4] = iVar8;
        return 0;
      }
      uVar7 = uVar7 & 0xf;
      if (5 < uVar7) {
        uVar6 = 0;
        do {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
          switch(uVar7) {
          case 6:
          case 7:
          case 8:
          case 10:
            iVar8 = FUN_0caa9f1c(param_1,puVar5,(uint)*param_2 << 3 | 2,0);
            if (iVar8 == 0) {
              return 0;
            }
            if ((param_2[1] & 0xce) == 0x86) {
              uVar10 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,*param_3);
            }
            else {
              uVar10 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
            }
            puVar5 = (ushort *)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 == 0) {
              return 0;
            }
            uVar6 = uVar6 + 1;
            param_3 = (undefined4 *)((int)param_3 + (uint)*(ushort *)((int)param_2 + 7));
            if (uVar3 == uVar6) {
              return 1;
            }
            uVar7 = (byte)param_2[1] & 0xf;
            break;
          default:
            goto FUN_0caaa41e;
          }
        } while( true );
      }
      uVar6 = 0;
      uVar10 = FUN_0caa9f1c(param_1,puVar5,(uint)*param_2 << 3 | 2);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        return 0;
      }
      bVar2 = (byte)param_2[1] & 0xf;
      if (bVar2 == 4) {
        uVar7 = uVar3 << 2;
      }
      else if (bVar2 == 5) {
        uVar7 = uVar3 << 3;
      }
      else {
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        puVar9 = param_3;
        do {
          uVar10 = (*UNRECOVERED_JUMPTABLE)(&uStack_34,param_2,puVar9);
          uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 == 0) {
            return 0;
          }
          uVar6 = uVar6 + 1;
          puVar9 = (undefined4 *)((int)puVar9 + (uint)*(ushort *)((int)param_2 + 7));
          uVar7 = uStack_28;
        } while (uVar3 != uVar6);
      }
      iVar8 = FUN_0caa9f1c(param_1,uVar4,uVar7);
      if (iVar8 == 0) {
        return 0;
      }
      if (*param_1 != 0) {
        uVar6 = 0;
        do {
          iVar8 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
          if (iVar8 == 0) {
            return 0;
          }
          uVar6 = uVar6 + 1;
          param_3 = (undefined4 *)((int)param_3 + (uint)*(ushort *)((int)param_2 + 7));
        } while (uVar3 != uVar6);
        return 1;
      }
      uVar6 = param_1[3];
      if ((uVar7 != 0) && ((code *)*param_1 != (code *)0x0)) {
        if ((CARRY4(uVar7,uVar6)) || ((uint)param_1[2] < uVar7 + uVar6)) {
          iVar8 = param_1[4];
          if (iVar8 == 0) {
            iVar8 = 0x2cd05a48;
          }
          param_1[4] = iVar8;
        }
        else {
          iVar8 = (*(code *)*param_1)();
          if (iVar8 != 0) {
            uVar6 = param_1[3];
            goto LAB_0caa9eee;
          }
          iVar8 = param_1[4];
          if (iVar8 == 0) {
            iVar8 = 0x2cd0589c;
          }
          param_1[4] = iVar8;
        }
        return 0;
      }
LAB_0caa9eee:
      param_1[3] = uVar6 + uVar7;
      return 1;
    }
    iVar8 = param_1[4];
    if (iVar8 == 0) {
      iVar8 = 0x2cd059b4;
    }
  }
  param_1[4] = iVar8;
  return 0;
}


