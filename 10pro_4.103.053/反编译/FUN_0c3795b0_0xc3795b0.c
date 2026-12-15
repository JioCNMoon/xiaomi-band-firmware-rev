// FUN_0c3795b0 @ 0xc3795b0  (thumb)

int * FUN_0c3795b0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  FUN_0c36e53c(5);
  FUN_0c36e53c(6);
  iVar4 = FUN_0c36e2e4();
  if (iVar4 != 0) {
    FUN_0ca57f88();
  }
  piVar2 = (int *)FUN_0c36ddac(0);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = piVar2 + 6;
  piVar3 = (int *)FUN_0c278624(piVar1);
  if (piVar3 != (int *)0x0) {
    return piVar3;
  }
  iVar4 = piVar2[4];
  piVar2[4] = -1;
  if (-1 < iVar4) {
    FUN_0ca2661c();
  }
  if ((iRam200d42e0 < 0) && (iRam200d42e0 = FUN_0ca53c24(&UNK_0c36dbc5), iRam200d42e0 < 0)) {
LAB_0c36e288:
    FUN_0ca4ef40(3,0,0x2cc05840,0x2cda1e50,0x74);
  }
  else {
    iVar4 = FUN_0ca53bbc();
    if (iVar4 == 0) {
      iVar4 = ps_record_2(1,0x800);
      if (iVar4 == 0) goto LAB_0c36e288;
      FUN_0ca53bec(iRam200d42e0,iVar4);
    }
    iVar9 = *piVar2;
    piVar3 = (int *)piVar2[1];
    if (piVar3 == (int *)0x0) {
      *(int *)(iVar4 + ((uint)((piVar2[2] ^ piVar2[3] << 0x10) * 0x61c88647) >> 0x18) * 8) = iVar9;
      if (iVar9 != 0) goto LAB_0c36e23e;
LAB_0c36e2b2:
      *(int **)(iVar4 + ((uint)((piVar2[2] ^ piVar2[3] << 0x10) * 0x61c88647) >> 0x18) * 8 + 4) =
           piVar3;
    }
    else {
      *piVar3 = iVar9;
      if (iVar9 == 0) goto LAB_0c36e2b2;
LAB_0c36e23e:
      *(int **)(iVar9 + 4) = piVar3;
    }
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  FUN_0c2794b8(piVar1);
  if ((piVar2[0x12] & 3U) == 0) {
    piVar2[0x12] = piVar2[0x12] | 1;
    piVar2[9] = (int)&UNK_0c36dbdd;
    switch((char)piVar2[8]) {
    case '\x01':
      piVar3 = (int *)FUN_0c27eac0();
      break;
    case '\x02':
      piVar3 = (int *)FUN_0c27be68();
      break;
    case '\x03':
      piVar3 = (int *)FUN_0c27ab5c();
      break;
    case '\x04':
      piVar3 = (int *)FUN_0c278a10();
      if (piVar3 == (int *)0x0) goto code_r0x0c280914;
      puVar5 = (undefined4 *)piVar2[0x13];
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar1 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar2 = (int *)*extraout_r1;
        iVar4 = extraout_r1[1];
        iVar6 = extraout_r1[2];
        iVar9 = piVar1[1];
        iVar7 = piVar1[2];
        *extraout_r1 = *piVar1;
        extraout_r1[1] = iVar9;
        extraout_r1[2] = iVar7;
        *piVar1 = (int)piVar2;
        piVar1[1] = iVar4;
        piVar1[2] = iVar6;
        extraout_r1[2] = (int)piVar1;
        piVar3 = (int *)*piVar1;
        bVar10 = piVar3 == piVar1;
        if (bVar10) {
          *piVar3 = (int)extraout_r1;
          piVar3 = (int *)piVar3[1];
        }
        if (!bVar10) {
          piVar1[1] = (int)extraout_r1;
        }
        if (piVar3 != (int *)0x0) {
          piVar3[2] = (int)piVar1;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar5 = (undefined4 *)piVar1[2];
        if (puVar5 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar1;
          return piVar2;
        }
        piVar3 = (int *)*puVar5;
        if (piVar3 == extraout_r1) {
          *puVar5 = piVar1;
        }
        if (piVar3 != extraout_r1) {
          puVar5[1] = piVar1;
        }
        return piVar2;
      }
      if (piVar1 != (int *)*puVar5) goto code_r0x0c280956;
      iVar4 = FUN_0c278a10(puVar5 + 8);
      if (iVar4 == 0) {
        uVar8 = piVar2[0x12];
        piVar3 = (int *)0x0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        piVar2[0x12] = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(piVar2[7] + 4) = *(int *)(piVar2[7] + 4) + -1;
        iVar4 = piVar2[0x13];
      }
      else {
        piVar3 = (int *)FUN_0c278508(puVar5 + 8,&UNK_0c28087d);
        uVar8 = piVar2[0x12];
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar4 = piVar2[0x13];
      }
      if (iVar4 != 0) {
        return piVar3;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      piVar3 = (int *)FUN_0c27bfcc();
      break;
    case '\a':
      piVar3 = (int *)FUN_0c27ed40();
      break;
    case '\b':
      piVar3 = (int *)FUN_0c2795ac();
      break;
    case '\t':
      piVar3 = (int *)FUN_0c27bd04();
      break;
    case '\n':
      piVar3 = (int *)FUN_0c280f10();
      break;
    case '\f':
      piVar3 = (int *)FUN_0c281098();
      break;
    case '\r':
      piVar3 = (int *)FUN_0c280eb0();
      break;
    case '\x0e':
      piVar3 = (int *)FUN_0c27dcf8();
      break;
    case '\x0f':
      piVar3 = (int *)FUN_0c27bafc();
      break;
    case '\x10':
      piVar3 = (int *)FUN_0c27cd48();
    }
    if ((~piVar2[0x12] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < piVar2[0x12] << 0x1e) {
      piVar2[0x11] = *(int *)(piVar2[7] + 0xec);
      *(int **)(piVar2[7] + 0xec) = piVar1;
      return piVar3;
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


