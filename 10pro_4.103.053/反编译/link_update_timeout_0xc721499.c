// link_update_timeout @ 0xc721499  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void link_update_timeout(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = _LAB_0c72150c;
  func_0x0ca4ef40(6,0,_LAB_0c721514,_LAB_0c721510,_LAB_0c721508);
  if (*piVar1 != 0) {
    func_0x0c596ec8();
    *piVar1 = 0;
  }
  uVar2 = _LAB_0c721510;
  if (*_LAB_0c721518 == '\0') {
    *_LAB_0c721518 = '\x01';
    func_0x0c8a9ea4(uVar2);
  }
  piVar1 = _LAB_0c72151c;
  if (*_LAB_0c72151c != 0) {
    (**(code **)(*_LAB_0c72151c + 0x18))();
    func_0x0c71e07c(*piVar1);
  }
  piVar3 = _LAB_0c721520;
  iVar4 = *_LAB_0c721520;
  *_LAB_0c721524 = 0;
  if (iVar4 != 0) {
    func_0x0c596b38();
    *piVar3 = 0;
  }
  piVar3 = _LAB_0c721528;
  if (*_LAB_0c721528 != 0) {
    func_0x0c596b38();
    *piVar3 = 0;
  }
  *piVar1 = 0;
  return;
}


