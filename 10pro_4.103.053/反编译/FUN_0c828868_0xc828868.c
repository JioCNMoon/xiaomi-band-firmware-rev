// FUN_0c828868 @ 0xc828868  (thumb)

int FUN_0c828868(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  puVar2 = (undefined4 *)
           (**(code **)(iRam2011571c + 0x74))(iRam2011571c,uRam20115744,param_1,*puRam2011574c);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = *param_1;
    if (iVar3 < 1) {
      return 0;
    }
  }
  else {
    iVar3 = *param_1;
  }
  iVar3 = FUN_0ca57fd4(iVar3 << 2);
  func_0x0c595e30(iVar3,puVar2,*param_1 << 2);
  if (0 < *param_1) {
    iVar9 = 0;
    piVar6 = puVar2 + -1;
    do {
      piVar6 = piVar6 + 1;
      if (puRam2011574c[5] == *piVar6) {
        uVar7 = puVar2[iVar9];
        goto LAB_0c8288d2;
      }
      iVar9 = iVar9 + 1;
    } while (*param_1 != iVar9);
  }
  iVar9 = 0;
  uVar7 = *puVar2;
LAB_0c8288d2:
  puRam2011574c[5] = uVar7;
  iVar1 = iRam20115748;
  iVar4 = *param_1;
  if (iVar4 < 1) {
LAB_0c82891c:
    *param_2 = iVar9;
    return iVar3;
  }
  iVar10 = 0;
  iVar5 = *(int *)(iRam20115748 + 0xac);
joined_r0x0c8288ec:
  do {
    if (iVar5 < 1) goto LAB_0c82891c;
    iVar8 = 0;
    do {
      if (iVar8 == puVar2[iVar10]) {
        *(undefined4 *)(iVar3 + iVar10 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0xb0) + iVar8 * 4);
        iVar10 = iVar10 + 1;
        if (iVar4 == iVar10) goto LAB_0c82891c;
        iVar5 = *(int *)(iVar1 + 0xac);
        goto joined_r0x0c8288ec;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar5);
    iVar10 = iVar10 + 1;
    if (iVar4 == iVar10) goto LAB_0c82891c;
  } while( true );
}


