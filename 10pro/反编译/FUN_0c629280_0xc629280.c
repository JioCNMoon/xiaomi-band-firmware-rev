// FUN_0c629280 @ 0xc629280  (thumb)

undefined4 FUN_0c629280(int param_1)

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
  
  iVar2 = FUN_0c60c2cc(param_1,1,&uStack_20);
  iVar3 = FUN_0c60c2cc(param_1,2,&iStack_1c);
  lVar7 = FUN_0c60c450(param_1,3,1,0);
  iVar6 = (int)((ulonglong)lVar7 >> 0x20);
  uVar5 = (uint)lVar7;
  if (iVar6 < (int)(uint)(uVar5 == 0)) {
    if ((lVar7 == 0) ||
       (uVar1 = (uint)(uStack_20 != 0),
       (int)((iVar6 + uVar1) - (uint)(uVar5 < -uStack_20)) < 0 !=
       (SBORROW4(iVar6,-uVar1) != SBORROW4(iVar6 + uVar1,(uint)(uVar5 < -uStack_20))))) {
      FUN_0c6090bc(param_1,2);
      piVar4 = (int *)draw_detail_description(param_1,0x124,0);
      iVar6 = iVar2;
      goto LAB_0c62930e;
    }
    uVar5 = uVar5 + uStack_20 + 1;
  }
  FUN_0c6090bc(param_1,2);
  piVar4 = (int *)draw_detail_description(param_1,0x124,0);
  if (uStack_20 < uVar5 - 1) {
    iVar6 = uStack_20 + 1 + iVar2;
  }
  else {
    iVar6 = iVar2 + (uVar5 - 1);
  }
LAB_0c62930e:
  piVar4[3] = iVar2;
  piVar4[4] = uStack_20 + iVar2;
  *piVar4 = iVar6;
  piVar4[6] = param_1;
  piVar4[1] = iVar3;
  piVar4[5] = iVar3 + iStack_1c;
  piVar4[2] = 0;
  piVar4[7] = 200;
  FUN_0c609eb4(param_1,&UNK_0c6ea321,3);
  return 1;
}


