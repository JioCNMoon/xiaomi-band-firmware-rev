// FUN_0c8e435c @ 0xc8e435c  (thumb)

undefined4 FUN_0c8e435c(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [40];
  undefined4 uStack_38;
  code *pcStack_34;
  int iStack_30;
  
  uStack_38 = param_3;
  pcStack_34 = param_2;
  iVar6 = FUN_0c19dd60(param_1,0xfffffffe);
  if (iVar6 != 0) {
    iVar10 = 0;
    iStack_30 = 0;
    do {
      iVar7 = func_0x0c597140(iVar6,*(undefined4 *)(iVar10 * 8 + 0x2ce01708));
      iVar9 = iVar10 * 8;
      iVar1 = iVar10 * 8;
      iVar10 = iVar10 + 1;
      if (iVar7 == 0) {
        uVar8 = (uint)*(byte *)(iVar1 + 0x2ce0170d);
        iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
        if (((iVar6 != 4) || (iVar6 = FUN_0c19dd60(param_1,0xffffffff), iVar6 == 0)) ||
           (iVar10 = func_0x0c597140(iVar6,0x2cbf964c), iVar6 = iStack_30, iVar10 != 0)) {
          iVar6 = iStack_30;
          switch(uVar8 & 0xf) {
          case 1:
            iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
            if (iVar6 == 1) {
              iVar6 = FUN_0c19dce0(param_1,0xffffffff);
            }
            else {
              iVar6 = FUN_0c19d7c8();
              if (iVar6 == 0) {
                uVar11 = FUN_0c19dba8(param_1,0xffffffff);
                iVar6 = FUN_0ca9d96c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
              }
              else {
                iVar6 = FUN_0c19dc40(param_1,0xffffffff);
              }
            }
            break;
          case 2:
            uVar4 = FUN_0c8e40bc(param_1,0xffffffff);
            iStack_30 = CONCAT13(iStack_30._3_1_,uVar4);
            iVar6 = iStack_30;
            break;
          case 3:
code_r0x0c8e43d8:
            iVar6 = FUN_0c19df0c(param_1,0xffffffff);
            break;
          case 4:
            iVar6 = FUN_0c19d920(param_1,0xffffffff);
            if (iVar6 != 0) goto code_r0x0c8e43d8;
            iVar6 = FUN_0c19d8b0(param_1,0xffffffff);
            if (iVar6 != 0) {
              iVar6 = FUN_0c19dd60(param_1,0xffffffff);
            }
            break;
          case 5:
            break;
          default:
            goto FUN_0c19fbac;
          }
        }
        iStack_30 = iVar6;
        pcVar3 = pcStack_34;
        uVar5 = uStack_38;
        bVar2 = *(byte *)(iVar9 + 0x2ce0170c);
        if ((int)(uVar8 << 0x1b) < 0) {
          switch(bVar2) {
          case 0x8e:
            (*pcStack_34)(1,iStack_30,uStack_38);
            (*pcVar3)(2,iStack_30,uVar5);
            break;
          case 0x8f:
            (*pcStack_34)(0x10,iStack_30,uStack_38);
            (*pcVar3)(0x11,iStack_30,uVar5);
            (*pcVar3)(0x12,iStack_30,uVar5);
            (*pcVar3)(0x13,iStack_30,uVar5);
            break;
          case 0x90:
            (*pcStack_34)(0x10,iStack_30,uStack_38);
            (*pcVar3)(0x11,iStack_30,uVar5);
            break;
          case 0x91:
            (*pcStack_34)(0x12,iStack_30,uStack_38);
            (*pcVar3)(0x13,iStack_30,uVar5);
            break;
          case 0x92:
            (*pcStack_34)(0x14,iStack_30,uStack_38);
            (*pcVar3)(0x15,iStack_30,uVar5);
            break;
          case 0x93:
            iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
            if (iVar6 == 5) {
              FUN_0c19e420(param_1,0xffffffff,0x2cccf33c);
              iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
              if (iVar6 == 4) {
                uVar5 = FUN_0c19dd60(param_1,0xffffffff,0);
                uVar8 = FUN_0ca4eea8(0x2ccd0188,uVar5,3);
                if (uVar8 != 0) {
                  iVar6 = FUN_0ca4eea8(0x2ccd0190,uVar5,3);
                  uVar8 = (uint)(iVar6 == 0);
                }
                iVar6 = FUN_0ca4ea60(uVar5,0x2cbf9524);
                if (iVar6 != 0) {
                  uVar8 = uVar8 | 8;
                }
              }
              else {
                uVar8 = 0;
              }
              FUN_0c19d3c4(param_1,0xfffffffe);
              FUN_0c19e420(param_1,0xffffffff,0x2cccf34c);
              iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
              if (iVar6 == 4) {
                uVar5 = FUN_0c19dd60(param_1,0xffffffff,0);
                iVar6 = func_0x0c597140(0x2ccd0630,uVar5);
                if (iVar6 == 0) {
                  uVar8 = uVar8 | 4;
                }
                else {
                  iVar6 = func_0x0c597140(0x2cbf9520,uVar5);
                  if (iVar6 == 0) {
                    uVar8 = uVar8 | 0xc;
                  }
                }
              }
              FUN_0c19d3c4(param_1,0xfffffffe);
              pcVar3 = pcStack_34;
              uVar5 = uStack_38;
              (*pcStack_34)(0x16,1,uStack_38);
              (*pcVar3)(0x7d,uVar8,uVar5);
              FUN_0c19e420(param_1,0xffffffff,0x2cccf358);
              iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
              if (iVar6 == 4) {
                uVar5 = FUN_0c8df340(param_1);
                (*pcStack_34)(0x7e,uVar5,uStack_38);
              }
              FUN_0c19d3c4(param_1,0xfffffffe);
              FUN_0c19e420(param_1,0xffffffff,0x2cccf368);
              iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
              if (iVar6 == 4) {
                uVar5 = FUN_0c8df340(param_1);
                (*pcStack_34)(0x7f,uVar5,uStack_38);
              }
              FUN_0c19d3c4(param_1,0xfffffffe);
              FUN_0c19e420(param_1,0xffffffff,0x2cccf374);
              iVar6 = FUN_0c19d6c0(param_1,0xffffffff);
              if (iVar6 == 4) {
                uVar5 = FUN_0c8df340(param_1);
                (*pcStack_34)(0x80,uVar5,uStack_38);
              }
              FUN_0c19d3c4(param_1,0xfffffffe);
            }
            else {
              FUN_0c19fc20(param_1,0xffffffff,0x2cccdb64);
            }
            break;
          case 0x94:
            (*pcStack_34)(0x7d,iStack_30,uStack_38);
            break;
          case 0x95:
            (*pcStack_34)(0x7e,iStack_30,uStack_38);
            break;
          case 0x96:
            (*pcStack_34)(0x7f,iStack_30,uStack_38);
            break;
          case 0x97:
            (*pcStack_34)(0x80,iStack_30,uStack_38);
            break;
          case 0x98:
            (*pcStack_34)(0x81,iStack_30,uStack_38);
          }
        }
        else {
          if (0x8d < bVar2) {
FUN_0c19fbac:
            iVar6 = FUN_0c1a5a10(param_1,1,auStack_8c);
            if ((iVar6 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
              FUN_0c19e1b0(param_1,0x2ccef414);
            }
            else {
              FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
            }
            FUN_0c19e190(param_1,0x2cccf32c,&stack0xfffffff8);
            FUN_0c19f2f4(param_1,2);
            uVar5 = FUN_0c19f248(param_1);
            return uVar5;
          }
          (*pcStack_34)(bVar2,iStack_30,uStack_38);
        }
        return 0;
      }
    } while (iVar10 != 0x5e);
  }
  return 0xffffffff;
}


