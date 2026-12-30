// FUN_0c1d95d4 @ 0xc1d95d4  (thumb)

void FUN_0c1d95d4(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_204 [8];
  undefined1 auStack_1fc [96];
  undefined4 uStack_19c;
  int aiStack_188 [89];
  
  puVar4 = auStack_1fc;
  FUN_0c1d94f8(param_1,aiStack_188,puVar4,auStack_204);
  uVar2 = piRam200bf4a4;
  bVar3 = (byte)puVar4;
  piRam200bf4a4 = aiStack_188;
  if ((*(byte *)(param_1 + 0x3c) & 0x1f) == 6) {
    iVar5 = *param_4;
    iVar1 = iVar5;
    if (iVar5 == -0xff0100) {
      bVar3 = *(byte *)(aiStack_188[0] + 0x10) & 0xf7;
      iVar1 = aiStack_188[0];
    }
    if (iVar5 == -0xff0100) {
      *(byte *)(iVar1 + 0x10) = bVar3;
    }
  }
  for (uVar6 = 0; uVar6 < param_3 - 1U; uVar6 = uVar6 + 1) {
    disconnect_all_devices(uStack_19c,param_4,param_2,param_2 + 4);
    param_2 = param_2 + 4;
  }
  piRam200bf4a4 = (int *)uVar2;
  FUN_0c066740(*(undefined4 *)(aiStack_188[0] + 0x60),0x58);
  FUN_0c1d8498(*(undefined4 *)(aiStack_188[0] + 0x60));
  FUN_0c1bb38a(param_1);
  return;
}


