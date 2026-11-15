// outdoor_skating @ 0xc0dd4a2  (thumb)

void outdoor_skating(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_4;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x138); iVar5 = iVar5 + 2) {
    puVar4 = *(undefined1 **)(iVar6 + iVar5 * 4);
    puVar3 = puVar4 + *(int *)(param_1 + 0x70);
    puVar2 = *(undefined1 **)(param_3 + iVar5 * 2);
    for (; puVar4 < puVar3; puVar4 = puVar4 + 2) {
      uVar1 = *puVar2;
      *puVar4 = uVar1;
      puVar4[1] = uVar1;
      puVar2 = puVar2 + 1;
    }
    func_0x0c0cea54(iVar6,iVar5,iVar6,iVar5 + 1,1,*(undefined4 *)(param_1 + 0x70));
  }
  return;
}


