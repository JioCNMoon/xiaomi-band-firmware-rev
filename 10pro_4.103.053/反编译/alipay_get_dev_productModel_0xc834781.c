// alipay_get_dev_productModel @ 0xc834781  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_get_dev_productModel(void)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  
  func_0x0ca4ef40(6,0,_DAT_0c83482c,_DAT_0c834828,_DAT_0c834824);
  func_0x0c8da010(_DAT_0c834830);
  puVar3 = _DAT_0c83483c;
  pcVar2 = _DAT_0c834834;
  cVar1 = *_DAT_0c834834;
  *_DAT_0c834838 = 0;
  *puVar3 = 0;
  if (cVar1 != '\0') {
    func_0x0c834318();
  }
  piVar4 = _DAT_0c834840;
  *pcVar2 = '\0';
  piVar5 = _DAT_0c834844;
  if ((*piVar4 != 0) && (iVar9 = *(int *)(*piVar4 + 0x30), iVar9 != 0)) {
    if (*_DAT_0c834844 != 0) {
      (**(code **)(*_DAT_0c834844 + 0x170))();
      iVar9 = *(int *)(*piVar4 + 0x30);
    }
    func_0x0c597748(iVar9);
    *(undefined4 *)(*piVar4 + 0x30) = 0;
  }
  puVar6 = _DAT_0c83484c;
  *_DAT_0c834848 = 0;
  *puVar6 = 0;
  piVar8 = _DAT_0c83485c;
  puVar7 = _DAT_0c834858;
  puVar6 = _DAT_0c834854;
  *_DAT_0c834850 = 0;
  *puVar6 = 0;
  *puVar7 = 0;
  func_0x0ca57f88();
  iVar9 = *piVar8;
  *piVar4 = 0;
  if (iVar9 != 0) {
    func_0x0c596ec8();
    *piVar8 = 0;
  }
  func_0x0c82704c(*piVar5);
  *piVar5 = 0;
  return;
}


