// FUN_0c2189c2 @ 0xc2189c2  (thumb)

int FUN_0c2189c2(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *unaff_r5;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r7;
  int unaff_r8;
  char cVar6;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  undefined4 uStack00000010;
  
  piVar3 = (int *)0x2c69c368;
  iVar8 = 0;
  do {
    if (unaff_r5[7] == piVar3[1] && unaff_r5[6] == *piVar3) {
      uVar7 = *(undefined4 *)(iVar8 * 0x10 + 0x2c69c370);
      goto LAB_0c2189e4;
    }
    iVar8 = iVar8 + 1;
    piVar3 = piVar3 + 4;
  } while (iVar8 != 10);
  uVar7 = 0x2c69a17a;
LAB_0c2189e4:
  iStack00000008 = *unaff_r5;
  iStack0000000c = unaff_r5[1];
  if (unaff_r10 == 0 && *(int *)(unaff_r7 + 4) == 0) {
    bVar1 = false;
    cVar6 = '\0';
  }
  else if (unaff_r9 == iStack0000000c && unaff_r8 == iStack00000008) {
    bVar1 = false;
    cVar6 = '\x01';
  }
  else {
    bVar1 = true;
    cVar6 = '\0';
  }
  iStack00000004 = unaff_r5[2];
  uStack00000010 = uVar7;
  FUN_0c06b0e8(6,0x2c69a1bd,0x2c69a05d,0x2c69ba19);
  iStack00000004 = 0;
  iStack00000008 = 0xd;
  uStack00000000 = 0;
  system_network_init(param_1,uVar7,unaff_r5[2],0);
  FUN_0c1f67f8(param_1,2);
  close_sync_timer(param_1,&UNK_0c298921,7);
  if (bVar1) {
    uVar7 = 0x66;
  }
  else {
    uVar7 = 0xff;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x48);
  uVar4 = *(undefined4 *)(param_1 + 0x60);
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(unaff_r7 + 4) = uVar7;
  FUN_0c1c304a(uVar2,uVar7,0);
  FUN_0c1c2fca(uVar5,*(undefined4 *)(unaff_r7 + 4),0);
  FUN_0c44f140(uVar4,0xffffffff);
  FUN_0c44f130(uVar4,0xff);
  FUN_0c1c2fca(uVar4,-cVar6,0);
  return param_1;
}


