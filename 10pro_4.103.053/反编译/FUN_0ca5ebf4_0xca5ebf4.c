// FUN_0ca5ebf4 @ 0xca5ebf4  (thumb)

undefined4 * FUN_0ca5ebf4(uint *param_1,uint *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  ushort *unaff_r9;
  uint *in_r12;
  byte bVar9;
  
  puVar3 = (undefined4 *)FUN_0ca5ea6c(2);
  if (puVar3 != (undefined4 *)0x0) {
    iVar7 = param_1[0x11] + *(byte *)(param_1[0x11] + 5) + 0x10;
    puVar3[0xe] = *(undefined4 *)(iVar7 + 0xc);
    puVar8 = (uint *)puVar3[0x22];
    puVar3[0xd] = *(undefined4 *)(iVar7 + 0x10);
    if ((puVar8 != (uint *)0x0) && (bVar9 = param_1 <= puVar8, puVar8 != param_1)) {
      FUN_0ca3dfe4(0x2ccfe5ac,0x453,0);
      puVar5 = (undefined4 *)*in_r12;
      puVar3 = (undefined4 *)((int)puVar3 + (int)param_2 + (uint)bVar9);
LAB_0ca5e854:
      puVar8 = (uint *)*puVar8;
      if (puVar8 != (uint *)0x0) goto LAB_0ca5e846;
      do {
        iVar7 = FUN_0ca60494(param_1,puVar3,puVar5);
        if (iVar7 == 0) {
          FUN_0ca42720(0x200ee8fc);
          return puVar3;
        }
LAB_0ca5e880:
        if (*unaff_r9 - 0xfff < 0x6d01) {
          uVar6 = *unaff_r9 + 1;
          puVar5 = (undefined4 *)(uVar6 & 0xffff);
          puVar3 = (undefined4 *)((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff);
          *unaff_r9 = (ushort)uVar6;
          if (param_3 == puVar5) goto LAB_0ca5e8a0;
        }
        else {
          puVar5 = (undefined4 *)0x1000;
          puVar3 = (undefined4 *)0x10;
          *unaff_r9 = 0x1000;
          if (param_3 == (undefined4 *)0x1000) {
LAB_0ca5e8a0:
            FUN_0ca42720(0x200ee8fc);
            return (undefined4 *)0xffffff9e;
          }
        }
        puVar8 = (uint *)*param_2;
      } while (puVar8 == (uint *)0x0);
LAB_0ca5e846:
      if (((*(char *)((int)puVar8 + 0x4d) == '\0') ||
          (puVar5 = (undefined4 *)(uint)(ushort)puVar8[0x1b], puVar5 != puVar3)) ||
         ((puVar5 = (undefined4 *)*param_1, puVar5 != (undefined4 *)0x0 &&
          ((puVar5 != (undefined4 *)puVar8[0xd] && ((undefined4 *)puVar8[0xd] != (undefined4 *)0x0))
          )))) goto LAB_0ca5e854;
      goto LAB_0ca5e880;
    }
    puVar3[0x22] = param_1;
    iVar7 = FUN_0ca5f02c(puVar3);
    if (-1 < iVar7) {
      *(undefined2 *)(puVar3 + 0xb) = *(undefined2 *)(param_3 + 0xb);
      *(undefined2 *)((int)puVar3 + 0x2e) = *(undefined2 *)((int)param_3 + 0x2e);
      *(undefined1 *)((int)puVar3 + 0x31) = *(undefined1 *)((int)param_3 + 0x31);
      *(undefined1 *)((int)puVar3 + 0x32) = *(undefined1 *)((int)param_3 + 0x32);
      uVar1 = *(undefined2 *)(param_3 + 0x1c);
      *(undefined2 *)((int)puVar3 + 0x4a) = 0x400;
      *(undefined2 *)(puVar3 + 0x1c) = uVar1;
      *(undefined1 *)(puVar3 + 0x13) = 3;
      *(undefined1 *)((int)puVar3 + 0x6a) = 0;
      *(undefined2 *)(puVar3 + 0x1b) = *(undefined2 *)((int)param_2 + 2);
      uVar6 = *param_2;
      *(undefined1 *)((int)puVar3 + 0x4d) = 2;
      *(short *)((int)puVar3 + 0x6e) = (short)uVar6;
      FUN_0ca5ef08(puVar3);
      uVar4 = FUN_0ca5eee4(puVar3 + 0x10);
      puVar3[0x11] = uVar4;
      *(undefined2 *)(puVar3 + 0x21) = 1;
      puVar3[0xf] = param_2[1];
      uVar4 = FUN_0ca5eee4(puVar3 + 0xf);
      puVar3[0x23] = 0;
      puVar3[0x1d] = uVar4;
      FUN_0ca42594(0x200ee8fc);
      puVar5 = puRam20134174;
      *puVar3 = 0;
      puVar3[1] = puRam20134178;
      puVar2 = puVar3;
      if (puVar5 != (undefined4 *)0x0) {
        *puRam20134178 = puVar3;
        puVar2 = puRam20134174;
      }
      puRam20134174 = puVar2;
      puRam20134178 = puVar3;
      FUN_0ca42720(0x200ee8fc);
      FUN_0ca5f1cc(puVar3,3);
      return puVar3;
    }
    FUN_0ca5e968(puVar3);
  }
  return (undefined4 *)0x0;
}


