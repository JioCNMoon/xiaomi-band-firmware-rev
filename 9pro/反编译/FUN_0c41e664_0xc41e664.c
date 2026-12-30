// FUN_0c41e664 @ 0xc41e664  (thumb)

float FUN_0c41e664(int param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  float fVar3;
  
  while( true ) {
    iVar2 = unaff_r5;
    if (param_1 != 2) {
      iVar1 = FUN_0c3f010c();
      if ((iVar1 == 5) || ((int)((uint)*(byte *)(iVar2 + 4) << 0x1e) < 0)) goto LAB_0c41e646;
      if (unaff_r8 == 0) {
        unaff_r8 = iVar2;
      }
    }
    iVar2 = unaff_r8;
    unaff_r6 = unaff_r6 + 1;
    if ((unaff_r9 == unaff_r6) || (unaff_r5 = app_launcher_hidden(), *(int *)(unaff_r5 + 500) != 0))
    break;
    *unaff_r7 = unaff_r5 + 0x18;
    unaff_r7[1] = unaff_r10;
    param_1 = FUN_0c3efdc0();
    unaff_r8 = iVar2;
  }
  if (iVar2 == 0) {
    fVar3 = *(float *)(unaff_r4 + 0x1dc);
  }
  else {
LAB_0c41e646:
    fVar3 = (float)FUN_0c41e5cc(iVar2);
    fVar3 = fVar3 + *(float *)(iVar2 + 0xdc);
  }
  return fVar3;
}


