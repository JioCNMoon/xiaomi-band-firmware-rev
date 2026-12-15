// FUN_0ca5a4f8 @ 0xca5a4f8  (thumb)

int FUN_0ca5a4f8(int param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *unaff_r6;
  uint unaff_r8;
  undefined1 auStack_a0 [8];
  int iStack_98;
  int iStack_94;
  undefined2 uStack_90;
  
  iVar3 = *(int *)(param_1 + 4);
  if (param_2 < 0x30b) {
    switch(param_2) {
    case 0x303:
      FUN_0ca46938(param_3,0x100,0x2ccfe070,iVar3 + 0x78);
      return 0;
    default:
      return -0x19;
    case 0x306:
      if (*(int *)(iVar3 + 0x48) == 0) {
        return -0x6b;
      }
      param_2 = 0x306;
      puVar1 = (uint *)(iVar3 + 0x38);
      goto code_r0x0ca279bc;
    case 0x307:
    case 0x308:
      iVar2 = *(int *)(iVar3 + 0x68);
joined_r0x0ca5a55e:
      if (iVar2 == 0) {
        return -0x6b;
      }
      break;
    case 0x30a:
      iVar2 = *(int *)(iVar3 + 0x48);
      if (((iVar2 != 0) && (iVar2 = FUN_0ca279bc(iVar3 + 0x38,0x30a,param_3), iVar2 < 0)) ||
         (*(int *)(iVar3 + 0x68) == 0)) {
        return iVar2;
      }
      param_2 = 0x30a;
    }
    puVar1 = (uint *)(iVar3 + 0x58);
  }
  else {
    if (param_2 != 0x1802) {
      if (param_2 != 0x1803) {
        if (param_2 == 0x50d) {
          return -0x16;
        }
        return -0x19;
      }
      iVar2 = *(int *)(iVar3 + 0x68);
      goto joined_r0x0ca5a55e;
    }
    if (*(int *)(iVar3 + 0x48) == 0) {
      return -0x6b;
    }
    puVar1 = (uint *)(iVar3 + 0x38);
  }
code_r0x0ca279bc:
  if (puVar1 == (uint *)0x0) {
    iVar3 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27b2c:
    if (iVar3 != -0x19) {
      return iVar3;
    }
    iVar3 = *(int *)(unaff_r8 + 0x14);
    param_3 = unaff_r6;
    if (iVar3 != 0) {
LAB_0ca27b3c:
      if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
        iVar3 = (**(code **)(iVar3 + 0x14))(puVar1,0x50c,auStack_a0);
        if (iVar3 < 0) {
          return iVar3;
        }
        *(undefined2 *)param_3 = uStack_90;
        return iVar3;
      }
    }
  }
  else {
    unaff_r8 = puVar1[4];
    if (unaff_r8 == 0) {
      return -9;
    }
    iVar3 = *(int *)(unaff_r8 + 0x14);
    if (iVar3 == 0) {
      if (param_2 < 0x315) {
code_r0x0ca27a54:
        switch(param_2) {
        case 0x303:
          goto code_r0x0ca27ae6;
        case 0x30a:
code_r0x0ca27aa2:
          if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
            *puVar1 = *puVar1 & 0xffffffbf;
          }
          else {
            *puVar1 = *puVar1 | 0x40;
          }
          return 0;
        case 0x312:
code_r0x0ca27ad4:
          iVar3 = FUN_0ca2b18c(puVar1,param_3,1);
          return iVar3;
        case 0x313:
code_r0x0ca27b66:
          iVar3 = FUN_0ca2afbc(puVar1,param_3);
          return iVar3;
        case 0x314:
code_r0x0ca27ac2:
          iVar3 = FUN_0ca2b18c(puVar1,param_3,0);
          return iVar3;
        }
      }
    }
    else if (*(code **)(iVar3 + 0x14) == (code *)0x0) {
      if (param_2 < 0x315) goto code_r0x0ca27a54;
      if (param_2 == 0x50f) goto LAB_0ca27b3c;
      if (param_2 == 0x510) goto LAB_0ca27a7e;
    }
    else {
      iVar3 = (**(code **)(iVar3 + 0x14))(puVar1,param_2,param_3);
      if (param_2 < 0x315) {
        switch(param_2) {
        case 0x303:
          if (iVar3 != -0x19) {
            return iVar3;
          }
          break;
        default:
          goto LAB_0ca27a32;
        case 0x30a:
          if ((iVar3 != 0) && (iVar3 != -0x19)) {
            return iVar3;
          }
          goto code_r0x0ca27aa2;
        case 0x312:
          if (iVar3 != -0x19) {
            return iVar3;
          }
          goto code_r0x0ca27ad4;
        case 0x313:
          if (iVar3 != -0x19) {
            return iVar3;
          }
          goto code_r0x0ca27b66;
        case 0x314:
          if (iVar3 != -0x19) {
            return iVar3;
          }
          goto code_r0x0ca27ac2;
        }
code_r0x0ca27ae6:
        if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) != 3) {
          iVar3 = FUN_0ca0ffa0(unaff_r8,param_3,0x100);
          return iVar3;
        }
      }
      else {
        unaff_r6 = param_3;
        if (param_2 == 0x50f) goto LAB_0ca27b2c;
        if (param_2 != 0x510) {
          return iVar3;
        }
        if (iVar3 != -0x19) {
          return iVar3;
        }
        iVar3 = *(int *)(unaff_r8 + 0x14);
        if (iVar3 != 0) {
LAB_0ca27a7e:
          if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
            iVar3 = (**(code **)(iVar3 + 0x14))(puVar1,0x50c,auStack_a0);
            if (iVar3 < 0) {
              return iVar3;
            }
            *param_3 = iStack_98;
            param_3[1] = iStack_94;
            return iVar3;
          }
        }
      }
    }
  }
  iVar3 = -0x19;
LAB_0ca27a32:
  return iVar3;
}


