// FUN_0c0e72e4 @ 0xc0e72e4  (thumb)

void FUN_0c0e72e4(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_r12;
  int iVar7;
  undefined4 uStack_2c;
  
  if (param_2 < 4) {
    if (param_1 < 2) {
      unaff_r5 = 0x200eeb50;
      param_4 = param_1 * 0x1e0 + param_2 * 0x78;
      iVar3 = param_4 + 0x200eeb50;
      unaff_r6 = *(int *)(param_4 + 0x200eeb70);
      in_r12 = (int *)(param_1 * 0x10);
      uStack_2c = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uStack_2c = getBasePriority();
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      iVar5 = *(int *)(param_4 + 0x200eeb78);
      if (iVar5 != -1) {
        *(int *)(param_4 + 0x200eeb78) = iVar5 + 1;
        if (iVar5 != 0) goto LAB_0c0e7390;
        iVar7 = (int)*(char *)(param_4 + 0x200eeb74) + unaff_r6 * 0x20 + 1;
        iVar6 = *(int *)(iVar7 * 8 + 0x200ee954);
        *(undefined4 *)(param_4 + 0x200eeb80) = 0;
        iVar5 = param_4 + 0x200eeb7c;
        *(int *)(param_4 + 0x200eeb7c) = iVar6;
        if (iVar6 == 0) {
          *(int *)(iVar7 * 8 + 0x200ee954) = iVar5;
          *(int *)(iVar7 * 8 + 0x200ee958) = iVar5;
        }
        else {
          *(int *)(iVar6 + 4) = iVar5;
          *(int *)(iVar7 * 8 + 0x200ee954) = iVar5;
        }
        iVar5 = param_1 * 0x1e0 + param_2 * 0x78;
        in_r12 = (int *)(iVar5 + 0x200eeb50);
        iVar5 = *(int *)(iVar5 + 0x200eeba0);
        if (iVar5 == 0) goto LAB_0c0e73ae;
        goto LAB_0c0e7386;
      }
    }
    else {
      FUN_0c124180(0x2cb24c10,0x9f,0);
    }
    iVar6 = 0xc0e7407;
    FUN_0c124180(0x2cb24c10,0x168,0);
LAB_0c0e7406:
    *(int **)(iVar6 + 0x200ee97c) = in_r12;
    *(int **)(iVar6 + 0x200ee980) = in_r12;
  }
  else {
    iVar3 = 0;
    iVar5 = FUN_0c124180(0x2cb24c10,0x9e);
LAB_0c0e73ae:
    piVar1 = (int *)((int)in_r12 + 0x20);
    iVar7 = *piVar1 * 0x100;
    piVar4 = *(int **)(iVar7 + 0x200ee980);
    in_r12 = (int *)(param_4 + 0x50 + unaff_r5);
    iVar6 = *piVar1 << 8;
    if (piVar4 != in_r12) {
      *(int *)(iVar3 + 0x50) = iVar5;
      *(int **)(iVar3 + 0x54) = piVar4;
      if (*(int *)(iVar7 + 0x200ee97c) == 0) goto LAB_0c0e7406;
      *piVar4 = (int)in_r12;
      *(int **)(iVar7 + 0x200ee980) = in_r12;
    }
  }
LAB_0c0e7386:
  FUN_0c142194(param_4 + 0x58 + unaff_r5);
LAB_0c0e7390:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uStack_2c & 0xff);
  }
  FUN_0c0e8180(unaff_r6);
  return;
}


