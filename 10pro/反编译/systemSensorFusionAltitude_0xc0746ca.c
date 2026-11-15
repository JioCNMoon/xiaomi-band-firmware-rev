// systemSensorFusionAltitude @ 0xc0746ca  (FUN_0c3a2658)

undefined4
systemSensorFusionAltitude(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  iVar1 = func_0x0c04e240(param_1,1,uRam200c8ac6,0x7800,aiStack_1c);
  if ((aiStack_1c[0] == 0) && (iVar1 != 0)) {
    uVar2 = H3F(param_2);
    func_0x0c050a74(iVar1,0xfa2,uRam200c8ac4);
    func_0x0c050a74(iVar1,0xfa8,0x44f);
    func_0x0c050a74(iVar1,0xfa6,0);
    func_0x0c050a74(iVar1,0xfb4,uRam200c8ac2);
    func_0x0c050a74(iVar1,0xfaa,1);
    func_0x0c050a74(iVar1,0xfac,0);
    func_0x0c050a74(iVar1,0xfb6,1);
    func_0x0c050a74(iVar1,0xfb0,0);
    func_0x0c050a74(iVar1,0xfae,0);
    func_0x0c050a74(iVar1,0xfb8,0xbb9);
    func_0x0c050a74(iVar1,0xfc8,uVar2);
    uVar2 = 0;
    iRam200f76f8 = iVar1;
  }
  else {
    func_0x0c0c8010(0x44,0x2cccc042,0x2ccd41d3,0x7a,aiStack_1c[0],iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


