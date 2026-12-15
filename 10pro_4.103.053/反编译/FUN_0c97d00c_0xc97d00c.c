// FUN_0c97d00c @ 0xc97d00c  (thumb)

undefined4 FUN_0c97d00c(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  float fVar3;
  
  if (((param_1 == 0) || (unaff_r4 = param_1, *(int *)(param_1 + 0x24) == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    FUN_0ca3dfe4(0x2cceefa8,0x719,0);
LAB_0c97d106:
    uVar2 = 200000;
    *unaff_r5 = 200000;
    goto LAB_0c97d05e;
  }
  uVar1 = *param_3;
  FUN_0c983d1c(0x2ce0f254,0x2ccef060,*(undefined1 *)(*(int *)(param_1 + 0x28) + 2),
               *(undefined4 *)(param_1 + 0x7c),uVar1);
  fVar3 = 1e+06 / (float)*param_3;
  unaff_r6 = *(int *)(param_1 + 0x24);
  if (fVar3 != 1000.0 && fVar3 < 1000.0 == NAN(fVar3)) {
    uVar2 = 1000;
    *param_3 = 1000;
    goto LAB_0c97d05e;
  }
  if ((int)((uint)(fVar3 < 5.0) << 0x1f) < 0) goto LAB_0c97d106;
  fVar3 = 1e+06 / (float)((uint)(0.0 < fVar3) * (int)fVar3);
  uVar2 = (uint)(0.0 < fVar3) * (int)fVar3;
  *param_3 = uVar2;
  if (*(char *)(param_1 + 0xa0) != '\0') goto LAB_0c97d05e;
  if (uVar2 == 10000) {
    *(undefined4 *)(unaff_r6 + 0x78) = 10000;
    *(undefined1 *)(unaff_r6 + 0x86) = 1;
    FUN_0c983d1c(0x2ce0f254,0x2ccef088,1,10000,uVar1);
    if (*(char *)(param_1 + 0xa0) == '\0') {
      uVar2 = *param_3;
      goto LAB_0c97d0d4;
    }
  }
  else {
LAB_0c97d0d4:
    if ((*(int *)(unaff_r6 + 0x78) != 10000) || (uVar2 != 40000)) goto LAB_0c97d05e;
    *(undefined4 *)(unaff_r6 + 0x78) = 40000;
    *(undefined1 *)(unaff_r6 + 0x86) = 0;
    FUN_0c983d1c(0x2ce0f254,0x2ccef0a4,0,40000,uVar1);
  }
  uVar2 = *param_3;
LAB_0c97d05e:
  if (*(uint *)(unaff_r4 + 0x7c) != uVar2) {
    FUN_0c983d1c(0x2ce0f254,0x2ccef0bc);
    *(uint *)(unaff_r4 + 0x7c) = *unaff_r5;
    if (*(char *)(unaff_r4 + 0xa1) != '\0') {
      *(undefined1 *)(unaff_r6 + 0x85) = 1;
    }
  }
  return 0;
}


