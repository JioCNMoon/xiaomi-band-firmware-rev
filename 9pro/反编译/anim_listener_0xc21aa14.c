// anim_listener @ 0xc21aa14  (thumb)

void anim_listener(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69aa24,0x2c6ea7f5,0x2c69b9af);
  }
  else {
    piRam200cadd8 = (int *)func_0x0c071170(0x38);
    if (piRam200cadd8 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69b9af,0x2c69aa46);
    }
    func_0x0c4349c0(piRam200cadd8,0,0x38);
    piVar1 = piRam200cadd8;
    piRam200cadd8[6] = param_1;
    *piVar1 = param_2;
    for (iVar4 = 0; (iVar4 < iRam200cade8 && (iVar4 != 8)); iVar4 = iVar4 + 1) {
      puVar2 = (undefined4 *)func_0x0c1d7e94(0x200a35e0);
      if (iVar4 < iRam200cade8) {
        iVar3 = iRam200cadec + iVar4 * 8;
      }
      else {
        iVar3 = 0;
      }
      func_0x0c4349f0(puVar2,iVar3,8);
      iVar3 = (**(code **)(iRam200a1de8 + 0x70))(*puVar2);
      if (iVar3 == 0) {
        func_0x0c1d7ece(0x200a35e0,puVar2);
        func_0x0c070790(puVar2);
      }
    }
    FUN_0c21a740(param_2);
  }
  return;
}


