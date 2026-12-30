// FUN_0c10ff8a @ 0xc10ff8a  (thumb)

int FUN_0c10ff8a(uint *param_1)

{
  int iVar1;
  uint unaff_r6;
  uint *unaff_r8;
  int in_stack_00000000;
  uint *in_stack_00000004;
  undefined1 auStack_94 [8];
  uint uStack_8c;
  uint uStack_88;
  undefined2 uStack_84;
  
  if (param_1 == (uint *)0x0) {
    iVar1 = FUN_0c124180(0x2cb270e0,0x34,0);
    in_stack_00000004 = unaff_r8;
LAB_0c1100f6:
    if (in_stack_00000000 == 0x50f) {
      if (iVar1 != -0x19) {
        return iVar1;
      }
      iVar1 = *(int *)(unaff_r6 + 0x10);
      if (iVar1 != 0) {
LAB_0c110178:
        if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x14))(param_1,0x50c,auStack_94);
          if (-1 < iVar1) {
            *(undefined2 *)in_stack_00000004 = uStack_84;
            return iVar1;
          }
          return iVar1;
        }
      }
    }
    else {
      if (in_stack_00000000 != 0x510) {
        return iVar1;
      }
      if (iVar1 != -0x19) {
        return iVar1;
      }
      iVar1 = *(int *)(unaff_r6 + 0x10);
      if (iVar1 != 0) {
LAB_0c110052:
        if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x14))(param_1,0x50c,auStack_94);
          if (-1 < iVar1) {
            *in_stack_00000004 = uStack_8c;
            in_stack_00000004[1] = uStack_88;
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
      if (in_stack_00000000 < 0x318) {
code_r0x0c110022:
        switch(in_stack_00000000) {
        case 0x303:
          goto code_r0x0c110148;
        case 0x30a:
code_r0x0c110086:
          if ((in_stack_00000004 == (uint *)0x0) || (*in_stack_00000004 == 0)) {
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
          iVar1 = FUN_0c112e54(param_1,in_stack_00000004,1);
          return iVar1;
        case 0x313:
LAB_0c110160:
          iVar1 = FUN_0c112ce4(param_1,in_stack_00000004);
          return iVar1;
        case 0x314:
code_r0x0c1100ce:
          iVar1 = FUN_0c112e54(param_1,in_stack_00000004,0);
          return iVar1;
        case 0x316:
code_r0x0c1100c0:
          *in_stack_00000004 = *param_1;
          return 0;
        case 0x317:
code_r0x0c1100b2:
          *param_1 = *in_stack_00000004;
          return 0;
        }
      }
    }
    else {
      if (*(code **)(iVar1 + 0x14) == (code *)0x0) {
        if (in_stack_00000000 < 0x318) goto code_r0x0c110022;
        if (in_stack_00000000 == 0x50f) goto LAB_0c110178;
        if (in_stack_00000000 != 0x510) goto LAB_0c110114;
        goto LAB_0c110052;
      }
      iVar1 = (**(code **)(iVar1 + 0x14))(param_1,in_stack_00000000,in_stack_00000004);
      if (0x317 < in_stack_00000000) goto LAB_0c1100f6;
      switch(in_stack_00000000) {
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
        goto LAB_0c110160;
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
        iVar1 = FUN_0c0fa610(unaff_r6,in_stack_00000004,0x100);
        return iVar1;
      }
    }
  }
LAB_0c110114:
  iVar1 = -0x19;
LAB_0c10fffe:
  return iVar1;
}


