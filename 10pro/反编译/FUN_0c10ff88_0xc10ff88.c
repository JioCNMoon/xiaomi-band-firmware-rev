// FUN_0c10ff88 @ 0xc10ff88  (thumb)

int FUN_0c10ff88(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint unaff_r6;
  uint *unaff_r8;
  undefined1 auStack_a0 [8];
  uint uStack_98;
  uint uStack_94;
  undefined2 uStack_90;
  
  if (param_1 == (uint *)0x0) {
    iVar1 = FUN_0c124180(0x2cb270e0,0x34,0);
LAB_0c1100f6:
    param_3 = unaff_r8;
    if (param_2 == 0x50f) {
      if (iVar1 != -0x19) {
        return iVar1;
      }
      iVar1 = *(int *)(unaff_r6 + 0x10);
      if (iVar1 != 0) {
LAB_0c110178:
        if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x14))(param_1,0x50c,auStack_a0);
          if (-1 < iVar1) {
            *(undefined2 *)param_3 = uStack_90;
            return iVar1;
          }
          return iVar1;
        }
      }
    }
    else {
      if (param_2 != 0x510) {
        return iVar1;
      }
      if (iVar1 != -0x19) {
        return iVar1;
      }
      iVar1 = *(int *)(unaff_r6 + 0x10);
      if (iVar1 != 0) {
LAB_0c110052:
        if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x14))(param_1,0x50c,auStack_a0);
          if (-1 < iVar1) {
            *param_3 = uStack_98;
            param_3[1] = uStack_94;
            return iVar1;
          }
          return iVar1;
        }
      }
    }
  }
  else {
    unaff_r6 = param_1[4];
    if (unaff_r6 == 0) {
      return -9;
    }
    iVar1 = *(int *)(unaff_r6 + 0x10);
    if (iVar1 == 0) {
      if (param_2 < 0x318) {
code_r0x0c110022:
        switch(param_2) {
        case 0x303:
          goto code_r0x0c110148;
        case 0x30a:
code_r0x0c110086:
          if ((param_3 == (uint *)0x0) || (*param_3 == 0)) {
            *param_1 = *param_1 & 0xffffffbf;
          }
          else {
            *param_1 = *param_1 | 0x40;
          }
          return 0;
        case 0x30b:
code_r0x0c110076:
          *param_1 = *param_1 | 0x400;
          return 0;
        case 0x30c:
code_r0x0c1100a2:
          *param_1 = *param_1 & 0xfffffbff;
          return 0;
        case 0x312:
code_r0x0c1100e0:
          iVar1 = FUN_0c112e54(param_1,param_3,1);
          return iVar1;
        case 0x313:
code_r0x0c110160:
          iVar1 = FUN_0c112ce4(param_1,param_3);
          return iVar1;
        case 0x314:
code_r0x0c1100ce:
          iVar1 = FUN_0c112e54(param_1,param_3,0);
          return iVar1;
        case 0x316:
code_r0x0c1100c0:
          *param_3 = *param_1;
          return 0;
        case 0x317:
code_r0x0c1100b2:
          *param_1 = *param_3;
          return 0;
        }
      }
    }
    else {
      if (*(code **)(iVar1 + 0x14) == (code *)0x0) {
        if (param_2 < 0x318) goto code_r0x0c110022;
        if (param_2 == 0x50f) goto LAB_0c110178;
        if (param_2 != 0x510) goto LAB_0c110114;
        goto LAB_0c110052;
      }
      iVar1 = (**(code **)(iVar1 + 0x14))(param_1,param_2,param_3);
      unaff_r8 = param_3;
      if (0x317 < param_2) goto LAB_0c1100f6;
      switch(param_2) {
      case 0x303:
        if (iVar1 != -0x19) {
          return iVar1;
        }
        break;
      default:
        goto LAB_0c10fffe;
      case 0x30a:
        if ((iVar1 != 0) && (iVar1 != -0x19)) {
          return iVar1;
        }
        goto code_r0x0c110086;
      case 0x30b:
        if ((iVar1 != 0) && (iVar1 != -0x19)) {
          return iVar1;
        }
        goto code_r0x0c110076;
      case 0x30c:
        if ((iVar1 != 0) && (iVar1 != -0x19)) {
          return iVar1;
        }
        goto code_r0x0c1100a2;
      case 0x312:
        if (iVar1 != -0x19) {
          return iVar1;
        }
        goto code_r0x0c1100e0;
      case 0x313:
        if (iVar1 != -0x19) {
          return iVar1;
        }
        goto code_r0x0c110160;
      case 0x314:
        if (iVar1 != -0x19) {
          return iVar1;
        }
        goto code_r0x0c1100ce;
      case 0x316:
        if (iVar1 != -0x19) {
          return iVar1;
        }
        goto code_r0x0c1100c0;
      case 0x317:
        if (iVar1 != -0x19) {
          return iVar1;
        }
        goto code_r0x0c1100b2;
      }
code_r0x0c110148:
      if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) != 3) {
        iVar1 = FUN_0c0fa610(unaff_r6,param_3,0x100);
        return iVar1;
      }
    }
  }
LAB_0c110114:
  iVar1 = -0x19;
LAB_0c10fffe:
  return iVar1;
}


