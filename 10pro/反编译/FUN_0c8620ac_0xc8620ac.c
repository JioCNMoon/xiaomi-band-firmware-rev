// FUN_0c8620ac @ 0xc8620ac  (thumb)

undefined4 FUN_0c8620ac(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined1 auStack_103 [239];
  
  if (param_2 != 0) {
    uStack_118 = uRam2cca5a98;
    uStack_114 = uRam2cca5a9c;
    uStack_110 = uRam2cca5aa0;
    uStack_10c = uRam2cca5aa4;
    uStack_108 = uRam2cca5aa8;
    func_0x0c4c8980(auStack_103,0,0xeb);
    uStack_104 = 0x2f;
    func_0x0c4c7f10(auStack_103,param_3);
    FUN_0c978d34(param_1,param_2,&uStack_118);
    FUN_0c97993c(param_1 + 0x10);
    return 0;
  }
  return 0;
}


