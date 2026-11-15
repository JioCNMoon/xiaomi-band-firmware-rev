//  @ 0xc0490a4  (thumb)

int FUN_0c0490a4(int param_1,int param_2,uint *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c0490c0;
  uVar3 = 0x25e;
  while( true ) {
    func_0x0c064b8a(0x2c5da973,uVar3,0);
LAB_0c0490c0:
    piVar5 = *(int **)(param_4 + 0x1c);
    if ((piVar5 != (int *)0x0) && (iVar6 = *piVar5, iVar6 != 0)) break;
    uVar3 = 0x261;
  }
  iVar2 = func_0x0c069dfc(iVar6 + 0xc4);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0x12d) {
    if (param_3 != (uint *)0x0) {
      bVar1 = *(byte *)(iVar6 + 0xb1);
LAB_0c04916e:
      *param_3 = (uint)bVar1;
      goto LAB_0c049170;
    }
  }
  else {
    if (0x12d < param_2) {
      if (param_2 < 0x309) {
        if (0x306 < param_2) goto LAB_0c0491de;
        if (param_2 != 0x306) goto LAB_0c049114;
        param_2 = 0x306;
        piVar5 = piVar5 + 2;
      }
      else {
        if (param_2 != 0x30a) {
LAB_0c049114:
          iVar2 = -0x19;
          goto LAB_0c049118;
        }
        iVar2 = func_0x0c2fa398(piVar5 + 2,0x30a,param_3);
        if (iVar2 < 0) goto LAB_0c049118;
        param_2 = 0x30a;
LAB_0c0491de:
        piVar5 = piVar5 + 8;
      }
      iVar2 = func_0x0c2fa398(piVar5,param_2,param_3);
      goto LAB_0c049118;
    }
    if (param_2 != 299) {
      if (param_2 == 300) {
        if (param_3 == (uint *)0x0) {
          if ((*(char *)(iVar6 + 0xb1) == '\0') || (iVar2 = FUN_0c03caf8(iVar6 + 0xb8), iVar2 < 0))
          goto LAB_0c049118;
          uVar4 = 0;
        }
        else {
          if ((*(char *)(iVar6 + 0xb1) != '\0') || (iVar2 = FUN_0c03c074(iVar6 + 0xb8), iVar2 < 0))
          goto LAB_0c049118;
          uVar4 = 1;
        }
        *(undefined1 *)(iVar6 + 0xb1) = uVar4;
        goto LAB_0c049118;
      }
      if (param_2 == 0x101) {
        if (param_3 == (uint *)0x0) goto LAB_0c0491e4;
        *param_3 = piVar5[0xf];
        param_3[1] = piVar5[0x11];
        param_3[3] = piVar5[0x10];
      }
      else {
        if (param_2 != 0x102) goto LAB_0c049114;
        if (param_3 == (uint *)0x0) goto LAB_0c0491e4;
        piVar5[0xf] = *param_3;
        piVar5[0x11] = param_3[1];
        piVar5[0x10] = param_3[3];
      }
LAB_0c049170:
      iVar2 = 0;
      goto LAB_0c049118;
    }
    if (param_3 != (uint *)0x0) {
      bVar1 = *(byte *)(iVar6 + 0xb3);
      goto LAB_0c04916e;
    }
  }
LAB_0c0491e4:
  iVar2 = -0x16;
LAB_0c049118:
  func_0x0c069e8c(iVar6 + 0xc4);
  return iVar2;
}


