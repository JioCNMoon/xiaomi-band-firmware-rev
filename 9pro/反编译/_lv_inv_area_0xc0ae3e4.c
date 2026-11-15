// _lv_inv_area @ 0xc0ae3e4  (thumb)

void _lv_inv_area(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = 0;
  for (iVar3 = 0; iVar3 != param_4; iVar3 = iVar3 + 1) {
    uVar6 = *(uint *)(param_2 + iVar3 * 4);
    uVar5 = *(uint *)(param_3 + iVar3 * 4);
    uVar4 = uVar6 - uVar1;
    uVar2 = (uint)(uVar4 < uVar5);
    *(uint *)(param_1 + iVar3 * 4) = uVar4 - uVar5;
    if (uVar6 < uVar1) {
      uVar2 = uVar2 + 1;
    }
    uVar1 = uVar2;
  }
  return;
}


