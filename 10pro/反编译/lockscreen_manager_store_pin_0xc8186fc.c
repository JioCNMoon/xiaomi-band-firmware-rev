// lockscreen_manager_store_pin @ 0xc8186fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lockscreen_manager_store_pin(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 auStack_18 [4];
  
  puVar10 = auStack_18;
  iVar2 = FUN_0c861e54(0);
  param_1[0x1b] = iVar2;
  FUN_0c861e34(iVar2,0x1e0);
  FUN_0c862094(param_1[0x1b],param_2);
  puVar3 = (undefined4 *)FUN_0c862014(param_1[0x1b],0x2cb34c5c);
  param_1[0x1c] = (int)puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c8620a0(param_1[0x1b],puVar3);
    (**(code **)(*(int *)param_1[0x1c] + 0x44))();
    if (*(code **)(*param_1 + 0x8c) == (code *)&UNK_0c898899) {
      uVar4 = (uint)*(byte *)((int)param_1 + 0x7e);
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0x8c))(param_1);
    }
    if (uVar4 != 0) {
      Adraw_point(param_1[0x1b],&UNK_0c8d8f61,param_1);
    }
    FUN_0c86211c(param_1[0x1b],param_3,1);
    FUN_0c8620ac(param_1[0x1b],param_3);
    return;
  }
  uVar4 = 0xe5;
  FUN_0c85475c(3,0x2cc960e0,0x2cc9c210,0xe5,0x2cc9c274,0x2cc9c234,0x2cb343d8,0x2cc9c21c);
  FUN_0c124180(0x2cc9c2b4,0xe5);
  uVar1 = uRambf00bdd2;
  *puVar3 = puVar3;
  puVar3[1] = uVar4;
  puVar3[2] = 0xbf00bd98;
  piVar5 = (int *)~uVar4;
  *puVar3 = puVar3;
  puVar3[1] = 0xbf00bd98;
  puVar3[2] = 0;
  *puVar3 = puVar3;
  puVar3[1] = 0xbf00bd98;
  puVar3[2] = 0;
  puVar3[3] = param_3;
  *puVar3 = 0xbf00bd98;
  piRambf00bda4 = piVar5;
  puVar3[1] = puVar3 + 1;
  puVar3[2] = 0xbf00bd98;
  puVar3[3] = 0;
  puVar3[4] = puVar10;
  uVar9 = 0;
  uVar8 = 0xbf00bd98;
  piVar6 = (int *)FUN_0c83f490();
  if (piVar6 != (int *)0x0) {
    pcVar7 = *(code **)(*piVar6 + 0x30);
    if (*(code **)(*piVar5 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(piVar5 + 0xd) << 0x1f) < 0) {
        iVar2 = piVar5[0xf];
      }
      else {
        iVar2 = (int)piVar5 + 0x35;
      }
    }
    else {
      iVar2 = (**(code **)(*piVar5 + 0x40))(piVar5);
    }
    if (pcVar7 != _FUN_0c818828) {
      (*pcVar7)(piVar6,uVar1,iVar2,_FUN_0c818828,uVar8,uVar9,param_3,puVar10);
      return;
    }
  }
  return;
}


