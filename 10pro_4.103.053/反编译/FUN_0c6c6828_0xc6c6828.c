// FUN_0c6c6828 @ 0xc6c6828  (thumb)

void FUN_0c6c6828(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6c418,0x2cc6cf4c,0x2cdd1be8);
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x4c) << 0x1f)) {
      if ((int)((uint)*(byte *)(param_1 + 0x16) << 0x1d) < 0) {
        iVar7 = *(int *)(param_1 + 0xc);
        if (iVar7 == 0) {
          iVar7 = 0x2ccef414;
        }
        FUN_0ca4ef40(6,0,0x2cc6c478,0x2cc6cf4c,0x2cdd1be8,iVar7);
        pcVar8 = *(code **)(param_1 + 0x24);
      }
      else {
        pcVar8 = *(code **)(param_1 + 0x24);
      }
      if (pcVar8 == (code *)0x0) {
        uVar5 = 0x2ccef414;
      }
      else {
        uVar5 = (*pcVar8)(param_1);
      }
      FUN_0ca4ef40(6,0,0x2cc6c4a4,0x2cc6cf4c,0x2cdd1be8,uVar5);
      uVar9 = *(undefined4 *)(param_1 + 0x10);
      puVar6 = (undefined4 *)func_0x0c5971d0(param_2 + 4);
      if (puVar6 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1be8,uVar5);
      }
      else {
        puVar6[2] = 0;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[2] = *(undefined4 *)(param_1 + 0xc);
        pcVar8 = *(code **)(param_1 + 0x24);
        if (pcVar8 != (code *)0x0) {
          pcVar8 = (code *)(*pcVar8)(param_1);
        }
        FUN_0c6c6424(puVar6,pcVar8);
        uVar2 = *(undefined2 *)(param_1 + 0x14);
        puVar6[3] = uVar9;
        *(undefined2 *)puVar6 = uVar2;
        bVar1 = *(byte *)(puVar6 + 5);
        bVar3 = (byte)((((uint)*(byte *)(param_1 + 0x4c) << 0x1e) >> 0x1f) << 3);
        *(byte *)(puVar6 + 5) = bVar1 & 0xf7 | bVar3;
        bVar4 = (byte)((((uint)*(byte *)(param_1 + 0x16) << 0x1e) >> 0x1f) << 2);
        *(byte *)(puVar6 + 5) = bVar1 & 0xf3 | bVar3 | bVar4;
        *(byte *)(puVar6 + 5) =
             bVar1 & 0xf1 | bVar3 | bVar4 |
             (byte)((((uint)*(byte *)(param_1 + 0x16) << 0x1d) >> 0x1f) << 1);
      }
      return;
    }
    iVar7 = *(int *)(param_1 + 0xc);
    if (iVar7 == 0) {
      iVar7 = 0x2ccef414;
    }
    FUN_0ca4ef40(6,0,0x2cc6c454,0x2cc6cf4c,0x2cdd1be8,iVar7);
    return;
  }
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 == 0) {
    iVar7 = 0x2ccef414;
  }
  FUN_0ca4ef40(4,0,0x2cc6c430,0x2cc6cf4c,0x2cdd1be8,iVar7);
  return;
}


