// FUN_0c2fe768 @ 0xc2fe768  (thumb)

undefined8 FUN_0c2fe768(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_8c [104];
  
  if (param_5 == 0) {
    uVar2 = *(uint *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0xc);
    piVar6 = *(int **)(param_1 + 0x14);
    iVar5 = *piVar6;
    if ((*(ushort *)(iVar5 + 0xe) & 0xf) == 3) {
      if ((int)((param_4 - iVar4) - (uint)(param_3 < uVar2)) < 0 !=
          (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar2)))) {
        pcVar1 = *(code **)(*(int *)(iVar5 + 0x10) + 0x3c);
        if (pcVar1 == (code *)0x0) {
          uVar3 = 0xffffff76;
          goto LAB_0c2fe7aa;
        }
        (*pcVar1)(iVar5,piVar6);
        uVar2 = 0;
        iVar4 = 0;
      }
      for (; uVar3 = uVar2,
          (int)((iVar4 - param_4) - (uint)(uVar2 < param_3)) < 0 !=
          (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)(uVar2 < param_3)));
          iVar4 = iVar4 + (uint)bVar8) {
        uVar3 = (**(code **)(*(int *)(iVar5 + 0x10) + 0x38))(iVar5,piVar6,auStack_8c);
        if ((int)uVar3 < 0) {
          iVar4 = (int)uVar3 >> 0x1f;
          break;
        }
        bVar8 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
      }
    }
    else {
      if ((int)((param_4 - iVar4) - (uint)(param_3 < uVar2)) < 0 ==
          (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar2)))) {
        iVar5 = piVar6[2];
        uVar3 = uVar2;
      }
      else {
        iVar5 = *(int *)(iVar5 + 8);
        iVar4 = 0;
        uVar3 = 0;
      }
      FUN_0c2f8378();
      for (; (iVar5 != 0 && (param_4 != iVar4 || param_3 != uVar3)); iVar4 = iVar4 + (uint)bVar8) {
        bVar8 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar5 = *(int *)(iVar5 + 4);
      }
      iVar7 = piVar6[2];
      piVar6[2] = iVar5;
      if (iVar5 != 0) {
        *(short *)(iVar5 + 0xc) = *(short *)(iVar5 + 0xc) + 1;
      }
      FUN_0c2f9cf0();
      if (iVar7 != 0) {
        FUN_0c2f9d84(iVar7);
      }
    }
    if (-1 < iVar4) {
      *(uint *)(param_1 + 8) = uVar3;
      *(int *)(param_1 + 0xc) = iVar4;
    }
  }
  else {
    if (param_5 == 1) {
      uVar3 = *(uint *)(param_1 + 8);
      iVar4 = *(int *)(param_1 + 0xc);
      goto LAB_0c2fe7e8;
    }
    uVar3 = 0xffffffea;
LAB_0c2fe7aa:
    iVar4 = -1;
  }
LAB_0c2fe7e8:
  return CONCAT44(iVar4,uVar3);
}


