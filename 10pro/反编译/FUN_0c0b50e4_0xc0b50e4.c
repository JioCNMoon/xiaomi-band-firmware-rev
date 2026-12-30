// FUN_0c0b50e4 @ 0xc0b50e4  (thumb)

void FUN_0c0b50e4(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined4 in_stack_00000058;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000148;
  undefined4 in_stack_00000180;
  short in_stack_2cb399a8;
  short *psVar12;
  short asStack_48 [2];
  int iStack_44;
  undefined4 uStack_40;
  
  uVar2 = func_0x0c0c7db8();
  FUN_0c07c538();
  puVar3 = (undefined2 *)FUN_0c0b5078();
  if ((byte)(*(char *)(puVar3 + 1) - 1U) < 0xc) {
    uVar2 = FUN_0c07c548(uVar2,1);
    FUN_0c0bc4fc(uVar2,0x2cb39a24,*puVar3,
                 *(undefined4 *)((*(char *)(puVar3 + 1) + -1) * 4 + 0x2cce6004));
    return;
  }
  FUN_0c0a9fa0(3,0x2cb39968,0x96,0x2cce5fec);
  puVar4 = (undefined4 *)FUN_0c0a8480();
  *puVar4 = 0x2cb399f4;
  iStack_44 = (int)in_stack_2cb399a8;
  uStack_40 = 0x2cb399b8;
  psVar12 = asStack_48;
  iVar5 = func_0x0c0c7db8(puVar4,in_stack_00000180,in_stack_00000070);
  uVar2 = FUN_0c07c538();
  uVar6 = FUN_0c07c538();
  puVar7 = (ushort *)FUN_0c0b5078();
  cVar1 = (char)puVar7[1];
  iVar10 = (int)cVar1;
  uVar11 = (uint)*puVar7;
  bVar9 = cVar1 - 1;
  if (bVar9 < 0xc) {
    iVar8 = FUN_0c07c548(uVar2,0);
    if (iVar5 == iVar8) {
      if (iVar10 == 1) {
        iVar10 = 0xb;
        bVar9 = 0xc;
        uVar11 = uVar11 - 1 & 0xffff;
      }
      else {
        iVar10 = (int)(char)(cVar1 + -2);
      }
    }
    else if (iVar10 == 0xc) {
      iVar10 = 0;
      bVar9 = 1;
      uVar11 = uVar11 + 1 & 0xffff;
    }
    else {
      bVar9 = cVar1 + 1;
    }
    FUN_0c0b4ca8(uVar6,uVar11,bVar9);
    uVar2 = FUN_0c07c548(uVar2,1);
    FUN_0c0bc4fc(uVar2,0x2cb39a24,uVar11,*(undefined4 *)(iVar10 * 4 + 0x2cce6004));
    return;
  }
  iVar5 = 0x2cce5fdc;
  FUN_0c0a9fa0(3,0x2cb39968,0x73,0x2cce5fdc,0x2cb399f4,0x2cb39a2c,uVar11,iVar10);
  uVar2 = 0xc0b5217;
  puVar4 = (undefined4 *)FUN_0c0a8480();
  *puVar4 = 0x2cb399f4;
  iVar5 = (int)*(short *)((int)psVar12 + iVar5);
  uVar6 = 0x2cb39a2c;
  FUN_0c07c388(in_stack_00000148,0,in_stack_00000058);
  FUN_0c0a13f8(in_stack_00000148,0);
  FUN_0c0a1410(in_stack_00000148,0,2,0,iVar5,iVar10,uVar6,psVar12,uVar11,uVar2);
  uVar2 = FUN_0c0b3510(in_stack_00000148,0);
  func_0x0c0c7ec0(uVar2,0x2cb39a64,0);
  FUN_0c0777a8(uVar2,0x20000064);
  FUN_0c079ba0(uVar2);
  uVar6 = FUN_0c077b94(uVar2);
  FUN_0c077770(uVar2,uVar6);
  func_0x0c0c7798(uVar2,0x1c067d1d,7,0);
  FUN_0c0760c4(uVar2,4);
  uVar2 = ABhKh(in_stack_00000148);
  FUN_0c0bc59c(uVar2,3);
  func_0x0c0c7740(uVar2,2,0);
  FUN_0c0a1440(uVar2,1);
  uVar2 = FUN_0c0b3510(in_stack_00000148,0);
  func_0x0c0c7ec0(uVar2,0x2cb39a68,0);
  lv_freetype_context_t(uVar2,uVar6,uVar6);
  func_0x0c0c7798(uVar2,0x1c067d1d,7,0);
  FUN_0c0760c4(uVar2,4);
  func_0x0c0c7798(in_stack_00000148,0x1c067ca5,0x1e,0);
  func_0x0c0c7dd0(in_stack_00000148,0x1e,0);
  return;
}


