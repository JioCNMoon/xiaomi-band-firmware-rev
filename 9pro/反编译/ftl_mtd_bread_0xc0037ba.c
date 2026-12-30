// ftl_mtd_bread @ 0xc0037ba  (thumb)

int ftl_mtd_bread(void)

{
  int iVar1;
  
  iVar1 = btn_write();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1 << 1;
}


