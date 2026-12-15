// bes_nand_bwrite @ 0xc668ccd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_bwrite(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar3 = _DAT_0c668db4;
  uVar4 = 0;
  if (*_DAT_0c668db4 != 0) {
    if (param_1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      if (*(int *)(*_DAT_0c668db4 + 0xc) != 0) {
        func_0x0c5974f0();
        uVar4 = func_0x0c5f6ed4(param_1);
        cVar1 = *(char *)(*piVar3 + 0x10);
        uVar2 = *(undefined1 *)(*piVar3 + 0x11);
        if (param_2 == 0) {
          uVar5 = func_0x0ca41974(_DAT_0c668dac);
          func_0x0c5f6f20(uVar4,0,uVar5,0,0,cVar1,1);
          uVar5 = func_0x0c5f7a38(uVar4);
          func_0x0c595e50(uVar5,_DAT_0c668da8,7,0);
          return uVar4;
        }
        if ((param_2 == 1) && (cVar1 != '\0')) {
          uVar5 = func_0x0ca41974(_DAT_0c668db0);
          func_0x0c5f6f20(uVar4,0,uVar5,0,0,uVar2,1);
          uVar5 = func_0x0c5f7a38(uVar4);
        }
        else {
          uVar5 = func_0x0ca41974(_DAT_0c668da4);
          func_0x0c5f6f20(uVar4,0,uVar5,0,0,0,0);
          uVar5 = uVar4;
        }
        func_0x0c595e50(uVar5,_DAT_0c668da8,7,param_2);
        uVar5 = func_0x0c5f77ac(uVar4);
        func_0x0c595b38(uVar5,1,0);
      }
    }
  }
  return uVar4;
}


