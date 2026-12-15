// on_fatigue_guidance_create_4 @ 0xc3d3c54  (thumb)

void on_fatigue_guidance_create_4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c3d3b64(1,0x2cc11cb8,0x2cc17574,0x43,0x2cc17538,0x2cc17574);
  iVar1 = FUN_0ca57fd4(0x68);
  *(undefined4 *)(iVar1 + 0x60) = 0xffffffff;
  *(int *)iVar1 = iVar1;
  FUN_0c3a103c(param_2);
  uVar2 = FUN_0c3a0e60();
  FUN_0c2809d0(uVar2,iVar1);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = iVar1;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


