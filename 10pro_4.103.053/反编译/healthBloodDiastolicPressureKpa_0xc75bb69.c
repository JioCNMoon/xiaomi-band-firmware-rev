// healthBloodDiastolicPressureKpa @ 0xc75bb69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthBloodDiastolicPressureKpa(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c75bc3c,_DAT_0c75bc30,_DAT_0c75bc38);
  }
  else {
    func_0x0c5974f0();
    iVar1 = func_0x0c75b430();
    if (iVar1 == 0) {
      if (param_2 == 0) {
        puVar4 = _DAT_0c75bc28;
        goto LAB_0c75bb8e;
      }
      uVar2 = 1;
    }
    else {
      if (param_2 < 2) {
        puVar4 = (undefined4 *)(_DAT_0c75bc20 + param_2 * 0x1c);
LAB_0c75bb8e:
        uVar2 = func_0x0c5f6ed4(param_1);
        func_0x0c5f6f20(uVar2,*puVar4,puVar4[1],puVar4[2],0,0,*(undefined1 *)(puVar4 + 4));
        func_0x0c596248(uVar2,0x148,0x70);
        func_0x0c595e50(uVar2,_DAT_0c75bc24,7,puVar4[3]);
        func_0x0c5964b8(uVar2,0x10);
        uVar3 = func_0x0c5f77ac(uVar2);
        func_0x0c595b38(uVar3,8,0);
        return uVar2;
      }
      uVar2 = 2;
    }
    func_0x0ca4ef40(3,0,_DAT_0c75bc34,_DAT_0c75bc30,_DAT_0c75bc2c,param_2,uVar2);
  }
  return 0;
}


