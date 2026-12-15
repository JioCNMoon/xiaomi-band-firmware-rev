// alipay_union_code_parse @ 0xc858e81  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_union_code_parse(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte abStack_18 [8];
  
  piVar2 = _DAT_0c858f34;
  uVar1 = _DAT_0c858f30;
  func_0x0ca4ef40(6,0,_DAT_0c858f38,_DAT_0c858f3c,_DAT_0c858f30);
  if (*piVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c858f44,_DAT_0c858f3c,uVar1,_DAT_0c858f40);
  }
  else {
    iVar3 = *(int *)(*piVar2 + 4);
    (**(code **)(iVar3 + 4))(abStack_18,iVar3,0);
    if ((abStack_18[0] - 2 < 2) || (abStack_18[0] == 1)) {
      (**(code **)(*(int *)(*piVar2 + 4) + 8))(abStack_18,*(int *)(*piVar2 + 4),5,0);
    }
    (**(code **)(*(int *)(*piVar2 + 4) + 8))(abStack_18,*(int *)(*piVar2 + 4),10,0);
    (**(code **)(*(int *)(*piVar2 + 4) + 8))(abStack_18,*(int *)(*piVar2 + 4),0xb,0);
    (**(code **)(*(int *)(*piVar2 + 4) + 0xc))(*(int *)(*piVar2 + 4),1,0);
    piVar4 = (int *)*piVar2;
    if (piVar4[3] != 0) {
      func_0x0c596ec8();
      piVar4 = (int *)*piVar2;
      piVar4[3] = 0;
    }
    if (*piVar4 != 0) {
      func_0x0c5972e8();
      piVar4 = (int *)*piVar2;
      *piVar4 = 0;
    }
    func_0x0c596b38(piVar4);
    *piVar2 = 0;
  }
  return;
}


