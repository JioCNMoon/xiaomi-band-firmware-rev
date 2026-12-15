// FUN_0cb24de4 @ 0xcb24de4  (thumb)

int FUN_0cb24de4(int param_1,int *param_2,undefined1 *param_3,int param_4,int param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iStack_24;
  
  iVar2 = *param_2;
  puVar5 = *(undefined4 **)(param_1 + 0x1c);
  uVar4 = *(int *)(iVar2 + 0x30) + param_4;
  if (((uVar4 & 0xf) == 0) && (uVar4 != 0)) {
    if ((*param_6 < uVar4) || (param_5 == 0)) {
      iVar2 = -0x6feff3fc;
      *param_6 = uVar4;
    }
    else {
      for (puVar3 = param_3;
          (uVar1 = *(uint *)(iVar2 + 0x30), uVar1 < 0x10 && (puVar3 != param_3 + param_4));
          puVar3 = puVar3 + 1) {
        *(uint *)(iVar2 + 0x30) = uVar1 + 1;
        *(undefined1 *)(uVar1 + iVar2 + 0x20) = *puVar3;
      }
      iStack_24 = param_4;
      iVar2 = (*(code *)*puVar5)(param_1,iVar2,puVar3,param_5,uVar4 >> 4,param_2,param_3);
      if (iVar2 == 0) {
        iStack_24 = iVar2;
        iVar2 = (*(code *)puVar5[2])((uVar4 - 0x10) + param_5,0x10,&iStack_24);
        if (iVar2 == 0) {
          *param_6 = uVar4 - iStack_24;
          FUN_0cb24b7c(param_1,param_2);
        }
      }
    }
  }
  else {
    iVar2 = -0x704ff3fe;
  }
  return iVar2;
}


