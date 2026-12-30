// FUN_0c861414 @ 0xc861414  (thumb)

void FUN_0c861414(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint uVar7;
  
  puVar4 = (undefined4 *)FUN_0c689664();
  *(undefined4 *)(unaff_r4 + 8) = 0x11;
  *(undefined4 *)(unaff_r4 + 0xc) = 0xe;
  *(char *)((int)puVar4 + 0xe) = (char)unaff_r5;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  *(undefined4 **)(unaff_r4 + 0x10) = puVar4;
  *(undefined4 *)(unaff_r4 + 0x14) = 0x1e;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db0;
  puVar4[1] = uRam2cb85db4;
  uVar3 = uRam2cb85dbc;
  *puVar4 = uVar1;
  puVar4[2] = uVar2;
  *(undefined2 *)(puVar4 + 3) = uVar3;
  uVar5 = func_0x0c4c85b0(param_2);
  if (uVar5 < 0xb) {
    *(char *)(unaff_r7 + 8) = (char)(uVar5 << 1);
    iVar6 = unaff_r7 + 9;
    if (uVar5 == 0) goto LAB_0c861454;
  }
  else {
    uVar7 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar7);
    *(uint *)(unaff_r7 + 8) = uVar7 | 1;
    *(uint *)(unaff_r7 + 0xc) = uVar5;
    *(int *)(unaff_r7 + 0x10) = iVar6;
  }
  iVar6 = func_0x0c4c8db0(iVar6,param_2,uVar5);
LAB_0c861454:
  *(undefined1 *)(iVar6 + uVar5) = 0;
  *(undefined2 *)(unaff_r7 + 0x14) = param_3;
  *(undefined2 *)(unaff_r7 + 0x16) = 0;
  FUN_0c86124c();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return;
}


