/* wfimg @ 0xc5ec97c */

undefined4 wfimg(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  undefined4 unaff_r6;
  
  iVar1 = func_0x0c139020(1,0x98);
  if (iVar1 == 0) {
    func_0x0c1241d4(uRam0c5ec9c0,0x42,0);
    func_0x0c130d74(3,uRam0c5ec9cc,uRam0c5ec9c8,uRam0c5ec9c4);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(iVar1 + 0x88) = param_3;
    *(undefined4 *)(iVar1 + 0x8c) = unaff_r6;
    uVar2 = func_0x0c3ff3a0();
    func_0x0c2239e8(uVar2,iVar1);
    uVar2 = 0;
    *unaff_r5 = iVar1;
  }
  return uVar2;
}

