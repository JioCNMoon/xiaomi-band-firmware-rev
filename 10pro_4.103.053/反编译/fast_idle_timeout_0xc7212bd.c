// fast_idle_timeout @ 0xc7212bd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool fast_idle_timeout(undefined4 param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c72130c;
  if ((undefined4 *)*_DAT_0c72130c == (undefined4 *)0x0) {
    return false;
  }
  if (*_DAT_0c721310 == '\0') {
    if (*param_2 != _DAT_0c721314) {
      return (*param_2 & 0xfffffffd) == _DAT_0c721318;
    }
    func_0x0c5972e8(*(undefined4 *)*_DAT_0c72130c);
    iVar2 = _DAT_0c72131c;
    iVar3 = *piVar1;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    (*(code *)**(undefined4 **)(iVar2 + 4))(*(undefined4 *)(iVar3 + 0x10),0);
    func_0x0c721160(*(undefined4 *)*piVar1);
  }
  return true;
}


