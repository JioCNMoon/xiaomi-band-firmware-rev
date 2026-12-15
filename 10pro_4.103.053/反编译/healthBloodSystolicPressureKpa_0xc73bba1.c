// healthBloodSystolicPressureKpa @ 0xc73bba1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthBloodSystolicPressureKpa(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(_DAT_0c73bc60 + 0x10);
  if (((iVar3 != 0) && (-1 < param_3)) && (param_3 < *(int *)(iVar3 + 4))) {
    iVar3 = iVar3 + param_3 * 0xc;
    iVar2 = param_3;
    func_0x0ca4ef40(6,0,_DAT_0c73bc6c,_DAT_0c73bc68,_DAT_0c73bc64,*(undefined4 *)(iVar3 + 8),param_3
                   );
    uVar4 = (undefined1)((uint)iVar2 >> 0x18);
    func_0x0c5f7534(param_2,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),0,0,0);
    iVar3 = func_0x0c5f7758(param_2);
    if (iVar3 != 0) {
      iVar2 = func_0x0c87f16c();
      if (iVar2 != 0) {
        func_0x0c597708(iVar3,0x4000 / iVar2);
      }
      func_0x0c596248(iVar3,0x40);
    }
    func_0x0c73b6a8(param_2);
    iVar3 = func_0x0c597210(param_2,0xffffffff);
    if (iVar3 != 0) {
      func_0x0c5966b0(iVar3,_DAT_0c73bc70);
      func_0x0c5964a8(iVar3,_DAT_0c73bc74);
      func_0x0c5964a8(iVar3,_DAT_0c73bc78);
      func_0x0c596cf0(iVar3,2);
      iVar2 = func_0x0c597210(iVar3,0);
      if (*(char *)(_DAT_0c73b5b8 + param_3 + 0x14) == '\0') {
        if (iVar2 != 0) {
          func_0x0c596868(iVar2,0xff);
          uVar1 = func_0x0ca41974(_DAT_0c73b5c4);
          func_0x0c5973b8(iVar2,uVar1);
        }
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x330000);
        uStack_1c = CONCAT22(uStack_1c._2_2_,0x3333);
        func_0x0c5964d0(iVar3,uStack_1c,0);
        uVar1 = _DAT_0c73b5c8;
      }
      else {
        if (iVar2 != 0) {
          func_0x0c596868(iVar2,0xff,0);
          uVar1 = func_0x0ca41974(_DAT_0c73b5bc);
          func_0x0c5973b8(iVar2,uVar1);
        }
        func_0x0c5964d0(iVar3,CONCAT22((short)(CONCAT13(uVar4,0x270000) >> 0x10),0x7af7),0);
        uVar1 = _DAT_0c73b5c0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595e54)(iVar3,uVar1,4,param_3);
      return;
    }
  }
  return;
}


