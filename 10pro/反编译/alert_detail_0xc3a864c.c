// alert_detail @ 0xc3a864c  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c46873c) overlaps instruction at (ram,0x0c46873a)
    */

void alert_detail(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  undefined1 *puVar6;
  undefined4 in_cr6;
  float extraout_s14;
  float fVar7;
  float fVar8;
  float unaff_s16;
  undefined8 uVar9;
  undefined1 auStack_10 [4];
  
  puVar6 = auStack_10;
  iVar2 = func_0x0c39d68c();
  if (*(char *)(iVar2 + 7) == '\0') {
    switch(*(undefined1 *)(param_1[4] + 0xf)) {
    case 1:
      *(short *)(param_1[3] + 0x4a) = *(short *)(param_1[3] + 0x4a) + 1;
      return;
    case 2:
      *(short *)(param_1[3] + 0x48) = *(short *)(param_1[3] + 0x48) + 1;
      return;
    case 3:
      *(short *)(param_1[3] + 0x46) = *(short *)(param_1[3] + 0x46) + 1;
      return;
    case 4:
      *(short *)(param_1[3] + 0x44) = *(short *)(param_1[3] + 0x44) + 1;
      return;
    case 5:
      *(short *)(param_1[3] + 0x42) = *(short *)(param_1[3] + 0x42) + 1;
      return;
    default:
      return;
    }
  }
  uVar9 = func_0x0c3a8490(param_1,*(undefined1 *)(param_1[4] + 0xe));
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  uVar3 = (int)uVar9 - 1;
  if (4 < uVar3) {
    iVar2 = param_1[3];
    func_0x0c130d20(7,0x2cb79110,0x2cb78308,*(undefined2 *)(iVar2 + 0x4a),
                    *(undefined2 *)(iVar2 + 0x48),*(undefined2 *)(iVar2 + 0x46),
                    *(undefined2 *)(iVar2 + 0x44),*(undefined2 *)(iVar2 + 0x42));
    return;
  }
  fVar7 = extraout_s14;
  switch(uVar3) {
  case 0:
    coprocessor_load(8,in_cr6,(*(uint *)(&UNK_0c3a86c0 + uVar3 * 4) & 0xfffffffe) + 0x280);
    func_0x0c4c8960(uVar3,1);
    func_0x0c4c8960(param_1[3],1);
    func_0x0c4c8960();
    func_0x0c4c9188(param_1[7],2,0);
    fVar8 = ((float)(longlong)unaff_r5 - 86.0) / 274.0;
    fVar7 = fVar8 * 255.0;
    func_0x0c4c8e30(param_1[7],(uint)(0.0 < fVar7) * (int)fVar7 & 0xff,0);
    iVar2 = (int)(-fVar8 * 80.0 + 160.0);
    if ((int)param_1[0x1f] < 1) {
      iVar5 = 0x100;
    }
    else {
      iVar5 = (iVar2 << 8) / (int)param_1[0x1f];
    }
    func_0x0c4c81b8(param_1[1],iVar5);
    func_0x0c4c8628(param_1[1],iVar2);
    func_0x0c4c9188(param_1[1],2,0);
    if (unaff_r5 == 0x168) {
      func_0x0c4c91b0();
      func_0x0c4c8960(param_1[1],1);
      func_0x0c4c8960(*param_1,0x10);
    }
    return;
  case 1:
    puVar6 = (undefined1 *)(uint)*(byte *)((int)param_1 + 0xb);
  case 2:
    goto code_r0x0c46874a;
  case 3:
    break;
  case 4:
    unaff_r5 = iVar2;
    if (iVar2 == 0x56) {
      func_0x0c4c91b0(&UNK_0c3a86c0,2);
      uVar3 = param_1[7];
    }
  }
  fVar7 = 62.0;
  unaff_s16 = 86.0 - (float)(longlong)unaff_r5;
code_r0x0c46874a:
  fVar7 = unaff_s16 / fVar7;
  *(uint *)(puVar6 + 4) = (uint)(0.0 < fVar7 * 255.0) * (int)(fVar7 * 255.0);
  func_0x0c4c8e30(uVar3,puVar6[4],0);
  iVar2 = (int)(-fVar7 * 80.0 + 160.0);
  uVar4 = param_1[1];
  if ((int)param_1[0x1f] < 1) {
    iVar5 = 0x100;
  }
  else {
    iVar5 = (iVar2 << 8) / (int)param_1[0x1f];
  }
  *(int *)(puVar6 + 4) = iVar2;
  func_0x0c4c81b8(uVar4,iVar5);
  func_0x0c4c8628(param_1[1],*(undefined4 *)(puVar6 + 4));
  func_0x0c4c9188(param_1[1],2,0,unaff_r5);
  func_0x0c4c8ef0(param_1[2],param_1[1],0xe,0,0x18);
  func_0x0c4c8ef0(param_1[3],param_1[2],0xe,0,5);
  if (unaff_r5 < 0x43) {
    func_0x0c4c8e30(param_1[2],0);
    func_0x0c4c8e30(param_1[3],0);
    func_0x0c4c9188(param_1[7],2,0,(int)((1.0 - fVar7) * 142.0));
    if (unaff_r5 == 0x18) {
      func_0x0c4c8960(*param_1,0x10);
      func_0x0c4c8960(param_1[1],1);
      func_0x0c4c8960(param_1[2],1);
      func_0x0c4c8960(param_1[3],1);
      return;
    }
  }
  else {
    fVar8 = (1.0 - unaff_s16 / 20.0) * 255.0;
    *(uint *)(puVar6 + 4) = (uint)(0.0 < fVar8) * (int)fVar8;
    uVar1 = puVar6[4];
    func_0x0c4c8e30(param_1[2],uVar1,0);
    func_0x0c4c8e30(param_1[3],uVar1,0);
    func_0x0c4c9188(param_1[7],2,0,(int)((1.0 - fVar7) * 142.0));
  }
  return;
}


