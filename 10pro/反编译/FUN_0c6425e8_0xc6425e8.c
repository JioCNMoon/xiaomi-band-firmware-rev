// FUN_0c6425e8 @ 0xc6425e8  (thumb)

undefined4
FUN_0c6425e8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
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
  FUN_0c180de8(auStack_138);
  FUN_0c180e4c(auStack_138,param_1,0x80);
  uStack_148 = *param_2;
  uStack_144 = param_2[1];
  uStack_140 = param_2[2];
  uStack_13c = param_2[3];
  iVar1 = FUN_0c182650(auStack_138,param_3,&uStack_15c,&uStack_148,&uStack_158,param_4,param_5);
  FUN_0c180df8(auStack_138);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc10b88,0x2cc10980,0x2cd494b0,iVar1);
  return 1;
}


