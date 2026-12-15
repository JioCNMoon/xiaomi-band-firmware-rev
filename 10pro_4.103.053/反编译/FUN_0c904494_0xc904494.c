// FUN_0c904494 @ 0xc904494  (thumb)

int FUN_0c904494(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = FUN_0ca27b7c(param_1,0x2802,param_2);
  if (-1 < iVar1) {
    func_0x0c596c78(4,0x2ccd7d5c,0x1bb,0x2ce05b6c,0x2ccd7dc4,*(undefined1 *)((int)param_2 + 10));
    func_0x0c596c78(4,0x2ccd7d5c,0x1bc,0x2ce05b6c,0x2ccd7ddc,*param_2);
    func_0x0c596c78(4,0x2ccd7d5c,0x1bd,0x2ce05b6c,0x2ccd7de8,param_2[1]);
    func_0x0c596c78(4,0x2ccd7d5c,0x1be,0x2ce05b6c,0x2ccd7df8,*(undefined2 *)(param_2 + 2));
    func_0x0c596c78(4,0x2ccd7d5c,0x1bf,0x2ce05b6c,0x2ccd7e08,*(undefined1 *)((int)param_2 + 10));
    func_0x0c596c78(4,0x2ccd7d5c,0x1c0,0x2ce05b6c,0x2ccd7e18,*(undefined1 *)((int)param_2 + 0xb));
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  func_0x0c596c78(3,0x2ccd7d5c,0x1b7,0x2ce05b6c,0x2ccd7d98,*puVar2);
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


