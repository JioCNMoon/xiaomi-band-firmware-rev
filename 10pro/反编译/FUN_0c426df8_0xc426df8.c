// FUN_0c426df8 @ 0xc426df8  (thumb)

void FUN_0c426df8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_178;
  int iStack_174;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined1 auStack_154 [12];
  undefined4 uStack_148;
  int iStack_144;
  int iStack_140;
  undefined2 auStack_128 [64];
  undefined1 auStack_a8 [132];
  
  FUN_0c141fe0(0,&uStack_178);
  uVar8 = param_3 * 0x15180;
  bVar9 = CARRY4(uVar8,uStack_178);
  uStack_178 = uVar8 + uStack_178;
  iStack_174 = iStack_174 + ((int)uVar8 >> 0x1f) + (uint)bVar9;
  const_object_test_onRegister(uStack_178,iStack_174,auStack_154);
  func_0x0c4c8980(auStack_128,0,0x80);
  FUN_0c431378(&uStack_164,iStack_140 + 0x76c,iStack_144 + 1,uStack_148);
  iVar1 = iStack_158;
  iVar5 = iStack_15c;
  iVar7 = iStack_160;
  iVar2 = codePointAt();
  if (iVar2 == 1) {
    if (iVar1 == 1) {
      uVar3 = FUN_0c125c38(uRam2cd1a758);
      FUN_0c12a8bc(auStack_128,0x80,0x2cb417c4,uVar3);
      iVar6 = func_0x0c4c85b0(auStack_128);
      uVar3 = FUN_0c125c38(*(undefined4 *)((iVar7 + -1) * 4 + 0x2cd1a90c));
      iVar7 = 0x80 - iVar6;
      puVar4 = (undefined2 *)((int)auStack_128 + iVar6);
    }
    else {
      uVar3 = FUN_0c125c38(*(undefined4 *)((iVar7 + -1) * 4 + 0x2cd1a90c));
      iVar7 = 0x80;
      puVar4 = auStack_128;
    }
    FUN_0c12a8bc(puVar4,iVar7,0x2cb417c4,uVar3);
    iVar7 = func_0x0c4c85b0(auStack_128);
    uVar3 = FUN_0c125c38(*(undefined4 *)((iVar5 + -1) * 4 + 0x2cd1a840));
    FUN_0c12a8bc((int)auStack_128 + iVar7,0x80 - iVar7,0x2cb417c4,uVar3);
  }
  else {
    auStack_128[0] = 0x20;
  }
  func_0x0c4c9490(param_1,auStack_128);
  func_0x0c4c8980(auStack_a8,0,0x80);
  iVar7 = check_tmp_file(uStack_164,iStack_160,iStack_15c,iStack_158,iVar2,iStack_140 + 0x76c,
                         iStack_144 + 1,uStack_148);
  iVar5 = miwear_dfx_file_manager_append_line(iStack_140 + 0x76c,iStack_144 + 1,uStack_148,iVar2);
  iVar2 = FUN_0c42c9a8(iStack_140 + 0x76c,iStack_144 + 1,uStack_148,iVar2);
  if ((iVar7 != 0) && (iVar1 == 0)) {
    uVar3 = FUN_0c125c38(*(undefined4 *)((iVar7 + -1) * 4 + 0x2cd1a818));
    FUN_0c12a8bc(auStack_a8,0x80,0x2cb417c4,uVar3);
  }
  if (iVar5 != 0) {
    iVar7 = func_0x0c4c85b0(auStack_a8);
    uVar3 = FUN_0c125c38(*(undefined4 *)((iVar5 + -1) * 4 + 0x2cd1a7c4));
    FUN_0c12a8bc(auStack_a8 + iVar7,0x80 - iVar7,0x2cb417c4,uVar3);
  }
  if (iVar2 != 0) {
    iVar7 = func_0x0c4c85b0(auStack_a8);
    uVar3 = FUN_0c125c38(*(undefined4 *)((iVar2 + -1) * 4 + 0x2cd1a764));
    FUN_0c12a8bc(auStack_a8 + iVar7,0x80 - iVar7,0x2cb417c4,uVar3);
  }
  func_0x0c4c9490(param_2,auStack_a8);
  return;
}


