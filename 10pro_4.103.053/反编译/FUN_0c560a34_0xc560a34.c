// FUN_0c560a34 @ 0xc560a34  (thumb)

bool FUN_0c560a34(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *(byte *)((int)param_1 + 6);
  if (((bVar1 & 3) == 1) && ((bVar1 < 4 || ((bVar1 & 0xfc) == 4)))) {
    uVar3 = *param_1;
    if (uVar3 == param_2) {
      return false;
    }
    FUN_0c56197c();
    uVar2 = FUN_0c561990();
    return uVar3 < uVar2;
  }
  return true;
}


