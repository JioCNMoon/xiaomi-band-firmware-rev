// tm_hour_5 @ 0xc7bfa98  (thumb)

byte * tm_hour_5(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_40 [32];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9cfc0,0x2cc91070,0x2cde5b38);
    pbVar4 = (byte *)0x0;
  }
  else {
    pbVar4 = pbRam201120bc;
    if ((pbRam201120bc != (byte *)0x0) &&
       (pbVar3 = *(byte **)(pbRam201120bc + 0x3c), pbVar4 = pbVar3, pbVar3 != (byte *)0x0)) {
      if ((param_2 < 0) || ((int)(uint)*pbVar3 <= param_2)) {
        return (byte *)0x0;
      }
      pbVar4 = *(byte **)(pbVar3 + param_2 * 0x10 + 4);
      if (pbVar4 != (byte *)0x0) {
        uVar6 = *(undefined4 *)(pbVar3 + param_2 * 0x10 + 0xc);
        uVar7 = *(undefined4 *)(pbVar3 + param_2 * 0x10 + 8);
        func_0x0c596e18(auStack_40,0,0x20);
        uVar5 = *(ushort *)(pbVar3 + param_2 * 0x10 + 0x10) / 0x3c;
        uVar2 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,uVar5,
                             (uint)*(ushort *)(pbVar3 + param_2 * 0x10 + 0x10) * -0x77777777);
        FUN_0ca46938(auStack_40,0x20,uVar2,uVar5);
        pbVar4 = (byte *)FUN_0c5f6ed4(param_1);
        if (pbVar4 == (byte *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7bfb7e);
          iRam00000018 = param_2;
          (*pcVar1)();
        }
        FUN_0c5f7ab4(pbVar4,1);
        FUN_0c5f7ac4(pbVar4,1);
        FUN_0c5f6f20(pbVar4,uVar6,uVar7,auStack_40,0,0,0);
        uVar2 = FUN_0c5f77ac(pbVar4);
        func_0x0c595b38(uVar2,1,0);
        FUN_0c5f7aa4(pbVar4,0);
        func_0x0c595e50(pbVar4,0xc7bf621,4,0);
        *(int *)(pbVar4 + 0x18) = param_2;
      }
    }
  }
  return pbVar4;
}


