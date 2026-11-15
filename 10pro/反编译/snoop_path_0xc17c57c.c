// snoop_path @ 0xc17c57c  (FUN_0c3a2658)

uint snoop_path(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  code *pcVar3;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined8 in_d0;
  undefined8 unaff_d11;
  undefined8 uVar4;
  
  VectorSub(unaff_d11,in_d0,8);
  if ((unaff_r4 >> 0x10 != 0) &&
     (uVar1 = FUN_0c12c1a0(param_1,0,10,unaff_r4 >> 0x10,param_1), uVar1 < 0x3e)) {
    *(uint *)(unaff_r7 + 0x40) = uVar1;
    iVar2 = func_0x0c13098c(0,0x2cb2e320);
    if (iVar2 != 0) {
      iVar2 = FUN_0c12c1a0(iVar2,0,10);
      if (iVar2 - 0x76cU < 0xc9) {
        *(uint *)(unaff_r7 + 0x54) = iVar2 - 0x76cU;
        if (unaff_r9 == 0) {
          uVar4 = func_0x0c134b24();
        }
        else {
          uVar4 = func_0x0c134b3c(unaff_r7 + 0x40);
        }
        *(undefined8 *)(unaff_r7 + 0x10) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        iVar2 = Xz(0,unaff_r7 + 0x10);
        if (iVar2 < 0) {
          pcVar3 = *(code **)(unaff_r10 + 0x18);
          func_0x0c1245bc();
          (*pcVar3)();
          return unaff_r4;
        }
        return 0;
      }
    }
  }
  (**(code **)(unaff_r10 + 0x18))();
  return unaff_r4;
}


