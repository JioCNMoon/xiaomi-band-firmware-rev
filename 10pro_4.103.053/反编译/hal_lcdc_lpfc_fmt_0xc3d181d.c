// hal_lcdc_lpfc_fmt @ 0xc3d181d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * hal_lcdc_lpfc_fmt(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_00000000;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_25;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  cStack_25 = '\0';
  uVar1 = func_0x0c3a09f4();
  iVar2 = func_0x0c3a09a0(param_1);
  if (iVar2 == 0) {
    func_0x0c3cee8c(3,_DAT_0c3d18f8,_DAT_0c3d18f0,0x769);
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x10);
    iVar5 = iVar6 * 2 + 1;
    iVar3 = func_0x0ca57fd4(iVar5);
    if (iVar3 == 0) {
      func_0x0c3cee8c(3,_DAT_0c3d18fc,_DAT_0c3d18f0,0x772);
    }
    else {
      iVar2 = func_0x0c3cef40(in_stack_00000000,*(undefined4 *)(iVar2 + 0xc),iVar6,iVar3,iVar5,
                              auStack_24,&cStack_25);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)func_0x0c3a05f8(8,0x3a);
        if (cStack_25 == '\0') {
          func_0x0c3a0170(&uStack_30,uVar1,iVar3,auStack_24[0],1);
        }
        else {
          func_0x0c3a0150(&uStack_30,uVar1,iVar3,auStack_24[0]);
        }
        *puVar4 = uStack_30;
        puVar4[1] = uStack_2c;
        func_0x0ca57f88(iVar3);
        return puVar4;
      }
      func_0x0c3cee8c(3,_DAT_0c3d18f4,_DAT_0c3d18f0,0x778);
      func_0x0ca57f88(iVar3);
    }
  }
  return (undefined4 *)0x0;
}


