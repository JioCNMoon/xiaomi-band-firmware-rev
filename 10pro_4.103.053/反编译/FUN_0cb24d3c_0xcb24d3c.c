// FUN_0cb24d3c @ 0xcb24d3c  (thumb)

int FUN_0cb24d3c(int param_1,int *param_2,int param_3,int param_4,int param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = *param_2;
  puVar5 = *(undefined4 **)(param_1 + 0x1c);
  uVar3 = *(int *)(iVar1 + 0x30) + param_4;
  uVar6 = uVar3 >> 4;
  uVar3 = uVar3 & 0xf;
  if ((uVar3 == 0) && (puVar5[3] == 1)) {
    uVar3 = 0x10;
    uVar6 = uVar6 - 1;
  }
  uVar4 = uVar6 << 4;
  if ((uVar4 == 0) || ((uVar4 <= *param_6 && (param_5 != 0)))) {
    for (iVar2 = 0; (uVar7 = *(uint *)(iVar1 + 0x30), uVar7 < 0x10 && (param_4 != iVar2));
        iVar2 = iVar2 + 1) {
      *(uint *)(iVar1 + 0x30) = uVar7 + 1;
      *(undefined1 *)(uVar7 + iVar1 + 0x20) = *(undefined1 *)(param_3 + iVar2);
    }
    if (uVar4 == 0) {
      *param_6 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)*puVar5)(param_1,iVar1,iVar2 + param_3,param_5,uVar6,param_2,param_3);
      if (iVar1 == 0) {
        iVar2 = *param_2;
        *param_6 = uVar4;
        *(uint *)(iVar2 + 0x30) = uVar3;
        func_0x0cbbb388(iVar2 + 0x20,(param_4 - uVar3) + param_3,uVar3);
      }
    }
  }
  else {
    iVar1 = -0x72bff3fc;
    *param_6 = uVar4;
  }
  return iVar1;
}


