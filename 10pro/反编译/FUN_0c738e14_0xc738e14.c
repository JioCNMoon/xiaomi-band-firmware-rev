// FUN_0c738e14 @ 0xc738e14  (thumb)

void FUN_0c738e14(int param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  
  *(byte *)(*(int *)(param_1 + 0x60) + 0x17) = *(byte *)(*(int *)(param_1 + 0x60) + 0x17) | 2;
  iVar12 = *(int *)(param_1 + 0x60);
  uVar3 = *(ushort *)(iVar12 + 0x14);
  if (uVar3 < 0x2013) {
    if (0x200f < uVar3) {
      iVar9 = *(int *)(iVar12 + -4);
      iVar6 = iVar9;
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_1 + 0x8c);
        if (iVar9 << 0xf < 0) goto LAB_0c738fd6;
      }
      else {
        do {
          if (*(short *)(iVar6 + 0x14) == 0x2041) {
            bVar2 = *(byte *)(*(int *)(iVar6 + 4) + 1);
LAB_0c738f8c:
            iVar6 = (uint)bVar2 << 0x1f;
            goto joined_r0x0c738f8e;
          }
          if (*(short *)(iVar6 + 0x14) == 0x200b) {
            bVar2 = *(byte *)(*(int *)(iVar6 + 4) + 7);
            goto LAB_0c738f8c;
          }
          piVar1 = (int *)(iVar6 + -4);
          iVar6 = *piVar1;
        } while (*piVar1 != 0);
        iVar6 = *(int *)(param_1 + 0x8c) << 0xf;
joined_r0x0c738f8e:
        if (iVar6 < 0) {
LAB_0c738fd6:
          FUN_0c73745c(param_1,iVar12);
          iVar9 = *(int *)(iVar12 + -4);
          goto joined_r0x0c738fe4;
        }
        do {
          if (*(short *)(iVar9 + 0x14) == 0x2006) {
            if (*(char *)(*(int *)(iVar9 + 4) + 0xe) != '\0') goto LAB_0c738fa8;
            goto LAB_0c738fb0;
          }
          iVar9 = *(int *)(iVar9 + -4);
joined_r0x0c738fe4:
        } while (iVar9 != 0);
        iVar9 = *(int *)(param_1 + 0x8c);
      }
      if (iVar9 << 0xd < 0) {
LAB_0c738fa8:
        FUN_0c737594(param_1,iVar12);
      }
LAB_0c738fb0:
      FUN_0c73702c(param_1,1,iVar12);
      FUN_0c737328(param_1,1,iVar12);
      return;
    }
  }
  else if (uVar3 == 0x202d) {
    for (iVar9 = *(int *)(iVar12 + -4); iVar9 != 0; iVar9 = *(int *)(iVar9 + -4)) {
      if (*(short *)(iVar9 + 0x14) == 0x202d) {
        uVar8 = (uint)**(byte **)(iVar9 + 4);
        goto LAB_0c738e5c;
      }
    }
    uVar8 = (uint)(*(int *)(param_1 + 0x8c) << 0x17) >> 0x1f;
LAB_0c738e5c:
    if (**(byte **)(iVar12 + 4) == uVar8) {
      FUN_0c72a0f0(0x2cc2d708);
      *(byte *)(iVar12 + 0x17) = *(byte *)(iVar12 + 0x17) | 8;
    }
    else {
      FUN_0c73745c(param_1,iVar12);
      FUN_0c737594(param_1,iVar12);
      FUN_0c73702c(param_1,0,iVar12);
      FUN_0c737328(param_1,0,iVar12);
      for (iVar9 = *(int *)(iVar12 + -4); iVar9 != 0; iVar9 = *(int *)(iVar9 + -4)) {
        if ((ushort)(*(short *)(iVar9 + 0x14) + 0xdfbcU) < 2) {
          if (*(short *)(iVar9 + 0x14) == 0x2045) {
            return;
          }
          puVar4 = (undefined4 *)ctrl_data_init(0x10);
          puVar10 = *(undefined4 **)(iVar9 + 4);
          uVar5 = puVar10[1];
          uVar7 = puVar10[2];
          uVar11 = puVar10[3];
          *puVar4 = *puVar10;
          puVar4[1] = uVar5;
          puVar4[2] = uVar7;
          puVar4[3] = uVar11;
          uVar5 = *(undefined4 *)(iVar9 + 8);
          *(byte *)(iVar9 + 0x17) = *(byte *)(iVar9 + 0x17) | 4;
          *(undefined4 *)(iVar9 + 8) = 0;
          iVar9 = FUN_0c72db64(0,iVar12,0x8822045);
          *(byte *)(iVar9 + 0x17) = *(byte *)(iVar9 + 0x17) | 4;
          FUN_0c731b2c(param_1,iVar9,4,0,0);
          FUN_0c72ac90(param_1 + 0x48,iVar12,iVar9);
          if ((*(int *)(param_1 + 0x60) == 0) || (iVar12 == *(int *)(param_1 + 0x60))) {
            *(int *)(param_1 + 0x60) = iVar9;
          }
          iVar12 = *(int *)(iVar12 + -8);
          uVar5 = FUN_0c72db64(puVar4,uVar5,0xa7942044);
          FUN_0c731b2c(param_1,uVar5,4,0,0);
          FUN_0c72ac90(param_1 + 0x48,iVar12,uVar5);
          if ((*(int *)(param_1 + 0x60) != 0) && (iVar12 != *(int *)(param_1 + 0x60))) {
            return;
          }
          *(undefined4 *)(param_1 + 0x60) = uVar5;
          return;
        }
      }
    }
  }
  return;
}


