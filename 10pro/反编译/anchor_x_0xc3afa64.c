// anchor_x @ 0xc3afa64  (FUN_0c3a2658)

undefined4 anchor_x(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int aiStack_a8 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [104];
  
  uStack_98 = uRam2cb79498;
  uStack_94 = uRam2cb7949c;
  uStack_90 = uRam2cb794a0;
  uStack_8c = uRam2cb794a4;
  uStack_88 = uRam2cb794a8;
  uStack_84 = uRam2cb794ac;
  uStack_80 = uRam2cb794b0;
  func_0x0c4c8980(auStack_7c,0,100);
  func_0x0c36f824(&uStack_98);
  iVar1 = func_0x0c4c85b0(&uStack_98);
  aiStack_a8[0] = 0;
  aiStack_a8[1] = 0;
  aiStack_a8[2] = 0;
  aiStack_a8[3] = 0;
  func_0x0c141fe0(0,aiStack_a8);
  param_1[2] = aiStack_a8[0];
  *(int *)(param_1[3] + 0xc4) = aiStack_a8[0];
  func_0x0c12a8bc((int)&uStack_98 + iVar1,0x80 - iVar1,0x2cb794b4);
  func_0x0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_98);
  iVar1 = func_0x0c110a98(&uStack_98,0x16,0x1b6);
  *param_1 = iVar1;
  if (-1 < iVar1) {
    *(undefined1 *)(param_1 + 1) = 0;
    return 1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar2);
  return 0;
}


