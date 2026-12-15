// FUN_0c36de6c @ 0xc36de6c  (thumb)

int * FUN_0c36de6c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar11;
  
  FUN_0ca4ef40(7,0,0x2cc058d4,0x2cda1e6c,0x7e);
  piVar10 = (int *)*param_1;
  if (piVar10 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc0590c,0x2cda1e6c,0x81);
    FUN_0c2794b8(param_1);
    iVar9 = 0;
  }
  else {
    if (param_2 < 0) {
      uVar3 = FUN_0c27b2fc(param_2);
      FUN_0ca4ef40(3,0,0x2cc05940,0x2cda1e6c,0x87,uVar3);
    }
    else {
      iVar9 = piVar10[5];
      if (iVar9 < 0) {
        FUN_0ca4ef40(3,0,0x2cc05960,0x2cda1e6c,0x8d,iVar9);
      }
      else {
        iVar2 = FUN_0c36ddac(piVar10[3]);
        if (iVar2 != 0) {
          iVar2 = *(int *)(iVar2 + 0x7c);
        }
        iVar9 = FUN_0c36f0bc(iVar9,iVar2);
        if (iVar9 != 0) {
          FUN_0c36e5b4(param_1,iVar9);
          FUN_0c36f0a4(iVar9);
          piVar10 = (int *)FUN_0ca4ef40(7,0,0x2cc059d4,0x2cda1e6c,0x9a);
          return piVar10;
        }
        FUN_0ca4ef40(3,0,0x2cc05998,0x2cda1e6c,0x94);
      }
    }
    param_1 = piVar10 + 6;
    piVar1 = (int *)FUN_0c278624(param_1);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
    iVar9 = piVar10[4];
    piVar10[4] = -1;
    if (iVar9 < 0) {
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
      iVar9 = FUN_0ca53bbc();
      if (iVar9 == 0) {
        iVar9 = ps_record_2(1,0x800);
        if (iVar9 == 0) goto LAB_0c36dd2e;
        FUN_0ca53bec(iRam200d42e0,iVar9);
      }
      iVar2 = *piVar10;
      piVar1 = (int *)piVar10[1];
      if (piVar1 == (int *)0x0) {
        *(int *)(iVar9 + ((uint)((piVar10[2] ^ piVar10[3] << 0x10) * 0x61c88647) >> 0x18) * 8) =
             iVar2;
        if (iVar2 == 0) goto LAB_0c36dd5e;
LAB_0c36dcf4:
        *(int **)(iVar2 + 4) = piVar1;
      }
      else {
        *piVar1 = iVar2;
        if (iVar2 != 0) goto LAB_0c36dcf4;
LAB_0c36dd5e:
        *(int **)(iVar9 + ((uint)((piVar10[2] ^ piVar10[3] << 0x10) * 0x61c88647) >> 0x18) * 8 + 4)
             = piVar1;
      }
      *piVar10 = 0;
      piVar10[1] = 0;
    }
    FUN_0c2794b8(param_1);
    iVar9 = 0xc36dbdd;
  }
  if ((param_1[0xc] & 3U) == 0) {
    param_1[0xc] = param_1[0xc] | 1;
    param_1[3] = iVar9;
    switch((char)param_1[2]) {
    case '\x01':
      piVar10 = (int *)FUN_0c27eac0();
      break;
    case '\x02':
      piVar10 = (int *)FUN_0c27be68();
      break;
    case '\x03':
      piVar10 = (int *)FUN_0c27ab5c();
      break;
    case '\x04':
      piVar10 = (int *)FUN_0c278a10();
      if (piVar10 == (int *)0x0) goto code_r0x0c280914;
      puVar4 = (undefined4 *)param_1[0xd];
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar1 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar10 = (int *)*extraout_r1;
        iVar9 = extraout_r1[1];
        iVar5 = extraout_r1[2];
        iVar2 = piVar1[1];
        iVar6 = piVar1[2];
        *extraout_r1 = *piVar1;
        extraout_r1[1] = iVar2;
        extraout_r1[2] = iVar6;
        *piVar1 = (int)piVar10;
        piVar1[1] = iVar9;
        piVar1[2] = iVar5;
        extraout_r1[2] = (int)piVar1;
        piVar7 = (int *)*piVar1;
        bVar11 = piVar7 == piVar1;
        if (bVar11) {
          *piVar7 = (int)extraout_r1;
          piVar7 = (int *)piVar7[1];
        }
        if (!bVar11) {
          piVar1[1] = (int)extraout_r1;
        }
        if (piVar7 != (int *)0x0) {
          piVar7[2] = (int)piVar1;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar4 = (undefined4 *)piVar1[2];
        if (puVar4 != (undefined4 *)0x0) {
          piVar7 = (int *)*puVar4;
          if (piVar7 == extraout_r1) {
            *puVar4 = piVar1;
          }
          if (piVar7 != extraout_r1) {
            puVar4[1] = piVar1;
          }
          return piVar10;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar1;
        return piVar10;
      }
      if (param_1 != (int *)*puVar4) goto code_r0x0c280956;
      iVar9 = FUN_0c278a10(puVar4 + 8);
      if (iVar9 == 0) {
        uVar8 = param_1[0xc];
        piVar10 = (int *)0x0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        param_1[0xc] = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(param_1[1] + 4) = *(int *)(param_1[1] + 4) + -1;
        iVar9 = param_1[0xd];
      }
      else {
        piVar10 = (int *)FUN_0c278508(puVar4 + 8,&UNK_0c28087d);
        uVar8 = param_1[0xc];
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar9 = param_1[0xd];
      }
      if (iVar9 != 0) {
        return piVar10;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      piVar10 = (int *)FUN_0c27bfcc();
      break;
    case '\a':
      piVar10 = (int *)FUN_0c27ed40();
      break;
    case '\b':
      piVar10 = (int *)FUN_0c2795ac();
      break;
    case '\t':
      piVar10 = (int *)FUN_0c27bd04();
      break;
    case '\n':
      piVar10 = (int *)FUN_0c280f10();
      break;
    case '\f':
      piVar10 = (int *)FUN_0c281098();
      break;
    case '\r':
      piVar10 = (int *)FUN_0c280eb0();
      break;
    case '\x0e':
      piVar10 = (int *)FUN_0c27dcf8();
      break;
    case '\x0f':
      piVar10 = (int *)FUN_0c27bafc();
      break;
    case '\x10':
      piVar10 = (int *)FUN_0c27cd48();
    }
    if ((~param_1[0xc] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < param_1[0xc] << 0x1e) {
      param_1[0xb] = *(int *)(param_1[1] + 0xec);
      *(int **)(param_1[1] + 0xec) = param_1;
      return piVar10;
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
  param_1 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~param_1[0xc] & 1U) == 0) {
    if (-1 < param_1[0xc] << 0x1e) {
      param_1[0xb] = *(int *)(param_1[1] + 0xec);
      *(int **)(param_1[1] + 0xec) = param_1;
      return param_1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (int *)0x7fffffff;
}


