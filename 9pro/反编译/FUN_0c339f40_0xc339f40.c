//  @ 0xc339f40  (thumb)

void FUN_0c339f40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6f8642);
    }
  }
  else {
    while( true ) {
      func_0x0c094f54(0x200d54f0);
      iVar1 = func_0x0c03aae4(0x200ad1c8);
      func_0x0c094f70(0x200d54f0);
      if (iVar1 == 0) break;
      uVar4 = (uint)*(byte *)(iVar1 + 8);
      pcVar3 = *(code **)(uVar4 * 4 + 0x200d5548);
      if (pcVar3 == (code *)0x0) {
        iVar2 = func_0x0c3413d0(4);
        if (iVar2 != 0) {
          func_0x0c06b0e8(4,0x2c6f8669,uVar4);
        }
      }
      else {
        (*pcVar3)(uVar4,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),pcVar3,param_4);
      }
      func_0x0c070790(iVar1);
    }
  }
  return;
}


