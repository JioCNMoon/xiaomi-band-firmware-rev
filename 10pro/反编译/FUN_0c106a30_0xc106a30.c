// FUN_0c106a30 @ 0xc106a30  (thumb)

uint FUN_0c106a30(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar6;
  undefined8 uVar7;
  
  if (((param_1 != 0) && (unaff_r4 = param_2, param_2 != 0)) && (param_3 != 0)) {
    if (*(char *)(param_3 + 0x20) == '\0') {
      FUN_0c106894(param_3,0x2cb26260);
      FUN_0c106894(param_3,0x2cb26274);
      *(undefined1 *)(param_3 + 0x20) = 1;
    }
    uVar6 = *(uint *)(param_2 + 0x10);
    uVar4 = *(uint *)(param_2 + 0x20);
    FUN_0c106894(param_3,0x2cb262ac,*(undefined4 *)(param_2 + 8),uVar6 - uVar4,uVar6,
         *(int *)(param_2 + 0x14),uVar6 - uVar4,
         (*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x24)) - (uint)(uVar6 < uVar4),uVar4,
         *(int *)(param_2 + 0x24),param_1);
    return (uint)(*(uint *)(param_3 + 0xc) <= *(uint *)(param_3 + 0x14));
  }
  uVar4 = 0;
  uVar7 = FUN_0c124180(0x2cb261d8,0xf6);
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  *(int *)(unaff_r5 + 0x28) = unaff_r4;
  *(int *)(unaff_r4 + 0x24) = iVar1;
  *(int *)(unaff_r6 + 0x24) = unaff_r4;
  *(int *)(param_4 + 0x1c) = iVar1;
  if ((uVar4 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccbf4f8);
    return 0xfffffff3;
  }
  iVar2 = func_0x0c4c9518(uVar3,0x2cb262cc);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    iVar2 = func_0x0c4c9518(uVar3,0x2cb262d8);
    uVar5 = 1;
    if (iVar2 != 0) {
      iVar2 = func_0x0c4c9518(uVar3,0x2cb262e4);
      uVar5 = 2;
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb262f0,0x2ccbf4f8,uVar3,param_4,unaff_r4);
        return 0xfffffffe;
      }
    }
  }
  iVar2 = screen_init(0x48);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb2630c,0x2ccbf4f8,0,param_4,unaff_r4);
    return 0xfffffff4;
  }
  *(undefined1 *)(iVar2 + 4) = uVar5;
  *(int *)(iVar1 + 0x14) = iVar2;
  return 0;
}


