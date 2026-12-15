// FUN_0cb24ba0 @ 0xcb24ba0  (thumb)

int FUN_0cb24ba0(int param_1,int *param_2,int param_3,int param_4,int param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar1 = *param_2;
  puVar6 = *(undefined4 **)(param_1 + 0x1c);
  uVar4 = *(int *)(iVar1 + 0x30) + param_4;
  uVar3 = uVar4 & 0xfffffff0;
  if ((uVar3 == 0) || ((uVar3 <= *param_6 && (param_5 != 0)))) {
    for (iVar2 = 0; (uVar5 = *(uint *)(iVar1 + 0x30), uVar5 < 0x10 && (iVar2 != param_4));
        iVar2 = iVar2 + 1) {
      *(uint *)(iVar1 + 0x30) = uVar5 + 1;
      *(undefined1 *)(uVar5 + iVar1 + 0x20) = *(undefined1 *)(param_3 + iVar2);
    }
    if (uVar3 == 0) {
      *param_6 = 0;
    }
    else {
      iVar1 = (*(code *)*puVar6)(param_1,iVar1,iVar2 + param_3,param_5,uVar4 >> 4,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *param_2;
      *param_6 = uVar3;
      *(uint *)(iVar1 + 0x30) = uVar4 - uVar3;
      if (uVar4 - uVar3 != 0) {
        func_0x0cbbb388(iVar1 + 0x20,(uVar3 - uVar4) + param_4 + param_3);
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7afff3fc;
    *param_6 = uVar3;
  }
  return iVar1;
}


