// refresh_timer_timeout @ 0xc3ec215  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float refresh_timer_timeout(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    func_0x0c45f594(1,_DAT_0c3ec334,_DAT_0c3ec330);
    return *(float *)(param_1 + 0x30);
  }
  uVar5 = *(uint *)(iVar3 + 0x18);
  uVar1 = *(undefined1 *)(iVar3 + 0x1c);
  uVar2 = func_0x0c596828(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400)
  ;
  if (uVar5 - 1 < 0x3ff) {
    uVar4 = (uint)(0x400 / (ulonglong)uVar5);
    iVar3 = 0x400 - uVar4 * (int)(0x400 / (0x400 / (ulonglong)uVar5));
  }
  else {
    iVar3 = 0;
    uVar4 = 1;
  }
  switch(uVar1) {
  case 1:
  case 4:
    if (0x400 - (iVar3 + uVar4) <= uVar2) goto code_r0x0c3ec2f6;
    uVar4 = (uVar2 / uVar4) * uVar4 + uVar4;
    break;
  case 2:
    iVar3 = (int)(0x400 / (ulonglong)(uVar5 + 1));
    uVar4 = (uVar2 / uVar4) * iVar3 + iVar3;
    break;
  case 3:
    iVar3 = 0x400;
    if (1 < uVar5) {
      iVar3 = (int)(0x400 / (ulonglong)(uVar5 - 1));
    }
    uVar4 = iVar3 * (uVar2 / uVar4);
    break;
  default:
    if (uVar2 < 0x400U - iVar3) {
      uVar4 = uVar4 * (uVar2 / uVar4);
      if (0x3ff < uVar4) {
        uVar4 = 0x400;
      }
      fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_0c3ec2b2;
    }
code_r0x0c3ec2f6:
    uVar4 = 0x400;
    goto LAB_0c3ec284;
  }
  if (uVar4 < 0x401) {
LAB_0c3ec284:
    if (uVar2 != 0x400) {
      fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_0c3ec2b2;
    }
  }
  fVar6 = fRam0c3ec32c;
LAB_0c3ec2b2:
  fVar6 = (float)func_0x0c597420((*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) * fVar6,
                                 10);
  return fVar6 + *(float *)(param_1 + 0x28);
}


