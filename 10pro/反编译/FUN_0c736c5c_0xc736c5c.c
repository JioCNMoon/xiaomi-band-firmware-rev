// FUN_0c736c5c @ 0xc736c5c  (thumb)

void FUN_0c736c5c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  iVar10 = *piRam2013bdb4;
  uVar6 = param_3[1];
  uVar7 = *param_3 - (uVar6 >> 1);
  iVar9 = iVar10 + 0x2d;
  if (!CARRY4(uVar6,uVar7)) {
    uVar8 = uVar7 - 0x962;
    do {
      uVar5 = uVar8 >> 3;
      if (uVar8 < 0x4f) {
        bVar2 = *(byte *)(iVar9 + uVar5);
        bVar11 = (*(byte *)(param_3 + 2) & 1) == 0;
        bVar1 = (byte)(1 << (uVar8 & 7));
        if (bVar11) {
          bVar2 = bVar2 | bVar1;
        }
        else {
          *(byte *)(iVar9 + uVar5) = bVar2 & ~bVar1;
        }
        if (bVar11) {
          *(byte *)(iVar9 + uVar5) = bVar2;
        }
      }
      uVar5 = uVar8 + 0x963;
      uVar8 = uVar8 + 1;
    } while (uVar5 <= uVar6 + uVar7);
  }
  if (-1 < (int)((uint)*(byte *)(param_3 + 2) << 0x1e)) {
    status_init(param_3);
    FUN_0c7341f4();
    return;
  }
  puVar3 = (undefined4 *)ctrl_data_init(10);
  uVar4 = *(undefined4 *)(iVar10 + 0x31);
  *puVar3 = *(undefined4 *)(iVar10 + 0x2d);
  puVar3[1] = uVar4;
  *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(iVar10 + 0x35);
  *(byte *)((int)puVar3 + 9) = *(byte *)((int)puVar3 + 9) & 0x7f;
  FUN_0c73e50c(0,puVar3,0x8874c3f);
  puVar3 = (undefined4 *)ctrl_data_init(5);
  uVar8 = 0;
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  uVar6 = 2;
  uVar7 = 2;
  while( true ) {
    uVar5 = uVar7;
    uVar7 = uVar5 + 2;
    if (((int)(uint)*(byte *)(iVar9 + (uVar6 - 1 >> 3)) >> (uVar6 - 1 & 7) & 1U) != 0) {
      if ((((int)(uint)*(byte *)(iVar9 + (uVar6 >> 3)) >> (uVar6 & 7)) << 0x1f < 0) &&
         (((int)(uint)*(byte *)(iVar9 + (uVar6 + 1 >> 3)) >> (uVar6 + 1 & 7)) << 0x1f < 0)) {
        *(byte *)((int)puVar3 + (uVar8 >> 3)) =
             (byte)(1 << (uVar8 & 7)) | *(byte *)((int)puVar3 + (uVar8 >> 3));
      }
    }
    uVar8 = uVar8 + 1;
    if (uVar8 == 0x25) break;
    uVar6 = uVar7;
    if (10 < uVar8) {
      uVar6 = uVar5 + 4;
    }
  }
  FUN_0c73e50c(0,puVar3,0x89b2014);
  status_init(param_3);
  FUN_0c7341f4();
  return;
}


