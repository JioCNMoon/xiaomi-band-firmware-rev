//  @ 0xc433e06  (thumb)

void FUN_0c433e06(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar1 = func_0x0c1deba0();
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  func_0x0c1e17d8(uVar1,*param_2);
  iVar6 = 1;
  piVar3 = (int *)(param_1 + 0x28);
  piVar4 = param_2;
  do {
    piVar4 = piVar4 + 1;
    if ((*piVar4 != 0) && (*piVar3 == 0)) {
      iVar2 = func_0x0c1deba0(*(undefined4 *)(param_1 + 0x24));
      *piVar3 = iVar2;
      func_0x0c1e17d8(iVar2,*piVar4);
      if (iVar6 == 7) {
        uVar1 = 2;
        iVar2 = *(int *)(param_1 + 0x40);
      }
      else {
        uVar1 = 9;
        iVar2 = *piVar3;
      }
      func_0x0c1bafe2(iVar2,uVar1,0);
    }
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar6 != 8);
  iVar6 = *(int *)(param_1 + 0x40);
  func_0x0c1b916c(param_1,(int)*(short *)(iVar6 + 0x2e));
  if ((param_2[8] != 0) && (param_2[9] != 0)) {
    puVar5 = (undefined4 *)(param_3 + -4);
    piVar4 = (int *)(param_1 + 0x44);
    *(undefined1 *)piVar4 = 1;
    puVar7 = puVar5;
    do {
      iVar2 = func_0x0c1deba0(*(undefined4 *)(param_1 + 0x24));
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      func_0x0c1e17d8(iVar2,param_2[8]);
      puVar7 = puVar7 + 1;
      uVar1 = *puVar7;
      iVar2 = *piVar4;
      func_0x0c1bafe2(iVar2,7,(int)(short)uVar1,0);
      func_0x0c1e067c(*piVar4,(int)(short)(*(short *)(iVar6 + 0x2c) / 2 - (short)uVar1),
                      (int)*(short *)(iVar2 + 0x2e) / 2);
      func_0x0c1dee00(*piVar4,0);
      func_0x0c1deb0a(*piVar4,1);
      func_0x0c1bba44(*piVar4,1);
    } while (piVar4 != (int *)(param_1 + 0x50));
    piVar4 = (int *)(param_1 + 0x50);
    do {
      iVar2 = func_0x0c1deba0(*(undefined4 *)(param_1 + 0x24));
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      func_0x0c1e17d8(iVar2,param_2[9]);
      puVar5 = puVar5 + 1;
      uVar1 = *puVar5;
      iVar2 = *piVar4;
      func_0x0c1bafe2(iVar2,7,(int)(short)uVar1,0);
      func_0x0c1e067c(*piVar4,(int)(short)(*(short *)(iVar6 + 0x2c) / 2 - (short)uVar1),
                      (int)*(short *)(iVar2 + 0x2e) / 2);
      func_0x0c1dee00(*piVar4,0);
      func_0x0c1deb0a(*piVar4,1);
      func_0x0c1bba44(*piVar4,1);
    } while (piVar4 != (int *)(param_1 + 0x5c));
  }
  func_0x0c1f79c0(param_1);
  return;
}


