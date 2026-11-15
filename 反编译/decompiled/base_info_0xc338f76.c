/* base_info @ 0xc338f76 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 base_info(void)

{
  int *unaff_r5;
  
  func_0x0c130d74(7,_DAT_0c338fc0,_DAT_0c338fb8,*(undefined4 *)(*unaff_r5 + 0xc));
  if ((*(int *)(*unaff_r5 + 8) != 0x9217) && (*(int *)(*unaff_r5 + 8) != 0x9220)) {
    func_0x0c130d74(3,uRam0c338fc4,_DAT_0c338fb8);
    return 0xffffffff;
  }
  return 0;
}

