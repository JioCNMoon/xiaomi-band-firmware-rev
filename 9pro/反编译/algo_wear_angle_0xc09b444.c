// algo_wear_angle @ 0xc09b444  (thumb)

int algo_wear_angle(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int aiStack_2c [2];
  
  if ((param_1 == (int *)0x0) || (param_1[0x18] == 0 && param_1[0x19] == 0)) {
    iVar1 = -0x66;
  }
  else {
    if (param_1[0x38] != 0) {
      func_0x0c476fb8();
    }
    iVar1 = FUN_0c09b25c(param_1,param_1[0xc],param_1[0x36] + param_1[0x12],
                         param_1[0x37] + param_1[0x13] + (uint)CARRY4(param_1[0x36],param_1[0x12]),0
                        );
    if (iVar1 == 0) {
      iVar1 = FUN_0c09b2ec(param_1,param_1[0xc],&iStack_3c);
      if (iVar1 == 0) {
        iVar1 = 0;
        if (iStack_3c != 0x4034b50) {
          iVar1 = -0x67;
        }
      }
      else {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2b0(param_1,param_1[0xc],&uStack_38);
      if (iVar2 != 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2b0(param_1,param_1[0xc],&uStack_34);
      if (iVar2 != 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2b0(param_1,param_1[0xc],&uStack_38);
      if (iVar2 == 0) {
        if (iVar1 == 0) {
          uVar5 = param_1[0x23];
          if (uVar5 == uStack_38) {
            if (((uVar5 & 0xfffffff7) != 0) && (uVar5 != 0xc)) {
              iVar1 = -0x67;
            }
          }
          else {
            iVar1 = -0x67;
          }
        }
      }
      else {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2ec(param_1,param_1[0xc],&uStack_38);
      if (iVar2 != 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2ec(param_1,param_1[0xc],&uStack_38);
      if (iVar2 == 0) {
        if (((iVar1 == 0) && (param_1[0x25] != uStack_38)) && ((uStack_34 & 8) == 0)) {
          iVar1 = -0x67;
        }
      }
      else {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2ec(param_1,param_1[0xc],&uStack_38);
      if (iVar2 == 0) {
        if (((uStack_38 != 0xffffffff) && (iVar1 == 0)) &&
           ((param_1[0x27] != 0 || uStack_38 != param_1[0x26] && ((uStack_34 & 8) == 0)))) {
          iVar1 = -0x67;
        }
      }
      else {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2ec(param_1,param_1[0xc],&uStack_38);
      if (iVar2 == 0) {
        if (((uStack_38 != 0xffffffff) && (iVar1 == 0)) &&
           ((param_1[0x29] != 0 || uStack_38 != param_1[0x28] && ((uStack_34 & 8) == 0)))) {
          iVar1 = -0x67;
        }
      }
      else {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2b0(param_1,param_1[0xc],&uStack_30);
      if (iVar2 == 0) {
        if ((iVar1 == 0) && (uStack_30 != param_1[0x2a])) {
          iVar1 = -0x67;
        }
      }
      else {
        iVar1 = -1;
      }
      iVar2 = FUN_0c09b2b0(param_1,param_1[0xc],aiStack_2c);
      uVar5 = param_1[0x36];
      iVar4 = param_1[0x37];
      if (iVar2 != 0) {
        iVar1 = -1;
      }
      if (iVar1 == 0) {
        piVar3 = (int *)func_0x0c071170(0xd0);
        if (piVar3 != (int *)0x0) {
          iVar1 = func_0x0c071170(0x4000);
          piVar3[0x14] = uStack_30 + 0x1e + uVar5;
          piVar3[0x15] = (uint)(0xffffffe1 < uStack_30) +
                         iVar4 + (uint)CARRY4(uStack_30 + 0x1e,uVar5);
          piVar3[0x18] = 0;
          piVar3[0x19] = 0;
          *piVar3 = iVar1;
          piVar3[0x16] = aiStack_2c[0];
          piVar3[0x32] = 0;
          if (iVar1 != 0) {
            piVar3[0x12] = 0;
            iVar1 = param_1[0x25];
            piVar3[0x1a] = 0;
            piVar3[0x1b] = 0;
            piVar3[0x1c] = 0;
            piVar3[0x1d] = iVar1;
            piVar3[0x2e] = param_1[0x23];
            piVar3[0x2d] = param_1[0xc];
            iVar1 = param_1[1];
            iVar2 = param_1[2];
            iVar4 = param_1[3];
            piVar3[0x22] = *param_1;
            piVar3[0x23] = iVar1;
            piVar3[0x24] = iVar2;
            piVar3[0x25] = iVar4;
            iVar1 = param_1[5];
            iVar2 = param_1[6];
            iVar4 = param_1[7];
            piVar3[0x26] = param_1[4];
            piVar3[0x27] = iVar1;
            piVar3[0x28] = iVar2;
            piVar3[0x29] = iVar4;
            iVar1 = param_1[9];
            iVar2 = param_1[10];
            piVar3[0x2a] = param_1[8];
            piVar3[0x2b] = iVar1;
            piVar3[0x2c] = iVar2;
            iVar1 = param_1[0x13];
            piVar3[0x30] = param_1[0x12];
            piVar3[0x31] = iVar1;
            piVar3[6] = 0;
            if (param_1[0x23] == 0xc) {
              piVar3[0x32] = 1;
            }
            else if (param_1[0x23] == 8) {
              piVar3[9] = 0;
              piVar3[10] = 0;
              piVar3[1] = 0;
              piVar3[2] = 0;
              piVar3[0xb] = 0;
              iVar1 = func_0x0c4513e4(piVar3 + 1,0xfffffff1);
              if (iVar1 != 0) {
                func_0x0c070790(piVar3);
                return iVar1;
              }
              piVar3[0x12] = 8;
            }
            iVar1 = param_1[0x27];
            piVar3[0x1e] = param_1[0x26];
            piVar3[0x1f] = iVar1;
            iVar1 = param_1[0x29];
            piVar3[0x20] = param_1[0x28];
            piVar3[0x21] = iVar1;
            uVar6 = uStack_30 + aiStack_2c[0] + 0x1e;
            uVar5 = param_1[0x36];
            iVar1 = param_1[0x37];
            piVar3[0x10] = uVar5 + uVar6;
            piVar3[0x11] = (uint)(0xffffffe1 < uStack_30 + aiStack_2c[0]) +
                           iVar1 + (uint)CARRY4(uVar5,uVar6);
            piVar3[2] = 0;
            param_1[0x38] = (int)piVar3;
            param_1[0x39] = 0;
            return 0;
          }
          func_0x0c070790(piVar3);
        }
        return -0x68;
      }
    }
    iVar1 = -0x67;
  }
  return iVar1;
}


