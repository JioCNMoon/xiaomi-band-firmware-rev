/* dfx_uploader_ensure_uploading_dir @ 0xc432dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dfx_uploader_ensure_uploading_dir(undefined4 param_1)

{
  int iVar1;
  int *unaff_r4;
  undefined1 *unaff_r8;
  
  func_0x0c130d74(param_1,_DAT_0c432e0c);
  if ((*unaff_r4 != 0) && (iVar1 = func_0x0c4c9004(), iVar1 != 0)) {
    func_0x0c4c9204(*unaff_r4,1);
  }
  func_0x0c130d74(6,uRam0c432c40,uRam0c432c00,uRam0c432c1c);
  *unaff_r8 = 1;
  return;
}

