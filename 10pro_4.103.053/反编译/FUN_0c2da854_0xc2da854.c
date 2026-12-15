// FUN_0c2da854 @ 0xc2da854  (thumb)

int FUN_0c2da854(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
                int param_6,int *param_7)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  
  iVar8 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar8 + 0x24);
  iVar11 = *(int *)(param_1 + 8);
  if (iVar6 < 1) {
    if (iVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc2da9da);
      iRam00000060 = param_1;
      (*pcVar1)();
    }
    iVar6 = 6;
LAB_0c2da95c:
    if (*(code **)(iVar8 + 0x34) != (code *)0x0) {
      (**(code **)(iVar8 + 0x34))(0);
    }
  }
  else {
    iVar3 = (**(code **)(iVar11 + 4))(iVar11,iVar6);
    if (iVar3 == 0) {
      iVar6 = 0x40;
      goto LAB_0c2da95c;
    }
    func_0x0c596e18(iVar3,0,iVar6);
    *(int *)(iVar3 + 0x60) = param_1;
    *(int *)(iVar3 + 100) = iVar11;
    *(undefined4 *)(iVar3 + 0x68) = *param_2;
    if (param_3 != 0) {
      *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x400;
    }
    iVar4 = (**(code **)(iVar11 + 4))(iVar11,0x44);
    if (iVar4 != 0) {
      func_0x0c596e18(iVar4,0,0x44);
      iVar7 = 0;
      *(int *)(iVar3 + 0x80) = iVar4;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      iVar6 = *(int *)(iVar3 + 0x80);
      if (0 < param_5) {
        do {
          if (*(int *)(iVar6 + 0x34) != 0) break;
          if (*(int *)(param_6 + iVar7 * 8) == 0x696e6372) {
            *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(param_6 + 4 + iVar7 * 8);
            iVar6 = *(int *)(iVar3 + 0x80);
          }
          iVar7 = iVar7 + 1;
        } while (param_5 != iVar7);
      }
      *(undefined4 *)(iVar6 + 0x3c) = 0xffffffff;
      if (*(code **)(iVar8 + 0x30) == (code *)0x0) {
        *param_2 = *(undefined4 *)(iVar3 + 0x68);
      }
      else {
        iVar6 = (**(code **)(iVar8 + 0x30))(*param_2,iVar3,param_4,param_5,param_6);
        *param_2 = *(undefined4 *)(iVar3 + 0x68);
        if (iVar6 != 0) {
          FUN_0c2da7dc(iVar3,iVar11);
          if (*(code **)(iVar8 + 0x34) != (code *)0x0) {
            (**(code **)(iVar8 + 0x34))(iVar3);
          }
          (**(code **)(iVar11 + 8))(iVar11,iVar4);
          goto LAB_0c2da934;
        }
      }
      piVar5 = *(int **)(iVar3 + 0x28);
      if (piVar5 != (int *)0x0) {
        piVar10 = piVar5 + *(int *)(iVar3 + 0x24) + -1;
        piVar2 = piVar10;
        do {
          if (piVar2 < piVar5) goto LAB_0c2da9ac;
          piVar9 = piVar2 + -1;
          iVar6 = *piVar2;
          piVar2 = piVar9;
        } while ((*(int *)(iVar6 + 4) != 0x756e6963) ||
                ((*(int *)(iVar6 + 8) != 0xa0003 && (*(int *)(iVar6 + 8) != 0x40000))));
        goto LAB_0c2da9a2;
      }
      goto LAB_0c2da9a4;
    }
    FUN_0c2da7dc(iVar3,iVar11);
    if (*(code **)(iVar8 + 0x34) != (code *)0x0) {
      (**(code **)(iVar8 + 0x34))(iVar3);
    }
    iVar6 = 0x40;
LAB_0c2da934:
    (**(code **)(iVar11 + 8))(iVar11,iVar3);
  }
  iVar3 = 0;
LAB_0c2da93e:
  *param_7 = iVar3;
  return iVar6;
  while( true ) {
    iVar6 = *piVar10;
    piVar10 = piVar10 + -1;
    if (*(int *)(iVar6 + 4) == 0x756e6963) break;
LAB_0c2da9ac:
    if (piVar10 < piVar5) goto LAB_0c2da9a4;
  }
LAB_0c2da9a2:
  *(int *)(iVar3 + 0x5c) = iVar6;
LAB_0c2da9a4:
  iVar6 = 0;
  goto LAB_0c2da93e;
}


