// FUN_0c2d8878 @ 0xc2d8878  (thumb)

int FUN_0c2d8878(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_24;
  
  puVar7 = (undefined4 *)*param_1;
  pcVar3 = (code *)((undefined4 *)*puVar7)[2];
  iVar1 = (*pcVar3)(*(undefined4 *)*puVar7,pcVar3,1,0,puVar7 + 0x14);
  if (iVar1 == 0) {
    uVar2 = (*(code *)puVar7[0x12])(param_2,param_3);
    uVar5 = puVar7[0x26];
    uVar4 = puVar7[0x28] - 1 & uVar2;
    if (-(puVar7[0x27] + puVar7[0x25] + (uint)CARRY4(uVar5,puVar7[0x24])) <
        (uint)(uVar5 + puVar7[0x24] <= uVar4)) {
      uVar4 = uVar5 - 1 & uVar2;
      iVar1 = puVar7[0x16];
    }
    else {
      iVar1 = puVar7[0x16];
    }
    if (iVar1 != 0) {
      for (puVar6 = *(uint **)(puVar7[0x15] + (puVar7[0x17] - 1 & uVar4) * 4); puVar6 != (uint *)0x0
          ; puVar6 = (uint *)puVar6[6]) {
        if (puVar6[1] == 0 && uVar4 == *puVar6) {
          iVar1 = FUN_0c2d87bc(puVar7,&uStack_24,puVar6[2],puVar6[3],&uStack_24);
          if (iVar1 != 0) goto LAB_0c2d8908;
          iVar1 = FUN_0c2d34ec(uStack_24,param_2,param_3,uVar2);
          if (iVar1 != 0) {
            param_1[3] = iVar1;
            param_1[1] = 2;
            return 0;
          }
          break;
        }
      }
    }
    iVar1 = -6;
  }
LAB_0c2d8908:
  param_1[3] = 0;
  param_1[1] = 3;
  return iVar1;
}


