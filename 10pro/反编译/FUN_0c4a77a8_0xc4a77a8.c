// FUN_0c4a77a8 @ 0xc4a77a8  (thumb)

void FUN_0c4a77a8(undefined4 param_1)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  if (*(char *)(unaff_r5 + 0xc) == '\0') {
    isArray(param_1,0);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 8),1);
    func_0x0c4c8960(*unaff_r6,1);
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 4),0xe,0);
  }
  else {
    isArray(param_1,1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 8),1);
    func_0x0c4c91b0(*unaff_r6,1);
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0xc),*unaff_r6,0xe,0);
  }
  cVar1 = *(char *)(unaff_r5 + 0x16);
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') goto LAB_0c4a77e2;
    cVar1 = '\0';
  }
  isArray(*(undefined4 *)(unaff_r4 + 8),cVar1);
LAB_0c4a77e2:
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    cVar1 = *(char *)(unaff_r5 + 0x14);
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') {
        return;
      }
      cVar1 = '\0';
    }
    isArray(*(int *)(unaff_r4 + 0xc),cVar1);
  }
  return;
}


