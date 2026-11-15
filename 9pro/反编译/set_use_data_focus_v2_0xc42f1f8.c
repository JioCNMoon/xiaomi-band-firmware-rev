// set_use_data_focus_v2 @ 0xc42f1f8  (thumb)

void set_use_data_focus_v2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  
  uVar3 = (uint)bRam200a83c4;
  if ((uVar3 < 7) && (pcVar4 = *(code **)(uVar3 * 8 + 0x2c76dc50), pcVar4 != (code *)0x0)) {
    iVar1 = func_0x0c1c073c(param_1,0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c3be6a0(param_1);
    }
    sRam200df62a = func_0x0c1bbd02(iVar1);
    if ((bRam200a83c4 != 6) && (func_0x0c1c2cf2(iVar1), bRam200a83c4 == 5)) {
      sRam200df62a = 0;
    }
    func_0x0c06b0e8(6,0x2c76c895,0x2c6bf31a,0x2c76d53d,(int)sRam200df62a);
    func_0x0c1c308a(iVar1,2,0);
    func_0x0c1f0074(iVar1,0);
    uVar2 = func_0x0c0645e0(0x2c76c8ae);
    uVar2 = func_0x0c4340b0(iVar1,uVar2,1,0);
    func_0x0c1f01a2(uVar2,0xff277af7);
    (*pcVar4)(iVar1);
    func_0x0c1c2ca0(iVar1,(int)sRam200df62a,0);
  }
  else {
    func_0x0c06b0e8(3,0x2c6a5913,0x2c6bf31a,0x2c76d9dc,uVar3);
  }
  return;
}


