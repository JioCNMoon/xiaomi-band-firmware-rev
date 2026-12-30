// FUN_0c434c5c @ 0xc434c5c  (thumb)

void FUN_0c434c5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r7;
  int unaff_r8;
  undefined8 uVar9;
  
  FUN_0c125c38();
  func_0x0c4c9490();
  func_0x0c4c8830();
  func_0x0c4c9188();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar1,0x78,0x40);
  func_0x0c4c8500(uVar1,0x24,0);
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x18),0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,5,0,0xffffffe0);
  uVar2 = FUN_0c125c38(uRam2cd1a698);
  func_0x0c4c9490(uVar1,uVar2);
  *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c80a0(uVar1,0xc,0);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c83f0(uVar1,&UNK_0c4f4df1,7,0);
  func_0x0c4c8960(uVar1,2);
  TEXT_LOWER(uVar1);
  FUN_0c141fe0(0,unaff_r7 + 0x30);
  uVar7 = unaff_r8 * 0x15180;
  iVar3 = uVar7 + *(uint *)(unaff_r7 + 0x30);
  iVar5 = *(int *)(unaff_r7 + 0x34) +
          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,*(uint *)(unaff_r7 + 0x30));
  *(int *)(unaff_r7 + 0x30) = iVar3;
  *(int *)(unaff_r7 + 0x34) = iVar5;
  const_object_test_onRegister(iVar3,iVar5,unaff_r7 + 0x40);
  uVar9 = FUN_0c131664(0);
  *(undefined8 *)(unaff_r7 + 0x28) = uVar9;
  puVar4 = (undefined4 *)FUN_0c134990(unaff_r7 + 0x28);
  uVar2 = puVar4[1];
  uVar6 = puVar4[2];
  uVar8 = puVar4[3];
  *(undefined4 *)(unaff_r7 + 0x6c) = *puVar4;
  *(undefined4 *)(unaff_r7 + 0x70) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x74) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x78) = uVar8;
  uVar2 = puVar4[5];
  uVar6 = puVar4[6];
  uVar8 = puVar4[7];
  *(undefined4 *)(unaff_r7 + 0x7c) = puVar4[4];
  *(undefined4 *)(unaff_r7 + 0x80) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x84) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x88) = uVar8;
  uVar2 = puVar4[9];
  uVar6 = puVar4[10];
  *(undefined4 *)(unaff_r7 + 0x8c) = puVar4[8];
  *(undefined4 *)(unaff_r7 + 0x90) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x94) = uVar6;
  FUN_0c134b24(unaff_r7 + 0x6c);
  if (*(int *)(unaff_r7 + 0x54) == *(int *)(unaff_r7 + 0x80)) {
    if (*(int *)(unaff_r7 + 0x50) == *(int *)(unaff_r7 + 0x7c)) {
      if (*(int *)(unaff_r7 + 0x4c) == *(int *)(unaff_r7 + 0x78)) {
        func_0x0c4c8960(uVar1,1);
        goto LAB_0c434bfe;
      }
    }
  }
  func_0x0c4c91b0(uVar1,1);
LAB_0c434bfe:
  func_0x0c4c80a0(uVar1,0,0x10);
  FUN_0c130d20(3,0x2cb93930,0x2cb93db8,0x2cd1e400);
  return;
}


