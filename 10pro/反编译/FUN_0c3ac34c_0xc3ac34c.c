// FUN_0c3ac34c @ 0xc3ac34c  (thumb)

undefined4
FUN_0c3ac34c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [40];
  
  *param_4 = param_1;
  param_4[1] = param_3;
  param_4[2] = param_4;
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r6;
  param_4[5] = unaff_r7;
  uStack_58 = uRam2cb79498;
  uStack_54 = uRam2cb7949c;
  uStack_50 = uRam2cb794a0;
  uStack_4c = uRam2cb794a4;
  uStack_48 = uRam2cb794a8;
  uStack_44 = uRam2cb794ac;
  uStack_40 = uRam2cb794b0;
  func_0x0c4c8980(auStack_3c,0,0x24);
  FUN_0c12a8bc((int)&uStack_40 + 3,0x25,0x2cb794b4,param_1[2]);
  iVar1 = FUN_0c0f9e48(*param_1);
  if (-1 < iVar1) {
    *param_1 = 0xffffffff;
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_0c130d20(6,0x2cb794e8,0x2cb794c0,&uStack_58);
    return 1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb794cc,0x2cb794c0,*puVar2,&uStack_58);
  return 0;
}


