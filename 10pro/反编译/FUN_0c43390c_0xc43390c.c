// FUN_0c43390c @ 0xc43390c  (thumb)

void FUN_0c43390c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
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
  iVar5 = iStack_158;
  iVar4 = iStack_15c;
  iVar7 = iStack_160;
  iVar1 = codePointAt();
  if (iVar1 == 1) {
    if (iVar5 == 1) {
      uVar2 = FUN_0c125c38(uRam2cd1a758);
      FUN_0c12a8bc(auStack_128,0x80,0x2cb417c4,uVar2);
      iVar6 = func_0x0c4c85b0(auStack_128);
      uVar2 = FUN_0c125c38(*(undefined4 *)((iVar7 + -1) * 4 + 0x2cd1a90c));
      iVar7 = 0x80 - iVar6;
      puVar3 = (undefined2 *)((int)auStack_128 + iVar6);
    }
    else {
      uVar2 = FUN_0c125c38(*(undefined4 *)((iVar7 + -1) * 4 + 0x2cd1a90c));
      iVar7 = 0x80;
      puVar3 = auStack_128;
    }
    FUN_0c12a8bc(puVar3,iVar7,0x2cb417c4,uVar2);
    iVar7 = func_0x0c4c85b0(auStack_128);
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar4 + -1) * 4 + 0x2cd1a840));
    FUN_0c12a8bc((int)auStack_128 + iVar7,0x80 - iVar7,0x2cb417c4,uVar2);
  }
  else {
    auStack_128[0] = 0x20;
  }
  func_0x0c4c9490(param_1,auStack_128);
  func_0x0c4c8980(auStack_a8,0,0x80);
  iVar7 = check_tmp_file(uStack_164,iStack_160,iStack_15c,iStack_158,iVar1,iStack_140 + 0x76c,
                         iStack_144 + 1,uStack_148);
  iVar4 = miwear_dfx_file_manager_append_line(iStack_140 + 0x76c,iStack_144 + 1,uStack_148,iVar1);
  iVar1 = FUN_0c42c9a8(iStack_140 + 0x76c,iStack_144 + 1,uStack_148,iVar1);
  if ((iVar7 != 0) && (iVar5 == 0)) {
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar7 + -1) * 4 + 0x2cd1a818));
    FUN_0c12a8bc(auStack_a8,0x80,0x2cb417c4,uVar2);
  }
  if (iVar4 != 0) {
    iVar7 = func_0x0c4c85b0(auStack_a8);
    iVar5 = func_0x0c4c85b0(auStack_128);
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar4 + -1) * 4 + 0x2cd1a7c4));
    FUN_0c12a8bc(auStack_a8 + iVar7,0x80 - iVar5,0x2cb417c4,uVar2);
  }
  if (iVar1 != 0) {
    iVar7 = func_0x0c4c85b0(auStack_a8);
    iVar4 = func_0x0c4c85b0(auStack_128);
    uVar2 = FUN_0c125c38(*(undefined4 *)((iVar1 + -1) * 4 + 0x2cd1a764));
    FUN_0c12a8bc(auStack_a8 + iVar7,0x80 - iVar4,0x2cb417c4,uVar2);
  }
  func_0x0c4c9490(param_2,auStack_a8);
  return;
}


