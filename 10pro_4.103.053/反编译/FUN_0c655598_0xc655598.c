// FUN_0c655598 @ 0xc655598  (thumb)

void FUN_0c655598(int param_1)

{
  int iVar1;
  
  if (iRam20106c44 != 0) {
    func_0x0c5966b0(0,0xc65535d);
    FUN_0c8a9ea4(0x2cc563cc);
    iVar1 = *(int *)(iRam20106c44 + 0xa0);
    if ((iVar1 != 0) && (*(char *)(iRam20106c44 + 0xa4) != '\0')) {
      (**(code **)(iVar1 + 0x20))(iVar1);
      func_0x0c595e50(*(undefined4 *)(param_1 + 0x38),0xc655345,0x27,
                      *(undefined4 *)(iRam20106c44 + 0xa0));
    }
    func_0x0c596b38(iRam20106c44);
    iRam20106c44 = 0;
  }
  return;
}


