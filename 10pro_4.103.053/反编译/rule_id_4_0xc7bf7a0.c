// rule_id_4 @ 0xc7bf7a0  (thumb)

void rule_id_4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [36];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((((iRam201120bc != 0) && (pbVar2 = *(byte **)(iRam201120bc + 0x3c), pbVar2 != (byte *)0x0))
        && (-1 < param_3)) && (param_3 < (int)(uint)*pbVar2)) {
      if (*(int *)(pbVar2 + param_3 * 0x10 + 4) != 0) {
        uVar4 = *(undefined4 *)(pbVar2 + param_3 * 0x10 + 0xc);
        uVar5 = *(undefined4 *)(pbVar2 + param_3 * 0x10 + 8);
        func_0x0c596e18(auStack_40,0,0x20);
        uVar3 = *(ushort *)(pbVar2 + param_3 * 0x10 + 0x10) / 0x3c;
        uVar1 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,uVar3,
                             (uint)*(ushort *)(pbVar2 + param_3 * 0x10 + 0x10) * -0x77777777);
        FUN_0ca46938(auStack_40,0x20,uVar1,uVar3);
        FUN_0c5f7534(param_2,uVar4,uVar5,auStack_40,0,0);
        *(int *)(param_2 + 0x18) = param_3;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9cf38,0x2cc91070,0x2cde5b64);
  return;
}


