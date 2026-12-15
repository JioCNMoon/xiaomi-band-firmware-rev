// FUN_0c1bd4b8 @ 0xc1bd4b8  (thumb)

undefined4 FUN_0c1bd4b8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  uint uStack_20;
  int iStack_1c;
  
  iVar2 = FUN_0c1a0230(param_1,1,&uStack_20);
  iVar3 = FUN_0c1a0230(param_1,2,&iStack_1c);
  lVar7 = FUN_0c1a03b4(param_1,3,1,0);
  iVar6 = (int)((ulonglong)lVar7 >> 0x20);
  uVar5 = (uint)lVar7;
  if (iVar6 < (int)(uint)(uVar5 == 0)) {
    if ((lVar7 == 0) ||
       (uVar1 = (uint)(uStack_20 != 0),
       (int)((iVar6 + uVar1) - (uint)(uVar5 < -uStack_20)) < 0 !=
       (SBORROW4(iVar6,-uVar1) != SBORROW4(iVar6 + uVar1,(uint)(uVar5 < -uStack_20))))) {
      FUN_0c19d3c4(param_1,2);
      piVar4 = (int *)FUN_0c19f3ec(param_1,0x124,0);
      iVar6 = iVar2;
      goto LAB_0c1bd546;
    }
    uVar5 = uVar5 + uStack_20 + 1;
  }
  FUN_0c19d3c4(param_1,2);
  piVar4 = (int *)FUN_0c19f3ec(param_1,0x124,0);
  if (uStack_20 < uVar5 - 1) {
    iVar6 = uStack_20 + 1 + iVar2;
  }
  else {
    iVar6 = iVar2 + (uVar5 - 1);
  }
LAB_0c1bd546:
  piVar4[3] = iVar2;
  piVar4[4] = uStack_20 + iVar2;
  *piVar4 = iVar6;
  piVar4[6] = param_1;
  piVar4[1] = iVar3;
  piVar4[5] = iVar3 + iStack_1c;
  piVar4[2] = 0;
  piVar4[7] = 200;
  FUN_0c19e1e8(param_1,&UNK_0c1be55d,3);
  return 1;
}


