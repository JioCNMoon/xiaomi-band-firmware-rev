// lv_subject_copy_string @ 0xc8f8139  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_subject_copy_string(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  undefined4 unaff_lr;
  
  pcVar3 = *(char **)(param_1 + 4);
  func_0x0ca4ef40(6,0,_DAT_0c8f8174,_DAT_0c8f8170,_DAT_0c8f816c,pcVar3,*_DAT_0c8f8168);
  cVar1 = *pcVar3;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      iVar2 = func_0x0c9ccc38();
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c9cc5c0;
    }
    func_0x0ca4ef40(1,0,_DAT_0c9cc5dc,_DAT_0c9cc5d8,0x132,cVar1,unaff_r4,unaff_lr);
  }
  iVar2 = 1;
LAB_0c9cc5c0:
  func_0x0ca4ef40(1,0,_DAT_0c9cc5e0,_DAT_0c9cc5d8,0x136,iVar2,unaff_r4,unaff_lr);
  return iVar2;
}


