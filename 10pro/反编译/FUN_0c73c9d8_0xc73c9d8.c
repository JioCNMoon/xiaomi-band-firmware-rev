// FUN_0c73c9d8 @ 0xc73c9d8  (thumb)

void FUN_0c73c9d8(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  
  iVar6 = param_1[1];
  iVar2 = FUN_0c72acd0(iVar6 + 0x1c);
  *(ushort *)(iVar6 + 0x24) = *(ushort *)(iVar6 + 0x24) & 0xf7ff;
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 8))(iVar2,param_2);
  }
  iVar6 = *param_1;
  iVar2 = param_1[1];
  puVar7 = *(undefined2 **)(iVar2 + 0x1c);
  if (puVar7 != (undefined2 *)0x0) {
    FUN_0c73366c(iVar6,iVar2,puVar7);
    uVar5 = (uint)(ushort)puVar7[1];
    if ((int)(uVar5 << 0x1e) < 0) {
      *(ushort *)(iVar2 + 0x24) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(iVar2 + 0x24) << 0x11) >> 0x10) >> 1);
      iVar2 = *param_1;
      if (iVar2 != 0) {
        puVar4 = (undefined4 *)ctrl_data_init(0x16);
        uVar3 = *(undefined4 *)(iVar2 + 0x78);
        *puVar4 = *(undefined4 *)(iVar2 + 0x74);
        puVar4[1] = uVar3;
        FUN_0c735c58(param_1[1],puVar4 + 2);
        *(short *)(puVar4 + 4) = (short)param_1[2];
        *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(puVar7 + 2);
        *(undefined2 *)((int)puVar4 + 0x12) = *puVar7;
        FUN_0c736ae4(iVar2,0,puVar4,0x16,0x71);
      }
    }
    else {
      if ((puVar7[1] & 1) == 0) {
        iVar6 = param_1[1];
        iVar2 = FUN_0c72acd0(iVar6 + 0x1c);
        *(ushort *)(iVar6 + 0x24) = *(ushort *)(iVar6 + 0x24) & 0xf7ff;
joined_r0x0c73cab8:
        if (iVar2 != 0) {
          (**(code **)(iVar2 + 8))(iVar2,0);
        }
        FUN_0c73c85c(param_1);
        return;
      }
      uVar1 = *(ushort *)(iVar2 + 0x24);
      if ((((((int)((uint)uVar1 << 0x13) < 0) && (*(int *)(iVar6 + 0x8c) << 0x12 < 0)) &&
           ((int)(uVar5 << 0x1c) < 0)) && (*(char *)(iVar2 + 0x36) != '\b')) &&
         (((int)(uVar5 << 0x1b) < 0 ||
          (((*(char *)(iVar2 + 0x36) != '\x05' && ((int)((uint)*(byte *)(iVar6 + 0xf7) << 0x1c) < 0)
            ) && (((int)((uint)*(byte *)(iVar2 + 0x5a) << 0x1f) < 0 &&
                  ((int)((uint)*(byte *)(iVar2 + 0x58) << 0x1c) < 0)))))))) {
        if (*(char *)(iVar2 + 0x37) != '\0') {
          FUN_0c73c9d8(param_1,5);
          return;
        }
        *(ushort *)(iVar2 + 0x24) = uVar1 & 0xfffe | 0x800;
        *(undefined1 *)(iVar2 + 0x37) = 1;
      }
      else if ((uVar1 & 1) != 0) {
        if ((-1 < (int)((uint)uVar1 << 0x1d)) && ((int)(uVar5 << 0x1d) < 0)) {
          puVar7 = (undefined2 *)ctrl_data_init(4);
          *puVar7 = (short)param_1[2];
          *(undefined1 *)(puVar7 + 1) = 1;
          uVar3 = FUN_0c72db64(puVar7,param_1,0x83a2c413);
          FUN_0c72dba8(iVar6,uVar3);
          return;
        }
        iVar6 = param_1[1];
        iVar2 = FUN_0c72acd0(iVar6 + 0x1c);
        *(ushort *)(iVar6 + 0x24) = *(ushort *)(iVar6 + 0x24) & 0xf7ff;
        goto joined_r0x0c73cab8;
      }
      puVar7 = (undefined2 *)ctrl_data_init(2);
      *puVar7 = (short)param_1[2];
      uVar3 = FUN_0c72db64(puVar7,param_1,0x829c4411);
      FUN_0c72dba8(iVar6,uVar3);
    }
  }
  return;
}


