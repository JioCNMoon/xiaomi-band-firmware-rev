// on_fatigue_guidance_create @ 0xc3d3c55  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_fatigue_guidance_create(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c3d3b64(1,_DAT_0c3d3ca4,_DAT_0c3d3c9c,0x43,_DAT_0c3d3ca0,_DAT_0c3d3c9c);
  iVar1 = func_0x0ca57fd4(0x68);
  *(undefined4 *)(iVar1 + 0x60) = 0xffffffff;
  *(int *)iVar1 = iVar1;
  func_0x0c3a103c(param_2);
  uVar2 = func_0x0c3a0e60();
  func_0x0c2809d0(uVar2,iVar1);
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a099c);
    return;
  }
  *(int *)(param_2 + 4) = iVar1;
  return;
}


