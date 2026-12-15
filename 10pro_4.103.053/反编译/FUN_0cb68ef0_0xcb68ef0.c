// FUN_0cb68ef0 @ 0xcb68ef0  (thumb)

void FUN_0cb68ef0(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  undefined4 unaff_r4;
  short *psVar7;
  undefined4 unaff_r5;
  undefined2 *puVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  bool bVar9;
  
  sVar6 = param_2[1];
  if (*param_2 == 0) {
    uVar2 = FUN_0cb62bdc(0,0,0x2e02100a);
    FUN_0cb62c20(param_1,uVar2);
  }
  else {
    *(short *)(param_1 + 0xaa) = *param_2;
  }
  if ((char)sVar6 != '\0') {
    psVar7 = param_2 + (uint)(byte)((char)sVar6 - 1) * 3;
    do {
      iVar1 = FUN_0cb6f050(param_1,psVar7[2]);
      if (iVar1 != 0) {
        if (*(ushort *)(iVar1 + 0x10) < (ushort)psVar7[4]) {
          sVar6 = 0;
        }
        else {
          sVar6 = *(ushort *)(iVar1 + 0x10) - psVar7[4];
        }
        *(short *)(iVar1 + 0x10) = sVar6;
      }
      bVar9 = psVar7 != param_2;
      psVar7 = psVar7 + -3;
    } while (bVar9);
  }
  if (*param_2 == 0) {
    return;
  }
  do {
    puVar3 = (undefined4 *)FUN_0cb5fca8(param_1 + 0x28);
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    puVar8 = (undefined2 *)*puVar3;
    FUN_0cbb5f4c(puVar3 + -2);
    if (puVar8 == (undefined2 *)0x0) {
      return;
    }
    for (piVar5 = *(int **)(*piRam2014f51c + 0x10); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[-2]
        ) {
      if ((param_1 == *piVar5) && ((short)piVar5[2] == puVar8[2])) {
        iVar1 = FUN_0cb6e9d0(param_1,piVar5,puVar8,2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
        goto LAB_0cb6f880;
      }
    }
    iVar1 = 1;
    puVar8[1] = *puVar8;
LAB_0cb6f880:
    iVar4 = FUN_0cb6ed10(param_1,puVar8,iVar1,2);
    if (iVar4 != 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
  } while( true );
}


