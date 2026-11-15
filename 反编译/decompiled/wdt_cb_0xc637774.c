/* wdt_cb @ 0xc637774 */

undefined4 wdt_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(undefined1 *)(unaff_r7 + 4) = 10;
  iVar1 = func_0x0c1101f8(param_1,0xe08,unaff_r7 + 4);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c124610(iVar1);
    func_0x0c130d74(3,uRam0c6377c0,uRam0c6377bc,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

