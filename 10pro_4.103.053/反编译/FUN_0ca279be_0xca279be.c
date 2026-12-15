// FUN_0ca279be @ 0xca279be  (thumb)

int FUN_0ca279be(uint *param_1)

{
  int iVar1;
  int *unaff_r6;
  uint unaff_r8;
  int in_stack_00000000;
  int *in_stack_00000004;
  undefined1 auStack_94 [8];
  int iStack_8c;
  int iStack_88;
  undefined2 uStack_84;
  
  if (param_1 == (uint *)0x0) {
    iVar1 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
    in_stack_00000004 = unaff_r6;
LAB_0ca27b2c:
    if (iVar1 != -0x19) {
      return iVar1;
    }
    iVar1 = *(int *)(unaff_r8 + 0x14);
    if (iVar1 != 0) {
LAB_0ca27b3c:
      if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
        iVar1 = (**(code **)(iVar1 + 0x14))(param_1,0x50c,auStack_94);
        if (iVar1 < 0) {
          return iVar1;
        }
        *(undefined2 *)in_stack_00000004 = uStack_84;
        return iVar1;
      }
    }
  }
  else {
    unaff_r8 = param_1[4];
    if (unaff_r8 == 0) {
      return -9;
    }
    iVar1 = *(int *)(unaff_r8 + 0x14);
    if (iVar1 == 0) {
      if (in_stack_00000000 < 0x315) {
code_r0x0ca27a54:
        switch(in_stack_00000000) {
        case 0x303:
          goto code_r0x0ca27ae6;
        case 0x30a:
LAB_0ca27aa2:
          if ((in_stack_00000004 == (int *)0x0) || (*in_stack_00000004 == 0)) {
            *param_1 = *param_1 & 0xffffffbf;
          }
          else {
            *param_1 = *param_1 | 0x40;
          }
          return 0;
        case 0x312:
code_r0x0ca27ad4:
          iVar1 = FUN_0ca2b18c(param_1,in_stack_00000004,1);
          return iVar1;
        case 0x313:
LAB_0ca27b66:
          iVar1 = FUN_0ca2afbc(param_1,in_stack_00000004);
          return iVar1;
        case 0x314:
code_r0x0ca27ac2:
          iVar1 = FUN_0ca2b18c(param_1,in_stack_00000004,0);
          return iVar1;
        }
      }
    }
    else if (*(code **)(iVar1 + 0x14) == (code *)0x0) {
      if (in_stack_00000000 < 0x315) goto code_r0x0ca27a54;
      if (in_stack_00000000 == 0x50f) goto LAB_0ca27b3c;
      if (in_stack_00000000 == 0x510) goto LAB_0ca27a7e;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0x14))(param_1,in_stack_00000000,in_stack_00000004);
      if (in_stack_00000000 < 0x315) {
        switch(in_stack_00000000) {
        case 0x303:
          if (iVar1 != -0x19) {
            return iVar1;
          }
          break;
        default:
          goto LAB_0ca27a32;
        case 0x30a:
          if ((iVar1 != 0) && (iVar1 != -0x19)) {
            return iVar1;
          }
          goto LAB_0ca27aa2;
        case 0x312:
          if (iVar1 != -0x19) {
            return iVar1;
          }
          goto code_r0x0ca27ad4;
        case 0x313:
          if (iVar1 != -0x19) {
            return iVar1;
          }
          goto LAB_0ca27b66;
        case 0x314:
          if (iVar1 != -0x19) {
            return iVar1;
          }
          goto code_r0x0ca27ac2;
        }
code_r0x0ca27ae6:
        if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) != 3) {
          iVar1 = FUN_0ca0ffa0(unaff_r8,in_stack_00000004,0x100);
          return iVar1;
        }
      }
      else {
        if (in_stack_00000000 == 0x50f) goto LAB_0ca27b2c;
        if (in_stack_00000000 != 0x510) {
          return iVar1;
        }
        if (iVar1 != -0x19) {
          return iVar1;
        }
        iVar1 = *(int *)(unaff_r8 + 0x14);
        if (iVar1 != 0) {
LAB_0ca27a7e:
          if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
            iVar1 = (**(code **)(iVar1 + 0x14))(param_1,0x50c,auStack_94);
            if (iVar1 < 0) {
              return iVar1;
            }
            *in_stack_00000004 = iStack_8c;
            in_stack_00000004[1] = iStack_88;
            return iVar1;
          }
        }
      }
    }
  }
  iVar1 = -0x19;
LAB_0ca27a32:
  return iVar1;
}


