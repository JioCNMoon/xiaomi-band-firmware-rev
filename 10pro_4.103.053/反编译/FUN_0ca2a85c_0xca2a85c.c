// FUN_0ca2a85c @ 0xca2a85c  (thumb)

undefined8 FUN_0ca2a85c(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_8c [104];
  
  if (param_5 == 0) {
    piVar9 = *(int **)(param_1 + 0x14);
    iVar8 = *piVar9;
    uVar3 = *(uint *)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar4 = 0;
    if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 3) {
      if ((int)((param_4 - uVar6) - (uint)(param_3 < uVar3)) < 0 ==
          (SBORROW4(param_4,uVar6) != SBORROW4(param_4 - uVar6,(uint)(param_3 < uVar3))))
      goto LAB_0ca2a94e;
      pcVar2 = *(code **)(*(int *)(iVar8 + 0x14) + 0x48);
      if (pcVar2 == (code *)0x0) {
        uVar3 = 0xffffff76;
        uVar6 = 0xffffffff;
        goto LAB_0ca2a900;
      }
      (*pcVar2)(iVar8,piVar9);
      uVar6 = 0;
      uVar5 = 0;
      uVar7 = uVar4;
      if ((int)param_4 < (int)(uint)(param_3 == 0)) goto LAB_0ca2a8e0;
      do {
        uVar3 = (**(code **)(*(int *)(iVar8 + 0x14) + 0x44))(iVar8,piVar9,auStack_8c);
        if ((int)uVar3 < 0) {
          uVar6 = (int)uVar3 >> 0x1f;
          goto LAB_0ca2a900;
        }
        uVar3 = uVar5 + 1;
        uVar6 = uVar6 + (0xfffffffe < uVar5);
LAB_0ca2a94e:
        uVar5 = uVar3;
      } while ((int)((uVar6 - param_4) - (uint)(uVar3 < param_3)) < 0 !=
               (SBORROW4(uVar6,param_4) != SBORROW4(uVar6 - param_4,(uint)(uVar3 < param_3))));
    }
    else {
      if ((int)((param_4 - uVar6) - (uint)(param_3 < uVar3)) < 0 ==
          (SBORROW4(param_4,uVar6) != SBORROW4(param_4 - uVar6,(uint)(param_3 < uVar3)))) {
        iVar8 = piVar9[2];
      }
      else {
        iVar8 = *(int *)(iVar8 + 8);
        uVar6 = uVar4;
        uVar3 = uVar4;
      }
      FUN_0ca0f990();
      iVar1 = piVar9[2];
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        do {
          if (param_4 == uVar6 && param_3 == uVar3) {
            piVar9[2] = iVar8;
            *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
            goto LAB_0ca2a8ce;
          }
          iVar8 = *(int *)(iVar8 + 4);
          bVar10 = 0xfffffffe < uVar3;
          uVar3 = uVar3 + 1;
          uVar6 = uVar6 + bVar10;
        } while (iVar8 != 0);
      }
      piVar9[2] = iVar8;
LAB_0ca2a8ce:
      FUN_0ca0f9b8();
      if (iVar1 != 0) {
        FUN_0ca10174();
      }
    }
    uVar4 = uVar3;
    uVar7 = uVar6;
    if (-1 < (int)uVar6) {
LAB_0ca2a8e0:
      *(uint *)(param_1 + 8) = uVar4;
      *(uint *)(param_1 + 0xc) = uVar7;
      return CONCAT44(uVar7,uVar4);
    }
  }
  else if (param_5 == 1) {
    uVar3 = *(uint *)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0xc);
  }
  else {
    uVar3 = 0xffffffea;
    uVar6 = 0xffffffff;
  }
LAB_0ca2a900:
  return CONCAT44(uVar6,uVar3);
}


