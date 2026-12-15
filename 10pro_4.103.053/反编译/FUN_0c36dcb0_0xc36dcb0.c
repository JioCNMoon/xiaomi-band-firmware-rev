// FUN_0c36dcb0 @ 0xc36dcb0  (thumb)

int * FUN_0c36dcb0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  piVar1 = param_1 + 6;
  piVar2 = (int *)FUN_0c278624(piVar1);
  if (piVar2 != (int *)0x0) {
    return piVar2;
  }
  iVar3 = param_1[4];
  param_1[4] = -1;
  if (iVar3 < 0) {
    if (-1 < iRam200d42e0) goto LAB_0c36dce0;
LAB_0c36dd20:
    iRam200d42e0 = FUN_0ca53c24(0xc36dbc5);
    if (-1 < iRam200d42e0) goto LAB_0c36dce0;
LAB_0c36dd2e:
    FUN_0ca4ef40(3,0,0x2cc05840,0x2cda1e50,0x74);
  }
  else {
    FUN_0ca2661c();
    if (iRam200d42e0 < 0) goto LAB_0c36dd20;
LAB_0c36dce0:
    iVar3 = FUN_0ca53bbc();
    if (iVar3 == 0) {
      iVar3 = ps_record_2(1,0x800);
      if (iVar3 == 0) goto LAB_0c36dd2e;
      FUN_0ca53bec(iRam200d42e0,iVar3);
    }
    iVar9 = *param_1;
    piVar2 = (int *)param_1[1];
    if (piVar2 == (int *)0x0) {
      *(int *)(iVar3 + ((uint)((param_1[2] ^ param_1[3] << 0x10) * 0x61c88647) >> 0x18) * 8) = iVar9
      ;
      if (iVar9 == 0) goto LAB_0c36dd5e;
LAB_0c36dcf4:
      *(int **)(iVar9 + 4) = piVar2;
    }
    else {
      *piVar2 = iVar9;
      if (iVar9 != 0) goto LAB_0c36dcf4;
LAB_0c36dd5e:
      *(int **)(iVar3 + ((uint)((param_1[2] ^ param_1[3] << 0x10) * 0x61c88647) >> 0x18) * 8 + 4) =
           piVar2;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  FUN_0c2794b8(piVar1);
  if ((param_1[0x12] & 3U) == 0) {
    param_1[0x12] = param_1[0x12] | 1;
    param_1[9] = 0xc36dbdd;
    switch((char)param_1[8]) {
    case '\x01':
      piVar2 = (int *)FUN_0c27eac0();
      break;
    case '\x02':
      piVar2 = (int *)FUN_0c27be68();
      break;
    case '\x03':
      piVar2 = (int *)FUN_0c27ab5c();
      break;
    case '\x04':
      piVar2 = (int *)FUN_0c278a10();
      if (piVar2 == (int *)0x0) goto code_r0x0c280914;
      puVar4 = (undefined4 *)param_1[0x13];
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar2 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar1 = (int *)*extraout_r1;
        iVar3 = extraout_r1[1];
        iVar5 = extraout_r1[2];
        iVar9 = piVar2[1];
        iVar6 = piVar2[2];
        *extraout_r1 = *piVar2;
        extraout_r1[1] = iVar9;
        extraout_r1[2] = iVar6;
        *piVar2 = (int)piVar1;
        piVar2[1] = iVar3;
        piVar2[2] = iVar5;
        extraout_r1[2] = (int)piVar2;
        piVar7 = (int *)*piVar2;
        bVar10 = piVar7 == piVar2;
        if (bVar10) {
          *piVar7 = (int)extraout_r1;
          piVar7 = (int *)piVar7[1];
        }
        if (!bVar10) {
          piVar2[1] = (int)extraout_r1;
        }
        if (piVar7 != (int *)0x0) {
          piVar7[2] = (int)piVar2;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar4 = (undefined4 *)piVar2[2];
        if (puVar4 != (undefined4 *)0x0) {
          piVar7 = (int *)*puVar4;
          if (piVar7 == extraout_r1) {
            *puVar4 = piVar2;
          }
          if (piVar7 != extraout_r1) {
            puVar4[1] = piVar2;
          }
          return piVar1;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar2;
        return piVar1;
      }
      if (piVar1 != (int *)*puVar4) goto code_r0x0c280956;
      iVar3 = FUN_0c278a10(puVar4 + 8);
      if (iVar3 == 0) {
        uVar8 = param_1[0x12];
        piVar2 = (int *)0x0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        param_1[0x12] = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(param_1[7] + 4) = *(int *)(param_1[7] + 4) + -1;
        iVar3 = param_1[0x13];
      }
      else {
        piVar2 = (int *)FUN_0c278508(puVar4 + 8,&UNK_0c28087d);
        uVar8 = param_1[0x12];
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar3 = param_1[0x13];
      }
      if (iVar3 != 0) {
        return piVar2;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      piVar2 = (int *)FUN_0c27bfcc();
      break;
    case '\a':
      piVar2 = (int *)FUN_0c27ed40();
      break;
    case '\b':
      piVar2 = (int *)FUN_0c2795ac();
      break;
    case '\t':
      piVar2 = (int *)FUN_0c27bd04();
      break;
    case '\n':
      piVar2 = (int *)FUN_0c280f10();
      break;
    case '\f':
      piVar2 = (int *)FUN_0c281098();
      break;
    case '\r':
      piVar2 = (int *)FUN_0c280eb0();
      break;
    case '\x0e':
      piVar2 = (int *)FUN_0c27dcf8();
      break;
    case '\x0f':
      piVar2 = (int *)FUN_0c27bafc();
      break;
    case '\x10':
      piVar2 = (int *)FUN_0c27cd48();
    }
    if ((~param_1[0x12] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < param_1[0x12] << 0x1e) {
      param_1[0x11] = *(int *)(param_1[7] + 0xec);
      *(int **)(param_1[7] + 0xec) = piVar1;
      return piVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  piVar1 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~piVar1[0xc] & 1U) == 0) {
    if (-1 < piVar1[0xc] << 0x1e) {
      piVar1[0xb] = *(int *)(piVar1[1] + 0xec);
      *(int **)(piVar1[1] + 0xec) = piVar1;
      return piVar1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (int *)0x7fffffff;
}


