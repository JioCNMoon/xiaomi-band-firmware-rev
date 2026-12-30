// FUN_0c39e28c @ 0xc39e28c  (thumb)

undefined4 FUN_0c39e28c(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puStack_134;
  undefined1 *puStack_130;
  undefined1 *puStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  undefined1 auStack_120 [260];
  
  func_0x0c4c8980(auStack_120,0,0xff);
  iVar1 = FUN_0c31adb0(0x2cb78250,auStack_120,0);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cb78278,0x2cb7826c,0x2cb78250,uVar5);
    *param_1 = 0x47c63e00;
    return 0;
  }
  FUN_0c130d20(6,0x2cb7828c,0x2cb7826c,auStack_120);
  puStack_134 = (undefined1 *)0x0;
  puVar2 = (undefined1 *)FUN_0c130bb0(auStack_120,0x3a);
  if (puVar2 == (undefined1 *)0x0) {
    puStack_130 = puVar2;
    puStack_12c = puVar2;
    puStack_128 = puVar2;
    puStack_124 = puVar2;
    FUN_0c141fe0(0,&puStack_130);
    puVar3 = puStack_130;
  }
  else {
    *puVar2 = 0;
    puVar3 = (undefined1 *)FUN_0c12c2f0(puVar2 + 1,&puStack_134,10);
    if (puVar2 + 1 == puStack_134) goto LAB_0c39e352;
  }
  uVar5 = FUN_0c12cfcc(auStack_120,&puStack_134);
  if (puStack_134 != auStack_120) {
    puStack_130 = (undefined1 *)0x0;
    puStack_12c = (undefined1 *)0x0;
    puStack_128 = (undefined1 *)0x0;
    puStack_124 = (undefined1 *)0x0;
    FUN_0c141fe0(0,&puStack_130);
    if ((uint)-(int)puStack_12c < (uint)(puStack_130 <= puVar3 + 0x3f480)) {
      param_1[2] = puVar3;
      param_1[3] = 0;
      *param_1 = uVar5;
      FUN_0c67ddfc(uVar5,puStack_130,-(uint)(puStack_130 > puVar3 + 0x3f480) - (int)puStack_12c);
      FUN_0c130d20(6,0x2cb7829c,0x2cb7826c);
      return 1;
    }
  }
LAB_0c39e352:
  FUN_0c130d20(3,0x2cb782b0,0x2cb7826c,auStack_120);
  *param_1 = 0x47c63e00;
  return 0;
}


