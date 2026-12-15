// is_integer @ 0xc54dd35  (thumb)

/* WARNING: Possible PIC construction at 0x0c280942: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c280946) */
/* WARNING: Removing unreachable block (ram,0x0c28094c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * is_integer(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *extraout_r1;
  int *extraout_r2;
  undefined4 *puVar5;
  int extraout_r3;
  uint uVar6;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar7;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  int iVar8;
  int unaff_lr;
  
  piVar4 = (int *)func_0x0c27abd4();
  if (param_2 != 0) {
    if (param_2 < 0) {
      piVar2 = piVar4 + 1;
      func_0x0c27dcb4(piVar2);
      piVar4 = (int *)func_0x0c278624(piVar2);
      if (piVar4 == (int *)0x0) {
        iVar7 = _DAT_0c54dd94;
        iVar8 = extraout_r3_01;
        piVar4 = (int *)register0x00000054;
SUB_0c278508:
        piVar3 = piVar2;
        piVar4[-1] = unaff_lr;
        piVar4[-2] = (int)unaff_r7;
        piVar4[-3] = (int)unaff_r4;
        piVar4[-4] = iVar8;
        if ((piVar3[0xc] & 3U) != 0) {
          func_0x0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
          func_0x0ca3dfe4(0x2cbe4fbc,0x102,0);
code_r0x0c2785c0:
          func_0x0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
          iVar8 = 0xc2785d5;
          piVar3 = (int *)func_0x0ca3dfe4(0x2cbe4fbc,0xdf,0);
          iVar7 = _LAB_0c2788c8;
          piVar4 = piVar4 + -4;
code_r0x0c2785d8:
          piVar4[-1] = iVar8;
          piVar4[-2] = iVar7;
          if ((~piVar3[0xc] & 1U) == 0) {
            if (-1 < piVar3[0xc] << 0x1e) {
              piVar3[0xb] = *(int *)(piVar3[1] + 0xec);
              *(int **)(piVar3[1] + 0xec) = piVar3;
              return piVar3;
            }
          }
          else {
            func_0x0ca3dfe4(0x2cbe4fbc,0x102,0);
          }
          func_0x0ca3dfe4(0x2cbe4fbc,0x103);
          piVar4[-3] = _LAB_0c278904;
          return (int *)0x7fffffff;
        }
        piVar3[0xc] = piVar3[0xc] | 1;
        piVar3[3] = iVar7;
        switch((char)piVar3[2]) {
        case '\x01':
          piVar2 = (int *)func_0x0c27eac0();
          break;
        case '\x02':
          piVar2 = (int *)func_0x0c27be68();
          break;
        case '\x03':
          piVar2 = (int *)func_0x0c27ab5c();
          break;
        case '\x04':
          iVar7 = piVar4[-3];
          piVar4[-1] = piVar4[-1];
          piVar4[-2] = piVar4[-2];
          piVar4[-3] = (int)unaff_r5;
          unaff_r7 = piVar4 + -4;
          *unaff_r7 = iVar7;
          iVar7 = func_0x0c278a10();
          if (iVar7 == 0) {
code_r0x0c280914:
            iVar7 = piVar3[0xd];
joined_r0x0c280916:
            if (iVar7 != 0) {
              return (int *)0x0;
            }
            iVar7 = piVar4[-2];
            iVar8 = piVar4[-1];
            goto code_r0x0c2785d8;
          }
          piVar2 = (int *)piVar3[0xd];
          if (piVar2 == (int *)0x0) {
            func_0x0ca3dfe4(uRam0c280964,0x7b);
code_r0x0c280956:
            func_0x0ca3dfe4(uRam0c280964,0x7c,0);
            sVar1 = *(short *)(extraout_r3_00 + (int)((uint)unaff_r7 >> 0x11));
            piVar4[-5] = 0xc280961;
            piVar4[-6] = (int)unaff_r7;
            piVar4[-7] = (int)sVar1;
            iVar7 = extraout_r1[1];
            iVar8 = extraout_r1[2];
            piVar4[-0xb] = *extraout_r1;
            piVar4[-10] = iVar7;
            piVar4[-9] = iVar8;
            iVar7 = extraout_r2[1];
            iVar8 = extraout_r2[2];
            *extraout_r1 = *extraout_r2;
            extraout_r1[1] = iVar7;
            extraout_r1[2] = iVar8;
            piVar2 = (int *)piVar4[-0xb];
            iVar7 = piVar4[-10];
            iVar8 = piVar4[-9];
            *extraout_r2 = (int)piVar2;
            extraout_r2[1] = iVar7;
            extraout_r2[2] = iVar8;
            extraout_r1[2] = (int)extraout_r2;
            piVar4 = (int *)*extraout_r2;
            if (piVar4 == extraout_r2) {
              *piVar4 = (int)extraout_r1;
              piVar4 = (int *)piVar4[1];
            }
            else {
              extraout_r2[1] = (int)extraout_r1;
            }
            if (piVar4 != (int *)0x0) {
              piVar4[2] = (int)extraout_r2;
            }
            if (*extraout_r1 != 0) {
              *(int **)(*extraout_r1 + 8) = extraout_r1;
            }
            if (extraout_r1[1] != 0) {
              *(int **)(extraout_r1[1] + 8) = extraout_r1;
            }
            puVar5 = (undefined4 *)extraout_r2[2];
            if (puVar5 == (undefined4 *)0x0) {
              *(int **)((uint)unaff_r7 >> 0x11) = extraout_r2;
              return piVar2;
            }
            if ((int *)*puVar5 == extraout_r1) {
              *puVar5 = extraout_r2;
            }
            else {
              puVar5[1] = extraout_r2;
            }
            return piVar2;
          }
          if (piVar3 != (int *)*piVar2) goto code_r0x0c280956;
          unaff_r5 = piVar2 + 8;
          iVar7 = func_0x0c278a10(unaff_r5);
          if (iVar7 == 0) {
            uVar6 = piVar3[0xc];
            if ((-1 < (int)(uVar6 << 0x1d)) ||
               (piVar3[0xc] = uVar6 & 0xfffffffb, -1 < (int)(uVar6 << 0x1c))) goto code_r0x0c280914;
            *(int *)(piVar3[1] + 4) = *(int *)(piVar3[1] + 4) + -1;
            iVar7 = piVar3[0xd];
            goto joined_r0x0c280916;
          }
          unaff_lr = 0xc280947;
          piVar2 = unaff_r5;
          iVar7 = iRam0c280960;
          iVar8 = extraout_r3;
          unaff_r4 = piVar3;
          piVar4 = unaff_r7;
          goto SUB_0c278508;
        default:
          goto LAB_0c2785ca;
        case '\x06':
          piVar2 = (int *)func_0x0c27bfcc();
          break;
        case '\a':
          piVar2 = (int *)func_0x0c27ed40();
          break;
        case '\b':
          piVar2 = (int *)func_0x0c2795ac();
          break;
        case '\t':
          piVar2 = (int *)func_0x0c27bd04();
          break;
        case '\n':
          piVar2 = (int *)func_0x0c280f10();
          break;
        case '\f':
          piVar2 = (int *)func_0x0c281098();
          break;
        case '\r':
          piVar2 = (int *)func_0x0c280eb0();
          break;
        case '\x0e':
          piVar2 = (int *)func_0x0c27dcf8();
          break;
        case '\x0f':
          piVar2 = (int *)func_0x0c27bafc();
          break;
        case '\x10':
          piVar2 = (int *)func_0x0c27cd48();
        }
        if ((~piVar3[0xc] & 1U) != 0) goto code_r0x0c2785b4;
        if (-1 < piVar3[0xc] << 0x1e) {
          piVar3[0xb] = *(int *)(piVar3[1] + 0xec);
          *(int **)(piVar3[1] + 0xec) = piVar3;
          return piVar2;
        }
        goto code_r0x0c2785c0;
      }
    }
    else {
      puVar5 = (undefined4 *)0x0;
      piVar4[0x40] = 0;
      if ((code *)piVar4[0x3e] != (code *)0x0) {
        param_3 = (undefined4 *)*param_3;
        if ((*(byte *)(param_3 + 1) & 0xfb) == 2) {
          puVar5 = param_3 + 3;
        }
                    /* WARNING: Could not recover jumptable at 0x0c54dd72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar4 = (int *)(*(code *)piVar4[0x3e])(piVar4 + 1,piVar4[0x3f],puVar5,*param_3);
        return piVar4;
      }
    }
  }
  return piVar4;
}


