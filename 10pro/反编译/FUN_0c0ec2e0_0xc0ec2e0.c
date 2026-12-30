// FUN_0c0ec2e0 @ 0xc0ec2e0  (thumb)

int FUN_0c0ec2e0(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int iVar2;
  int *piVar3;
  uint *unaff_r10;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((piVar3 == (int *)0x0) || (iVar2 = *piVar3, iVar2 == 0)) {
    FUN_0c124180(0x2cb25248,0x2b5,0);
LAB_0c0ec432:
    if (unaff_r4 != 0x30a) {
LAB_0c0ec35a:
      iVar1 = -0x19;
      goto LAB_0c0ec35e;
    }
    iVar1 = FUN_0c10ff88(piVar3 + 2,0x30a,unaff_r10);
    param_2 = 0x30a;
    if (iVar1 < 0) goto LAB_0c0ec35e;
  }
  else {
    unaff_r6 = iVar2 + 0xf4;
    iVar1 = lv_cache_entry_dec_ref(unaff_r6);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_2 < 0x12e) {
      switch(param_2) {
      case 0x101:
        if (param_3 == (uint *)0x0) {
LAB_0c0ec390:
          iVar1 = -0x16;
          goto LAB_0c0ec35e;
        }
        *param_3 = piVar3[0x14];
        param_3[1] = piVar3[0x16];
        param_3[3] = piVar3[0x15];
        break;
      case 0x102:
        if (param_3 == (uint *)0x0) goto LAB_0c0ec390;
        piVar3[0x14] = *param_3;
        piVar3[0x16] = param_3[1];
        piVar3[0x15] = param_3[3];
        break;
      default:
        goto LAB_0c0ec35a;
      case 0x118:
        if (((int)param_3 < 0) || (-1 < piVar3[0x13])) goto LAB_0c0ec390;
        piVar3[0x13] = (int)param_3;
        break;
      case 0x119:
        piVar3[0x13] = -1;
        break;
      case 299:
        if (param_3 == (uint *)0x0) goto LAB_0c0ec390;
        *param_3 = (uint)*(byte *)(iVar2 + 0xe3);
        break;
      case 300:
        if (param_3 == (uint *)0x0) {
          if ((*(char *)(iVar2 + 0xe1) != '\0') && (iVar1 = FUN_0c1470d0(iVar2 + 0xe8), -1 < iVar1))
          {
            *(undefined1 *)(iVar2 + 0xe1) = 0;
          }
        }
        else if ((*(char *)(iVar2 + 0xe1) == '\0') &&
                (iVar1 = FUN_0c146944(iVar2 + 0xe8), -1 < iVar1)) {
          *(undefined1 *)(iVar2 + 0xe1) = 1;
        }
        goto LAB_0c0ec35e;
      case 0x12d:
        if (param_3 == (uint *)0x0) goto LAB_0c0ec390;
        *param_3 = (uint)*(byte *)(iVar2 + 0xe1);
      }
      iVar1 = 0;
      goto LAB_0c0ec35e;
    }
    unaff_r4 = param_2;
    unaff_r10 = param_3;
    if (0x308 < param_2) goto LAB_0c0ec432;
    if (param_2 < 0x307) {
      if (param_2 == 0x306) {
        iVar1 = FUN_0c10ff88(piVar3 + 2,0x306,param_3);
        goto LAB_0c0ec35e;
      }
      goto LAB_0c0ec35a;
    }
  }
  iVar1 = FUN_0c10ff88(piVar3 + 10,param_2,unaff_r10);
LAB_0c0ec35e:
  FUN_0c12697c(unaff_r6);
  return iVar1;
}


