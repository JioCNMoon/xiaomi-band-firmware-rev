// FUN_0c204688 @ 0xc204688  (thumb)

undefined4 FUN_0c204688(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_2c;
  
  bVar1 = false;
  iVar9 = 0x7fffffff;
  uVar8 = 0;
  bVar2 = false;
  while (iVar3 = FUN_0ca543d4(param_2,param_3,0x2cbd96f4), iVar3 != -1) {
    switch(iVar3) {
    case 0x61:
      uVar8 = uVar8 | 2;
      break;
    default:
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      bVar1 = true;
      break;
    case 100:
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar9 = FUN_0ca4803c(*puVar4);
      break;
    case 0x68:
      uVar8 = uVar8 | 1;
      break;
    case 0x73:
      bVar2 = true;
    }
  }
  if (bVar1) {
LAB_0c2047cc:
    uVar7 = 0xffffffff;
  }
  else {
    if (bVar2) {
      if (iVar9 == 0x7fffffff) {
        iVar9 = 0;
      }
      uVar8 = uVar8 & 0xfffffffd;
    }
    piVar5 = (int *)FUN_0ca54430();
    if (*piVar5 < param_2) {
      piVar5 = (int *)FUN_0ca54430();
      iVar3 = *piVar5;
      if (iVar3 < param_2) {
        uStack_2c = 0;
        do {
          while (iVar6 = FUN_0c206ce8(param_1,param_3[iVar3]), iVar6 != 0) {
            FUN_0c203b5c(param_1,iVar6,uVar8,iVar9,0);
            iVar3 = iVar3 + 1;
            FUN_0c206d5c(iVar6);
            if (param_2 == iVar3) {
              return uStack_2c;
            }
          }
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
          iVar3 = iVar3 + 1;
          uStack_2c = 0xffffffff;
        } while (param_2 != iVar3);
        return 0xffffffff;
      }
    }
    else {
      uVar7 = FUN_0c206ccc();
      iVar3 = FUN_0c206ce8(param_1,uVar7);
      if (iVar3 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
        goto LAB_0c2047cc;
      }
      FUN_0c203b5c(param_1,iVar3,uVar8,iVar9,0);
      FUN_0c206d5c(iVar3);
    }
    uVar7 = 0;
  }
  return uVar7;
}


