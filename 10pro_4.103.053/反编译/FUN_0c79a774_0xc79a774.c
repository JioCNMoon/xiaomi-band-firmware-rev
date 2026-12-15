// FUN_0c79a774 @ 0xc79a774  (thumb)

uint FUN_0c79a774(int param_1,uint *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int extraout_r1;
  int iVar2;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_128 [260];
  
  if (param_1 == param_4) {
    FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,0x2cc8ea2c,0x2cc8e9e0);
  }
  else {
    FUN_0ca46938(auStack_128,0x100,0x2cc9738c,0x2cc8ea2c,param_1,0x2cca4a5c);
  }
  puVar1 = (uint *)FUN_0ca57fd4(0x5f0);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc97394,0x2cca1904,0x2cde25ec);
    return 0xffffffff;
  }
  uVar7 = FUN_0c79a50c(auStack_128,puVar1,0x5f0);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  uVar4 = (uint)uVar7;
  if ((int)uVar4 < 1) {
    FUN_0ca57f88(puVar1);
    return 0xffffffff;
  }
  if (4 < uVar4) {
    uVar3 = uVar4 - 5;
    if ((uVar3 * 0x38e38e39 >> 1 | uVar3 * -0x80000000) < 0xe38e38f) {
      iVar2 = uVar3 * 0x38e38e39;
      uVar4 = uVar3 / 0x12;
      if (uVar3 < 0x5fa) {
        iVar5 = uVar4 * 0x12;
        uVar3 = iVar5 + 8;
        uVar6 = uVar4;
      }
      else {
        uVar6 = 0x54;
        FUN_0ca4ef40(4,0,0x2cc973fc,0x2cca1904,0x2cde25cc,uVar4,0x54);
        uVar3 = 0x5f0;
        iVar5 = 0x5e8;
        iVar2 = extraout_r1_01;
      }
      if (*puVar1 != uVar6) {
        FUN_0ca4ef40(6,0,0x2cc97434,0x2cca1904,0x2cde25cc,*puVar1,uVar6);
        iVar2 = extraout_r1_00;
      }
      if (uVar3 <= param_3) {
        *(char *)(param_2 + 1) = (char)puVar1[1];
        *param_2 = uVar6;
        *(undefined2 *)((int)param_2 + 6) = 0;
        *(undefined1 *)((int)param_2 + 5) = 1;
        func_0x0c595e30(param_2 + 2,(int)puVar1 + 5,iVar5);
        iVar2 = extraout_r1;
        goto LAB_0c79a810;
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc973bc,0x2cca1904,0x2cde25cc,uVar4,5,0x12);
      iVar2 = extraout_r1_02;
    }
  }
  uVar3 = 0xffffffff;
LAB_0c79a810:
  FUN_0ca57f88(puVar1,iVar2);
  return uVar3;
}


