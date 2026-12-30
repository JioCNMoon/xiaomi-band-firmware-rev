// FUN_0c373d88 @ 0xc373d88  (thumb)

void FUN_0c373d88(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [132];
  
  func_0x0c4c8980(auStack_a0,0,0x80);
  uVar1 = func_0x0c4c85b0(param_1);
  if (uVar1 < 0xb) {
    uStack_dc = CONCAT31(uStack_dc._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_dc + 1;
    if (uVar1 != 0) goto LAB_0c373fd0;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar5);
    uStack_dc = uVar5 | 1;
    uStack_d8 = uVar1;
    iStack_d4 = iVar3;
LAB_0c373fd0:
    iVar3 = func_0x0c4c8db0(iVar3,param_1,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uStack_d0 = 0x2f02;
  puVar2 = (uint *)FUN_0c15d1c0(&uStack_dc,(int)&uStack_d0 + 1,1);
  uStack_c4 = *puVar2;
  uStack_c0 = puVar2[1];
  uStack_bc = puVar2[2];
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_b8 + 1;
    if (uVar1 != 0) goto LAB_0c373fa8;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar5);
    uStack_b8 = uVar5 | 1;
    uStack_b4 = uVar1;
    iStack_b0 = iVar3;
LAB_0c373fa8:
    iVar3 = func_0x0c4c8db0(iVar3,param_2,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  iVar3 = iStack_b0;
  uVar1 = uStack_b4;
  if (-1 < (int)(uStack_b8 << 0x1f)) {
    iVar3 = (int)&uStack_b8 + 1;
    uVar1 = uStack_b8 >> 1 & 0x7f;
  }
  puVar2 = (uint *)FUN_0c15d1c0(&uStack_c4,iVar3,uVar1);
  uStack_ac = *puVar2;
  uStack_a8 = puVar2[1];
  uStack_a4 = puVar2[2];
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  if ((int)(uStack_b8 << 0x1f) < 0) {
    FUN_0c688864(iStack_b0,uStack_b8 & 0xfffffffe);
  }
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
  }
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(uStack_c8,uStack_d0 & 0xfffffffe);
  }
  if ((int)(uStack_dc << 0x1f) < 0) {
    FUN_0c688864(iStack_d4,uStack_dc & 0xfffffffe);
  }
  FUN_0c130bd8(auStack_a0,param_2,0x7f);
  FUN_0c13097c(auStack_a0,0x2cb77530);
  uVar1 = FUN_0c12bcd8();
  FUN_0c36f560();
  lVar6 = FUN_0c36f580();
  FUN_0c36f560();
  uVar7 = FUN_0c36f580();
  iVar4 = (uint)uVar7 - 0x7e900;
  iVar3 = (int)((ulonglong)uVar7 >> 0x20) - (uint)((uint)uVar7 < 0x7e900);
  lVar6 = lVar6 + 0x15180;
  FUN_0c130d20(6,0x2cb72624,0x2cb725ac,uVar1,lVar6,iVar4,iVar3);
  FUN_0c36f560();
  lVar8 = FUN_0c36f580();
  if ((int)(uint)((uint)(lVar8 + 0x1517f) < uVar1) <= (int)((ulonglong)(lVar8 + 0x1517f) >> 0x20)) {
    FUN_0c36f560();
    uVar7 = FUN_0c36f580();
    if ((int)(uint)(uVar1 < (uint)uVar7 - 0x7e900) <=
        (int)-((int)((ulonglong)uVar7 >> 0x20) - (uint)((uint)uVar7 < 0x7e900))) {
      uVar1 = uStack_a4;
      if (-1 < (int)(uStack_ac << 0x1f)) {
        uVar1 = (int)&uStack_ac + 1;
      }
      FUN_0c130d20(6,0x2cb72644,0x2cb725ac,uVar1);
      goto joined_r0x0c373f40;
    }
  }
  uVar1 = uStack_a4;
  if (-1 < (int)(uStack_ac << 0x1f)) {
    uVar1 = (int)&uStack_ac + 1;
  }
  FUN_0c130d20(6,0x2cb72660,0x2cb725ac,uVar1,lVar6,iVar4,iVar3);
  uVar1 = uStack_a4;
  if (-1 < (int)(uStack_ac << 0x1f)) {
    uVar1 = (int)&uStack_ac + 1;
  }
  hostname(uVar1);
joined_r0x0c373f40:
  if ((int)(uStack_ac << 0x1f) < 0) {
    FUN_0c688864(uStack_a4,uStack_ac & 0xfffffffe);
    return;
  }
  return;
}


