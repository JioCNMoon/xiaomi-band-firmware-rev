// FUN_0cb30bc0 @ 0xcb30bc0  (thumb)

bool FUN_0cb30bc0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uVar6 = *(undefined4 *)*param_1;
  pcVar5 = (code *)((undefined4 *)*param_1)[1];
  uStack_20 = *param_2;
  uStack_1c = param_2[1];
  uStack_28 = 0;
  uStack_24 = 0;
  iVar1 = param_1[0x24];
  uVar4 = iVar1 - param_1[0x25];
  if (uVar4 < uStack_1c) {
    param_1[0x25] = iVar1;
    (*pcVar5)(uVar6,2,0x2ce98a84,0x2cd19368,uVar4);
    param_2[1] = uVar4;
    puVar2 = &uStack_28;
    uStack_1c = uVar4;
  }
  else {
    iVar3 = param_1[0x25] + uStack_1c;
    param_1[0x25] = iVar3;
    if (iVar1 == iVar3) {
      (*pcVar5)(uVar6,2,0x2ce98a84,0x2cd19394,param_2[1]);
      param_2[1] = param_2[1] + 1;
      puVar2 = &uStack_28;
    }
    else {
      (*pcVar5)(uVar6,2,0x2ce98a84,0x2cd193c8,param_2[1]);
      puVar2 = (undefined4 *)0x0;
    }
  }
  iVar1 = (*(code *)param_1[3])(param_1[1],&uStack_20,puVar2);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x1e) = 3;
  }
  return iVar1 != 0;
}


