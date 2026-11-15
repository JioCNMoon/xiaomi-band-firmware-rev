/* Ambient @ 0xc7d3eec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Ambient(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  
  unaff_r7[6] = param_4;
  uVar2 = _DAT_0c7d3f3c;
  *unaff_r7 = param_3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[3] = unaff_r8;
  unaff_r7[7] = uVar2;
  iVar1 = func_0x0c7a2b5c();
  if (iVar1 == 0) {
    uVar2 = func_0x0c7c8f58((int)*(undefined8 *)unaff_r8[2],param_1,*(undefined4 *)*unaff_r8,param_3
                           );
    *(undefined4 *)unaff_r7[0x10] = uVar2;
  }
  return;
}

