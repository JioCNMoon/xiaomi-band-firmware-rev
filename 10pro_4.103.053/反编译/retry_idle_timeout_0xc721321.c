// retry_idle_timeout @ 0xc721321  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 retry_idle_timeout(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c72137c;
  if (*_DAT_0c72137c == 0) {
    return 0;
  }
  if (*_DAT_0c721380 == '\0') {
    if (*(char *)(param_2 + 8) != 'K') {
      return 0;
    }
    func_0x0ca4ef40(6,0,_DAT_0c72138c,_DAT_0c721388,_DAT_0c721384);
    func_0x0c5972e8(*(undefined4 *)*piVar1);
    iVar2 = _DAT_0c721390;
    iVar3 = *piVar1;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    (*(code *)**(undefined4 **)(iVar2 + 4))(*(undefined4 *)(iVar3 + 0x10),0);
    func_0x0c721160(*(undefined4 *)*piVar1);
  }
  return 1;
}


