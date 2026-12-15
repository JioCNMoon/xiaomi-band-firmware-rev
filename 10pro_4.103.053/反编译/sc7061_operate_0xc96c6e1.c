// sc7061_operate @ 0xc96c6e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_operate(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0x2b) {
    iVar1 = param_1[9];
    func_0x0c96b58c(_DAT_0c96c728,*(undefined1 *)(param_1[10] + 10));
    func_0x0ca6c144(0,iVar1 + 0x30,_DAT_0c96c72c,iVar1,uRam0c96c720);
    return 0;
  }
  return 0xffffffea;
}


