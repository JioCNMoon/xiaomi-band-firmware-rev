// FUN_0c6d6210 @ 0xc6d6210  (thumb)

void FUN_0c6d6210(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  ushort *puVar8;
  
  FUN_0ca4ef40(6,0,0x2cc6e808,0x2cc6f35c,0x2cdd28e4);
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_0ca4ef40(4,0,0x2cc44718,0x2cc6f35c,0x2cdd28e4);
    return;
  }
  pcVar6 = *(char **)(param_1 + 0x114);
  if (*pcVar6 != '\x14') {
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cc6f35c,0x2cdd28e4);
    return;
  }
  uVar3 = (uint)(byte)pcVar6[1];
  FUN_0ca4ef40(6,0,0x2cc6e830,0x2cc6f35c,0x2cdd28e4,uVar3);
  if (pcVar6[1] != '\r') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6e948,0x2cc6f35c,0x2cdd28e4,uVar3);
  puVar8 = *(ushort **)(param_2 + 0x104);
  if (puVar8 != (ushort *)0x0) {
    iVar2 = *(int *)(puVar8 + 2);
    if (iVar2 != 0) {
      if (*puVar8 != 0) {
        iVar7 = 0;
        do {
          FUN_0ca57f88(*(undefined4 *)(iVar2 + iVar7 * 0x18 + 0x10));
          iVar7 = iVar7 + 1;
          iVar2 = *(int *)(puVar8 + 2);
        } while (iVar7 < (int)(uint)*puVar8);
      }
      FUN_0ca57f88();
    }
    FUN_0ca57f88(puVar8);
    *(undefined4 *)(param_2 + 0x104) = 0;
  }
  puVar8 = (ushort *)FUN_0ca57fd4(8);
  if (puVar8 == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6e970,0x2cc6f35c,0x2cdd28d0,uVar3);
  }
  else {
    uVar1 = *(ushort *)(pcVar6 + 0x10);
    *puVar8 = uVar1;
    if ((uVar1 == 0) || (*(int *)(pcVar6 + 0x14) == 0)) {
      puVar8[2] = 0;
      puVar8[3] = 0;
      *puVar8 = 0;
      goto LAB_0c6d635a;
    }
    iVar2 = FUN_0ca57fd4((uint)uVar1 * 0x18);
    *(int *)(puVar8 + 2) = iVar2;
    if (iVar2 != 0) {
      iVar7 = 0;
      if (*(short *)(pcVar6 + 0x10) != 0) {
        while( true ) {
          *(undefined8 *)(iVar2 + iVar7 * 0x18) =
               *(undefined8 *)(*(int *)(pcVar6 + 0x14) + iVar7 * 0x18);
          iVar2 = *(int *)(pcVar6 + 0x14) + iVar7 * 0x18;
          uVar4 = *(undefined4 *)(iVar2 + 0xc);
          iVar5 = *(int *)(puVar8 + 2) + iVar7 * 0x18;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar5 + 0xc) = uVar4;
          iVar2 = *(int *)(puVar8 + 2);
          uVar4 = FUN_0ca4e878(*(undefined4 *)(*(int *)(pcVar6 + 0x14) + iVar7 * 0x18 + 0x10));
          *(undefined4 *)(iVar2 + iVar7 * 0x18 + 0x10) = uVar4;
          if ((int)(uint)*(ushort *)(pcVar6 + 0x10) <= iVar7 + 1) break;
          iVar2 = *(int *)(puVar8 + 2);
          iVar7 = iVar7 + 1;
        }
      }
      goto LAB_0c6d635a;
    }
    FUN_0ca4ef40(3,0,0x2cc6e990,0x2cc6f35c,0x2cdd28d0);
    FUN_0ca57f88(puVar8);
  }
  puVar8 = (ushort *)0x0;
LAB_0c6d635a:
  *(ushort **)(param_2 + 0x104) = puVar8;
  (*(code *)0x1c0658c5)(param_2 + 0x44,puVar8);
  return;
}


