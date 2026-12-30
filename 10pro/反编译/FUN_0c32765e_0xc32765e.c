// FUN_0c32765e @ 0xc32765e  (thumb)

void FUN_0c32765e(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  
  FUN_0c130d20(6,0x2cb613c4,0x2cb7af00,param_1);
  iVar3 = FUN_0c3249b4(param_1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb613dc,0x2cb7af00);
    return;
  }
  uVar4 = func_0x0c4c85b0(param_1);
  puVar5 = (undefined1 *)FUN_0c324a50(0x2a,param_1,param_1 + uVar4);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
  }
  iVar3 = pause_algo();
  iVar6 = FUN_0c325ba0();
  if ((iVar6 == 0) || (iVar3 == 0)) {
    FUN_0c130d20(3,0x2cb61404,0x2cb7af00);
    return;
  }
  iVar7 = FUN_0c130c48(param_1,0x2cb6141c,9);
  if (iVar7 == 0) {
    puVar14 = &uStack_58;
    xcE(param_1,0x2cb61434,iVar3 + (bRam20105720 + 0x21) * 8,&iStack_5c,iVar3 + 0xe8,puVar14,
        &iStack_54);
    *(float *)(iVar3 + 0xe8) = (float)(longlong)iStack_5c / 1575.42;
    iVar7 = iVar3 + (uint)bRam20105720 * 8;
    uVar12 = *(uint *)(iVar7 + 0x108);
    *(uint *)(iVar7 + 0x108) = uVar12 / 10;
    uVar2 = uRam2cb61456;
    uVar1 = uRam2cb61452;
    if (iStack_54 == 1) {
      *(undefined2 *)(iVar3 + 0xec) = uRam2cb61450;
      *(undefined1 *)(iVar3 + 0xee) = uVar1;
    }
    else if (iStack_54 == 8) {
      *(undefined2 *)(iVar3 + 0xec) = uRam2cb61454;
      *(undefined1 *)(iVar3 + 0xee) = uVar2;
    }
    uVar8 = *(undefined4 *)(iVar3 + 0x110);
    uVar13 = FUN_0c67ddfc((float)(longlong)iStack_5c / 1575.42);
    FUN_0c130d20(1,0x2cb61458,0x2cb7af00,uVar8,iStack_5c,puVar14,uVar13,uStack_58,iStack_54);
    iVar7 = FUN_0c130c48(param_1,0x2cb61428,8);
    if ((iVar7 != 0) || (uVar4 < 0x34)) {
      if (uVar12 < 10) {
        return;
      }
      goto LAB_0c32784e;
    }
  }
  else {
    iVar7 = FUN_0c130c48(param_1,0x2cb61428,8);
    if (iVar7 != 0) {
      return;
    }
    if (uVar4 < 0x34) {
      return;
    }
  }
  uVar10 = *(undefined4 *)(param_1 + 0x1b);
  uVar8 = *(undefined4 *)(param_1 + 0x23);
  uVar9 = *(undefined4 *)(param_1 + 0x27);
  *(undefined4 *)(iVar3 + 0xcc) = *(undefined4 *)(param_1 + 0x1f);
  *(undefined4 *)(iVar3 + 0xd0) = uVar8;
  *(undefined4 *)(iVar3 + 200) = uVar10;
  *(undefined4 *)(iVar3 + 0xd4) = uVar9;
  iVar11 = iVar3 + 200;
  *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(param_1 + 0x2b);
  uVar1 = *(undefined1 *)(param_1 + 0x31);
  *(undefined2 *)(iVar3 + 0xdc) = *(undefined2 *)(param_1 + 0x2f);
  *(undefined1 *)(iVar3 + 0xde) = uVar1;
  AlgoAP(iVar11);
  iVar7 = FUN_0c324984();
  if (iVar7 != 0) {
    FUN_0c32499c(0);
    func_0x0c4c8980(&uStack_50,0,0x28);
    uStack_50 = uRam2cb614a8;
    uStack_4c = uRam2cb614ac;
    uStack_48 = uRam2cb614b0;
    uStack_44 = uRam2cb614b4;
    uStack_40 = uRam2cb614b8;
    uStack_3c = (undefined2)uRam2cb614bc;
    uStack_3a = (undefined1)((uint)uRam2cb614bc >> 0x10);
    FUN_0c130d20(1,0x2cb614c0,0x2cb7af00,&uStack_50);
    FUN_0c130d20(1,0x2cb614dc,0x2cb7af00,iVar11);
    uVar8 = func_0x0c4c85b0(iVar11);
    iVar7 = FUN_0c130c48(iVar11,&uStack_50,uVar8);
    if (iVar7 == 0) {
      CAPTURE_EVENT_MSG_SEND();
      FUN_0c130d20(1,0x2cb61520,0x2cb7af00);
    }
    else {
      CAPTURE_EVENT_MSG_SEND(1);
      FUN_0c130d20(1,0x2cb614f8,0x2cb7af00);
    }
    CAPTURE_EVENT_FILE_SEND();
  }
LAB_0c32784e:
  (**(code **)(iVar6 + 0x20))(*(undefined4 *)(iVar6 + 0x2c),iVar3,0x128);
  AlgoSkiing(0xf);
  FUN_0c130d20(1,0x2cb61544,0x2cb7af00);
  func_0x0c4c8980(iVar3,0,0x128);
  return;
}


