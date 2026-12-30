// FUN_0c740e6c @ 0xc740e6c  (thumb)

void FUN_0c740e6c(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined2 uVar13;
  
  bVar2 = *(byte *)(param_1 + 0x18);
  uVar7 = (uint)bVar2;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f)) {
    if ((int)(uVar7 << 0x1e) < 0) {
      return;
    }
    uVar10 = uVar7 & 1;
    if ((bVar2 & 1) == 0) {
      *(byte *)(param_1 + 0x18) = bVar2 | 1;
      iVar4 = FUN_0c72afbc(10,8);
      uVar13 = 2;
LAB_0c740f84:
      uVar3 = *(ushort *)(iVar4 + 2);
      *(undefined4 *)(iVar4 + 4 + (uint)uVar3) = 0x10006;
      iVar6 = iVar4 + 4 + (uint)uVar3;
      *(undefined4 *)(iVar6 + 4) = 0x2000a;
      *(undefined2 *)(iVar6 + 8) = uVar13;
      FUN_0c740708(param_1,1,iVar6 + 5);
      FUN_0c73e4d0(iVar4,*(ushort *)(param_1 + 0x26) | 0x10000,uVar10);
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
      return;
    }
    if ((param_2 == 4) && ((int)(uVar7 << 0x1d) < 0)) {
      uVar10 = uVar7 & 0x60;
      *(byte *)(param_1 + 0x18) = bVar2 & 0xfb;
      if (((bVar2 & 0x60) == 0) && (*(char *)(param_1 + 0x19) < '\0')) {
        iVar4 = FUN_0c72afbc(10,8);
        uVar13 = 3;
        goto LAB_0c740f84;
      }
    }
  }
  puVar8 = (undefined4 *)*puRam2013bdbc;
  piVar11 = (int *)*puVar8;
  if ((int *)*puVar8 != (int *)0x0) {
    do {
      while (piVar12 = (int *)piVar11[-2], param_1 != *piVar11) {
joined_r0x0c740f08:
        piVar11 = piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c740eb8;
      }
      if ((char)piVar11[0x1e] != '\x05') {
        if (((char)piVar11[0x1e] == '\b') &&
           (-1 < (int)((uint)*(ushort *)((int)piVar11 + 0x72) << 0x1d))) {
          FUN_0c740890(param_1,piVar11,*(undefined2 *)((int)piVar11 + 0x36));
        }
        goto joined_r0x0c740f08;
      }
      if (*(char *)((int)piVar11 + 0x7a) == '\0') {
        FUN_0c741338();
        goto joined_r0x0c740f08;
      }
      FUN_0c740b40(param_1);
      piVar11 = piVar12;
    } while (piVar12 != (int *)0x0);
LAB_0c740eb8:
    puVar8 = (undefined4 *)*puRam2013bdbc;
  }
  puVar5 = (undefined4 *)puVar8[4];
  uVar7 = 7;
  puVar8 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    do {
      uVar7 = uVar7 + 1 & 0xffff;
      if (uVar7 == 0x40) {
        return;
      }
      uVar7 = uVar7 + 1 & 0xffff;
    } while (uVar7 != 0x40);
  }
  else {
LAB_0c740ecc:
    do {
      if ((*(ushort *)(puVar8 + 1) == uVar7) && (*(char *)((int)puVar8 + 6) == '\x05')) {
        if ((int)((uint)*(byte *)((int)puVar8 + 7) << 0x1f) < 0) {
          *(byte *)((int)puVar8 + 7) = *(byte *)((int)puVar8 + 7) & 0xfe;
          puVar5 = (undefined4 *)ctrl_data_init(8);
          puVar5[1] = 0;
          *puVar5 = 0;
          uVar9 = *(undefined4 *)(param_1 + 8);
          *(short *)(puVar5 + 1) = (short)uVar7;
          *puVar5 = uVar9;
          *(byte *)((int)puVar5 + 6) =
               (byte)((int)(uint)*(byte *)(param_1 + (uVar7 >> 3) + 0x1d) >> (uVar7 & 7)) & 1;
          (*(code *)*puVar8)(0xb);
          return;
        }
      }
      else {
        puVar1 = puVar8 + -2;
        puVar8 = (undefined4 *)*puVar1;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) goto LAB_0c740ecc;
      }
      uVar7 = uVar7 + 1 & 0xffff;
      puVar8 = puVar5;
    } while (uVar7 != 0x40);
  }
  return;
}


