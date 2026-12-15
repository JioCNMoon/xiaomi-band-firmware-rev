// FUN_0c9fe03c @ 0xc9fe03c  (thumb)

int FUN_0c9fe03c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_44 [8];
  undefined4 auStack_24 [4];
  
  if (puRam2012e0d0 == (undefined4 *)0x0) {
    iVar2 = -0xb;
  }
  else {
    iVar2 = (**(code **)*puRam2012e0d0)(puRam2012e0d0,auStack_44);
    if (iVar2 == 0) {
      puVar1 = auStack_44;
      do {
        puVar7 = puVar1;
        puVar6 = param_1;
        uVar3 = puVar7[1];
        uVar4 = puVar7[2];
        uVar5 = puVar7[3];
        *puVar6 = *puVar7;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        param_1 = puVar6 + 4;
        puVar1 = puVar7 + 4;
      } while (puVar7 + 4 != auStack_24);
      uVar3 = puVar7[5];
      uVar4 = puVar7[6];
      puVar6[4] = puVar7[4];
      puVar6[5] = uVar3;
      puVar6[6] = uVar4;
      return 0;
    }
  }
  return iVar2;
}


