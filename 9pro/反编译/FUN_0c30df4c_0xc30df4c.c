// FUN_0c30df4c @ 0xc30df4c  (thumb)

uint FUN_0c30df4c(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar2 = (uint)*(byte *)(param_1 + 1);
  pbVar6 = (byte *)*param_1;
  uVar5 = 8 - uVar2 & 0xff;
  bVar1 = *pbVar6;
  if (param_2 < uVar5) {
    uVar5 = (int)(uint)bVar1 >> uVar2 & 0xffU & (1 << (param_2 & 0xff)) - 1U;
  }
  else {
    *param_1 = pbVar6 + 1;
    uVar5 = (((1 << (param_2 - uVar5 & 0xff)) - 1U & (uint)pbVar6[1]) << uVar5 |
            (int)(uint)bVar1 >> uVar2) & 0xff;
  }
  uVar2 = uVar2 + (param_2 - 8);
  uVar4 = (uVar2 & 0xff) + 8;
  uVar3 = (char)uVar4;
  if (7 < (uVar4 & 0xff)) {
    uVar3 = (char)uVar2;
  }
  *(undefined1 *)(param_1 + 1) = uVar3;
  return uVar5;
}


