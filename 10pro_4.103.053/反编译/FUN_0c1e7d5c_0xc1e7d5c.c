// FUN_0c1e7d5c @ 0xc1e7d5c  (thumb)

undefined4
FUN_0c1e7d5c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [280];
  
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  FUN_0ca6de9c(auStack_138);
  FUN_0ca6df14(auStack_138,param_1,0x80);
  uStack_148 = *param_2;
  uStack_144 = param_2[1];
  uStack_140 = param_2[2];
  uStack_13c = param_2[3];
  iVar1 = FUN_0ca6f7c8(auStack_138,param_3,&uStack_15c,&uStack_148,&uStack_158,param_4,param_5);
  FUN_0ca6deb0(auStack_138);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd01c8,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a240,iVar1);
  return 1;
}


