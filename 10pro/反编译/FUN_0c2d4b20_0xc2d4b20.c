// FUN_0c2d4b20 @ 0xc2d4b20  (thumb)

int FUN_0c2d4b20(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  puVar3 = (undefined4 *)*param_1;
  if (param_3 == 0 && param_4 == 0) {
    iVar1 = (*(code *)puVar3[4])(*puVar3,&puStack_28);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x14))(puStack_28), iVar1 == 0)) {
      uVar5 = param_1[0x2a];
      puVar8 = (uint *)*puStack_28;
      param_1[0x14] = (int)puStack_28;
      *puVar8 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      uVar5 = (*(code *)param_1[0x12])(0x2cb50850,10);
      puVar8[1] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
      puVar8[2] = 0;
      puVar8[3] = 0;
      iVar1 = param_1[0x24];
      iVar6 = param_1[0x25];
      *(char *)((int)puVar8 + 0x17) = (char)iVar1;
      *(char *)((int)puVar8 + 0x16) = (char)((uint)iVar1 >> 8);
      *(char *)(puVar8 + 5) = (char)((uint)iVar1 >> 0x18);
      *(char *)((int)puVar8 + 0x13) = (char)iVar6;
      *(char *)((int)puVar8 + 0x12) = (char)((uint)iVar6 >> 8);
      *(char *)((int)puVar8 + 0x15) = (char)((uint)iVar1 >> 0x10);
      *(char *)((int)puVar8 + 0x11) = (char)((uint)iVar6 >> 0x10);
      *(char *)(puVar8 + 4) = (char)((uint)iVar6 >> 0x18);
      iVar1 = param_1[0x26];
      iVar6 = param_1[0x27];
      *(char *)((int)puVar8 + 0x1f) = (char)iVar1;
      *(char *)((int)puVar8 + 0x1e) = (char)((uint)iVar1 >> 8);
      *(char *)(puVar8 + 7) = (char)((uint)iVar1 >> 0x18);
      *(char *)((int)puVar8 + 0x1b) = (char)iVar6;
      *(char *)((int)puVar8 + 0x1a) = (char)((uint)iVar6 >> 8);
      *(char *)((int)puVar8 + 0x1d) = (char)((uint)iVar1 >> 0x10);
      *(char *)((int)puVar8 + 0x19) = (char)((uint)iVar6 >> 0x10);
      *(char *)(puVar8 + 6) = (char)((uint)iVar6 >> 0x18);
      iVar1 = puStack_28[3];
      param_1[0x1a] = puStack_28[2];
      param_1[0x1b] = iVar1;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0;
      *(short *)(param_1 + 0x1c) = ((short)puVar8 + 0x2c) - (short)*puStack_28;
      return 0;
    }
  }
  else {
    iVar1 = (*(code *)puVar3[2])(*puVar3,(code *)puVar3[2],1,0,&puStack_28);
    if (iVar1 == 0) {
      puVar8 = (uint *)*puStack_28;
      param_1[0x14] = (int)puStack_28;
      uVar5 = *puVar8;
      param_1[0x2a] =
           uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
      ;
      if (uVar5 == 0xcb2d78fa) {
        uVar7 = puVar8[1];
        uVar5 = (*(code *)param_1[0x12])(0x2cb50850,10);
        if ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) == uVar5) {
          FUN_0c2d0c1c(puVar8 + 2,param_1 + 0x22);
          FUN_0c2d0c1c(puVar8 + 4,param_1 + 0x24);
          FUN_0c2d0c1c(puVar8 + 6,param_1 + 0x26);
          uVar5 = param_1[0x26];
          param_1[0x28] = uVar5 * 2;
          param_1[0x29] = param_1[0x27] * 2 + (uint)CARRY4(uVar5,uVar5);
          iVar1 = puStack_28[3];
          param_1[0x1a] = puStack_28[2];
          param_1[0x1b] = iVar1;
          FUN_0c2d0c1c(puVar8 + 8,param_1 + 0x1e);
          uVar5 = puVar8[10];
          param_1[0x1d] =
               uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
          *(short *)(param_1 + 0x1c) = ((short)puVar8 + 0x2c) - (short)*puStack_28;
          iVar1 = FUN_0c2d4a94(param_1,param_1 + 0x1a,*puStack_28);
          if (iVar1 == 0) {
            iVar6 = param_1[0x1e];
            iVar9 = param_1[0x1f];
            if (iVar6 != 0 || iVar9 != 0) {
              do {
                pcVar4 = (code *)((undefined4 *)*param_1)[2];
                iVar2 = (*pcVar4)(*(undefined4 *)*param_1,pcVar4,iVar6,iVar9,&puStack_24);
                if (iVar2 != 0) {
                  return iVar2;
                }
                param_1[0x1a] = iVar6;
                param_1[0x1b] = iVar9;
                *(undefined2 *)(param_1 + 0x1c) = 0;
                iVar6 = FUN_0c2d4a94(param_1,param_1 + 0x1a,*puStack_24);
                if (iVar6 != 0) {
                  return iVar6;
                }
                iVar6 = param_1[0x1e];
                iVar9 = param_1[0x1f];
              } while (iVar6 != 0 || iVar9 != 0);
            }
          }
        }
        else {
          (*(code *)((undefined4 *)*param_1)[0x10])(*(undefined4 *)*param_1,0x2cb5085c);
          iVar1 = -9;
        }
      }
      else {
        iVar1 = -0x18;
      }
    }
  }
  return iVar1;
}


