// lv_freetype_init @ 0xc8fa05d  (thumb)

/* WARNING: Possible PIC construction at 0x0c8fa078: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8fa07c) */
/* WARNING: Removing unreachable block (ram,0x0c8f15d8) */
/* WARNING: Removing unreachable block (ram,0x0c8f15ea) */
/* WARNING: Removing unreachable block (ram,0x0c8f15e2) */
/* WARNING: Removing unreachable block (ram,0x0c8f0c0a) */
/* WARNING: Removing unreachable block (ram,0x0c8efcc0) */
/* WARNING: Removing unreachable block (ram,0x0c8efd40) */
/* WARNING: Removing unreachable block (ram,0x0c8efcde) */
/* WARNING: Removing unreachable block (ram,0x0c8efcfc) */
/* WARNING: Removing unreachable block (ram,0x0c8efd10) */
/* WARNING: Removing unreachable block (ram,0x0c8efd06) */
/* WARNING: Removing unreachable block (ram,0x0c8efd58) */
/* WARNING: Removing unreachable block (ram,0x0c8efd52) */
/* WARNING: Removing unreachable block (ram,0x0c8efd08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lv_freetype_init(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0ca4ef40(6,0,_LAB_0c8fa08c,_LAB_0c8fa090,_LAB_0c8fa088);
  iVar3 = *_LAB_0c8fa094;
  if (iVar3 == 0) {
    uVar2 = func_0x0ca4ef40(3,0,_DAT_0c8f0c6c,_DAT_0c8f0c60,_DAT_0c8f0c5c);
  }
  else {
    if (*(int *)(iVar3 + 0x40) == 0) {
      uVar2 = func_0x0ca4ef40(6,0,_DAT_0c8f0c68,_DAT_0c8f0c60,_DAT_0c8f0c5c);
      return uVar2;
    }
    func_0x0ca4ef40(6,0,_DAT_0c8f0c64,_DAT_0c8f0c60,_DAT_0c8f0c5c);
    iVar1 = func_0x0c8efd84(iVar3,*(undefined4 *)(iVar3 + 0x40),0,*(undefined4 *)(iVar3 + 0x10));
    if ((iVar1 == -1) && (iVar1 = func_0x0c8efbf0(iVar3), iVar1 == -1)) {
      *(undefined4 *)(iVar3 + 0x40) = 0;
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = func_0x0c8f0128(iVar3);
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = uVar2;
    }
  }
  return uVar2;
}


