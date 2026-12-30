// FUN_0c73c85c @ 0xc73c85c  (thumb)

void FUN_0c73c85c(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *param_1;
  iVar6 = param_1[1];
  puVar5 = *(undefined2 **)(iVar6 + 0x1c);
  if (puVar5 != (undefined2 *)0x0) {
    FUN_0c73366c(iVar7,iVar6,puVar5);
    uVar4 = (uint)(ushort)puVar5[1];
    if ((int)(uVar4 << 0x1e) < 0) {
      *(ushort *)(iVar6 + 0x24) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(iVar6 + 0x24) << 0x11) >> 0x10) >> 1);
      iVar6 = *param_1;
      if (iVar6 != 0) {
        puVar3 = (undefined4 *)ctrl_data_init(0x16);
        uVar2 = *(undefined4 *)(iVar6 + 0x78);
        *puVar3 = *(undefined4 *)(iVar6 + 0x74);
        puVar3[1] = uVar2;
        FUN_0c735c58(param_1[1],puVar3 + 2);
        *(short *)(puVar3 + 4) = (short)param_1[2];
        *(undefined1 *)(puVar3 + 5) = *(undefined1 *)(puVar5 + 2);
        *(undefined2 *)((int)puVar3 + 0x12) = *puVar5;
        FUN_0c736ae4(iVar6,0,puVar3,0x16,0x71);
      }
    }
    else {
      if ((puVar5[1] & 1) == 0) {
        iVar7 = param_1[1];
        iVar6 = FUN_0c72acd0(iVar7 + 0x1c);
        *(ushort *)(iVar7 + 0x24) = *(ushort *)(iVar7 + 0x24) & 0xf7ff;
joined_r0x0c73c920:
        if (iVar6 != 0) {
          (**(code **)(iVar6 + 8))(iVar6,0);
        }
        FUN_0c73c85c(param_1);
        return;
      }
      uVar1 = *(ushort *)(iVar6 + 0x24);
      if ((((((int)((uint)uVar1 << 0x13) < 0) && (*(int *)(iVar7 + 0x8c) << 0x12 < 0)) &&
           ((int)(uVar4 << 0x1c) < 0)) && (*(char *)(iVar6 + 0x36) != '\b')) &&
         (((int)(uVar4 << 0x1b) < 0 ||
          (((*(char *)(iVar6 + 0x36) != '\x05' && ((int)((uint)*(byte *)(iVar7 + 0xf7) << 0x1c) < 0)
            ) && (((int)((uint)*(byte *)(iVar6 + 0x5a) << 0x1f) < 0 &&
                  ((int)((uint)*(byte *)(iVar6 + 0x58) << 0x1c) < 0)))))))) {
        if (*(char *)(iVar6 + 0x37) != '\0') {
          FUN_0c73c9d8(param_1,5);
          return;
        }
        *(ushort *)(iVar6 + 0x24) = uVar1 & 0xfffe | 0x800;
        *(undefined1 *)(iVar6 + 0x37) = 1;
      }
      else if ((uVar1 & 1) != 0) {
        if ((-1 < (int)((uint)uVar1 << 0x1d)) && ((int)(uVar4 << 0x1d) < 0)) {
          puVar5 = (undefined2 *)ctrl_data_init(4);
          *puVar5 = (short)param_1[2];
          *(undefined1 *)(puVar5 + 1) = 1;
          uVar2 = FUN_0c72db64(puVar5,param_1,0x83a2c413);
          FUN_0c72dba8(iVar7,uVar2);
          return;
        }
        iVar7 = param_1[1];
        iVar6 = FUN_0c72acd0(iVar7 + 0x1c);
        *(ushort *)(iVar7 + 0x24) = *(ushort *)(iVar7 + 0x24) & 0xf7ff;
        goto joined_r0x0c73c920;
      }
      puVar5 = (undefined2 *)ctrl_data_init(2);
      *puVar5 = (short)param_1[2];
      uVar2 = FUN_0c72db64(puVar5,param_1,0x829c4411);
      FUN_0c72dba8(iVar7,uVar2);
    }
  }
  return;
}


