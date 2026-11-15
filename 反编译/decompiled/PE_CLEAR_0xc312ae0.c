/* PE_CLEAR @ 0xc312ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PE_CLEAR(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r5;
  
  if (param_1 == 0) {
    func_0x0c130d74(3,uRam0c312b3c,uRam0c312b38,0xad);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c312968(param_1,0x403);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(unaff_r5 + 4);
      uVar1 = _DAT_0c312b34;
      *(undefined4 **)(unaff_r5 + 4) = puVar2;
      func_0x0c130d74(6,uVar1,uRam0c312b38,0xb8);
      return 0;
    }
    func_0x0c130d74(3,uRam0c312b40,uRam0c312b38,0xb3);
    func_0x0c313358(param_1);
  }
  return 0xffffffea;
}

