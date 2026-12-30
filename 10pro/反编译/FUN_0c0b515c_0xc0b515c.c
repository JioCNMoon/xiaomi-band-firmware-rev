// FUN_0c0b515c @ 0xc0b515c  (thumb)

void FUN_0c0b515c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined4 in_stack_00000078;
  undefined4 in_stack_00000168;
  short *psVar11;
  short asStack_28 [2];
  
  psVar11 = asStack_28;
  iVar2 = func_0x0c0c7db8();
  uVar3 = FUN_0c07c538();
  uVar4 = FUN_0c07c538();
  puVar5 = (ushort *)FUN_0c0b5078();
  cVar1 = (char)puVar5[1];
  iVar9 = (int)cVar1;
  uVar10 = (uint)*puVar5;
  bVar8 = cVar1 - 1;
  if (bVar8 < 0xc) {
    iVar6 = FUN_0c07c548(uVar3,0);
    if (iVar2 == iVar6) {
      if (iVar9 == 1) {
        iVar9 = 0xb;
        bVar8 = 0xc;
        uVar10 = uVar10 - 1 & 0xffff;
      }
      else {
        iVar9 = (int)(char)(cVar1 + -2);
      }
    }
    else if (iVar9 == 0xc) {
      iVar9 = 0;
      bVar8 = 1;
      uVar10 = uVar10 + 1 & 0xffff;
    }
    else {
      bVar8 = cVar1 + 1;
    }
    FUN_0c0b4ca8(uVar4,uVar10,bVar8);
    uVar3 = FUN_0c07c548(uVar3,1);
    FUN_0c0bc4fc(uVar3,0x2cb39a24,uVar10,*(undefined4 *)(iVar9 * 4 + 0x2cce6004));
    return;
  }
  iVar2 = 0x2cce5fdc;
  FUN_0c0a9fa0(3,0x2cb39968,0x73,0x2cce5fdc,0x2cb399f4,0x2cb39a2c,uVar10,iVar9);
  uVar3 = 0xc0b5217;
  puVar7 = (undefined4 *)FUN_0c0a8480();
  *puVar7 = 0x2cb399f4;
  iVar2 = (int)*(short *)((int)psVar11 + iVar2);
  uVar4 = 0x2cb39a2c;
  FUN_0c07c388(in_stack_00000168,0,in_stack_00000078);
  FUN_0c0a13f8(in_stack_00000168,0);
  FUN_0c0a1410(in_stack_00000168,0,2,0,iVar2,iVar9,uVar4,psVar11,uVar10,uVar3);
  uVar3 = FUN_0c0b3510(in_stack_00000168,0);
  func_0x0c0c7ec0(uVar3,0x2cb39a64,0);
  FUN_0c0777a8(uVar3,0x20000064);
  FUN_0c079ba0(uVar3);
  uVar4 = FUN_0c077b94(uVar3);
  FUN_0c077770(uVar3,uVar4);
  func_0x0c0c7798(uVar3,0x1c067d1d,7,0);
  FUN_0c0760c4(uVar3,4);
  uVar3 = ABhKh(in_stack_00000168);
  FUN_0c0bc59c(uVar3,3);
  func_0x0c0c7740(uVar3,2,0);
  FUN_0c0a1440(uVar3,1);
  uVar3 = FUN_0c0b3510(in_stack_00000168,0);
  func_0x0c0c7ec0(uVar3,0x2cb39a68,0);
  lv_freetype_context_t(uVar3,uVar4,uVar4);
  func_0x0c0c7798(uVar3,0x1c067d1d,7,0);
  FUN_0c0760c4(uVar3,4);
  func_0x0c0c7798(in_stack_00000168,0x1c067ca5,0x1e,0);
  func_0x0c0c7dd0(in_stack_00000168,0x1e,0);
  return;
}


