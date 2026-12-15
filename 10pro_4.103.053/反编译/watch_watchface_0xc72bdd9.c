// watch_watchface @ 0xc72bdd9  (thumb)

/* WARNING: Possible PIC construction at 0x0c72be22: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c72be34: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c72be26) */
/* WARNING: Removing unreachable block (ram,0x0c72be38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_watchface(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _DAT_0c72be4c;
  func_0x0ca4ef40(6,0,_DAT_0c72be54,_DAT_0c72be4c,_DAT_0c72be50);
  iVar2 = *(int *)(param_1 + 0xc);
  func_0x0c595ea0(*(undefined4 *)(iVar2 + 0xf8));
  func_0x0ca4ef40(6,0,_DAT_0c72be58,uVar1,_DAT_0c72be60,0);
  uVar1 = *(undefined4 *)(iVar2 + 0x14);
  *_DAT_0c72be5c = 0;
  func_0x0c596cf0(uVar1,1);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(*(undefined4 *)(iVar2 + 4),1);
  return;
}


