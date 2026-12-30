// FUN_0c41e61c @ 0xc41e61c  (thumb)

float FUN_0c41e61c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  float fVar5;
  
  iVar3 = *(int *)(param_1 + 0x1fc);
  iVar4 = *(int *)(param_1 + 0x200);
  while ((iVar4 - iVar3 >> 2 != unaff_r6 &&
         (iVar1 = app_launcher_hidden(), *(int *)(iVar1 + 500) == 0))) {
    *unaff_r7 = iVar1 + 0x18;
    unaff_r7[1] = 0x10;
    iVar2 = FUN_0c3efdc0();
    if (iVar2 != 2) {
      iVar2 = FUN_0c3f010c();
      if ((iVar2 == 5) || ((int)((uint)*(byte *)(iVar1 + 4) << 0x1e) < 0)) goto LAB_0c41e646;
      if (unaff_r8 == 0) {
        unaff_r8 = iVar1;
      }
    }
    unaff_r6 = unaff_r6 + 1;
  }
  iVar1 = unaff_r8;
  if (unaff_r8 == 0) {
    fVar5 = *(float *)(unaff_r4 + 0x1dc);
  }
  else {
LAB_0c41e646:
    fVar5 = (float)FUN_0c41e5cc(iVar1);
    fVar5 = fVar5 + *(float *)(iVar1 + 0xdc);
  }
  return fVar5;
}


