//  @ 0xc1a6a58  (thumb)

void FUN_0c1a6a58(int param_1,int param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  undefined8 uVar9;
  
  bVar3 = *(char *)(param_1 + 0x2a9) + param_3;
  *(byte *)(param_1 + 0x2a9) = bVar3;
  *(char *)(param_1 + param_2 + 0x2aa) = *(char *)(param_1 + param_2 + 0x2aa) + param_3;
  if (2 < param_2) {
    *(char *)(param_1 + 0x2a8) = param_3 + *(char *)(param_1 + 0x2a8);
  }
  if (0x3b < bVar3) {
    if (*(byte *)(param_1 + 0x2a8) < 0x1e) {
      iVar4 = 0;
      fVar8 = 0.0;
      iVar2 = 0;
      pbVar1 = (byte *)(param_1 + 0x2a9);
      do {
        pbVar1 = pbVar1 + 1;
        iVar7 = iVar2 * (uint)*pbVar1;
        iVar2 = iVar2 + 1;
        fVar8 = fVar8 + (float)(longlong)iVar7;
        iVar4 = iVar4 + (uint)*pbVar1;
      } while (iVar2 != 3);
      bRam200be6eb = func_0x0c48ee98(fVar8 / (float)(longlong)iVar4);
      if (1 < bRam200be6eb) {
        bRam200be6eb = 2;
      }
    }
    else {
      iVar4 = 0;
      fVar8 = 0.0;
      iVar2 = 3;
      pbVar1 = (byte *)(param_1 + 0x2ac);
      do {
        pbVar1 = pbVar1 + 1;
        iVar7 = iVar2 * (uint)*pbVar1;
        iVar2 = iVar2 + 1;
        fVar8 = fVar8 + (float)(longlong)iVar7;
        iVar4 = iVar4 + (uint)*pbVar1;
      } while (iVar2 != 6);
      bRam200be6eb = func_0x0c48ee98(fVar8 / (float)(longlong)iVar4);
      if (bRam200be6eb < 3) {
        bRam200be6eb = 3;
      }
      sRam200be6e4 = sRam200be6e4 + 1;
    }
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    func_0x0c06b0e8(7,0x2c678504,0x2c676d30,bRam200be6eb);
    uVar5 = (uint)bRam200be6eb;
    uVar6 = *(undefined4 *)(param_1 + 0x1f0);
    uVar9 = func_0x0c486a24(*(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x204),1000,0
                           );
    func_0x0c06b0e8(7,0x2c67851f,0x2c676d30,*(undefined4 *)(param_1 + 0x208),uVar9,uVar6,uVar5);
  }
  return;
}


